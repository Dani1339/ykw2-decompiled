// Minimal Chrome DevTools Protocol client using Node's global WebSocket (>=22).
export async function listTargets() {
  const r = await fetch("http://127.0.0.1:9222/json/list");
  return r.json();
}

export async function newPage(url = "about:blank") {
  const r = await fetch("http://127.0.0.1:9222/json/new?" + encodeURIComponent(url), { method: "PUT" });
  return r.json();
}

export function connect(wsUrl) {
  return new Promise((resolve, reject) => {
    const ws = new WebSocket(wsUrl);
    let id = 0;
    const pending = new Map();
    const listeners = new Map();
    ws.onopen = () => resolve(api);
    ws.onerror = (e) => reject(new Error("ws error " + e.message));
    ws.onmessage = (ev) => {
      const msg = JSON.parse(ev.data);
      if (msg.id && pending.has(msg.id)) {
        const { resolve, reject } = pending.get(msg.id);
        pending.delete(msg.id);
        if (msg.error) reject(new Error(JSON.stringify(msg.error)));
        else resolve(msg.result);
      } else if (msg.method) {
        for (const fn of listeners.get(msg.method) || []) fn(msg.params);
      }
    };
    const api = {
      ws,
      send(method, params = {}) {
        const mid = ++id;
        ws.send(JSON.stringify({ id: mid, method, params }));
        return new Promise((resolve, reject) => pending.set(mid, { resolve, reject }));
      },
      once(method, timeout = 30000) {
        return new Promise((resolve, reject) => {
          const arr = listeners.get(method) || [];
          const fn = (p) => {
            clearTimeout(t);
            listeners.set(method, (listeners.get(method) || []).filter((x) => x !== fn));
            resolve(p);
          };
          arr.push(fn);
          listeners.set(method, arr);
          const t = setTimeout(() => reject(new Error("timeout " + method)), timeout);
        });
      },
      close() { ws.close(); },
    };
  });
}

export async function evaluate(api, expression, awaitPromise = false) {
  const res = await api.send("Runtime.evaluate", { expression, returnByValue: true, awaitPromise, userGesture: true });
  if (res.exceptionDetails) throw new Error(JSON.stringify(res.exceptionDetails));
  return res.result.value;
}
