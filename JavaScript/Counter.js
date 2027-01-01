var createCounter = function(init) {
    let count = init;

    return function() {
        return count++;
    };
};