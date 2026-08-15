//QUESTION:
//Write a JavaScript function to put hyphen between 
// the words of a string. (Bangladesh is a country + 
// Bangladesh-is-a-country)


function hyphenString(str){
    let arrOfWord = str.split(" ");
    let hypstr = arrOfWord.join("-");

    return hypstr;
}


let str = "Bangladesh is a country";

console.log(hyphenString(str));