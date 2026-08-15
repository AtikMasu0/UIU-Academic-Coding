// QUESTION:
//Write a JavaScript function that takes a string which has 
// lower and upper case letters as a parameter 
// and converts upper case letters to lower case, 
// and lower case letters to upper case



function ulta(str){
    return str.split("").map(char => {
        if(char === char.toUpperCase()){
            return char.toLowerCase();
        } else {
            return char.toUpperCase();
        }
    })
    .join("");

}



let str = "aMaR nAm AtIk ";
console.log(ulta(str));