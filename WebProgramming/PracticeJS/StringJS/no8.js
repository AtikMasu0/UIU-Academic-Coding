//QUESTION
//Write a JavaScript function to concatchates 
// a given string n times (default is 1).



function repeatString(str, n=1){
    let result = "";
    for(let i=1; i<=n; i++){
        result += str;
    }
    return result;
}

let string = "AnikaImissssUUUUUUUU";
console.log(repeatString(string,50));