const fs = require('fs');


const input =  parseInt(fs.readFileSync(0,'utf-8'));


function isEvenable(w) {
    return (!(w % 2) && w>2) ? "YES":"NO"
}

console.log(isEvenable(input))