//QUESTION:
//Write a JavaScript function to extract first
//  four characters from a string.



function extractFirstFourchars(str){
    return str.substring(0,4);
}

let str = "this is the string";

console.log(extractFirstFourchars(str));