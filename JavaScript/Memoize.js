function memoize(fn) {
    const map = new Map();
    return function (...args) {
        const key = JSON.stringify(args);
        if (map.has(key)) {
            return map.get(key)
        } else {
            let value = fn(...args);
            map.set(key, value);
            return value;
        }
    }
}