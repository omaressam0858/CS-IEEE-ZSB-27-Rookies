const fs = require('fs');


const input = fs.readFileSync(0,'utf-8').trim();
let linesArray = input.split(/\r?\n/);



function solvableProblems(w) {
    let count = 0;
    for(var i=1;i<=linesArray[0];i++){
        let lineNumber = parseInt(linesArray[i].replace(/\s+/g, ''),2)

        if (lineNumber == 3 || lineNumber >= 5)
            count++;
    }
    return count
}

console.log(solvableProblems(input))