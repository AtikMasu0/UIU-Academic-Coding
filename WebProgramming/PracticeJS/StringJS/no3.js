//QUESTION:
//Write a JavaScript function to convert a string 
// in abbreviated form. (Mahmudul Hasan - M.H)



function abbreviate(name){
    let result ="";
    let arr = name.split(" ");
    for (let i of arr){
        result += i.charAt(0) + ".";
    }
    return result;
}

let name = "John Snow";
console.log(abbreviate(name));
