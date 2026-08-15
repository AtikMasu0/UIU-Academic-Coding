//QUESTION:
//Write a JavaScript function to capitalize 
// the first letter of each words of a string


function capFirstLetter(str){
    let arrOfWord = str.split(" ");
    let result = arrOfWord.map(word => {
        return word[0].toUpperCase() + word.slice(1);
    })
    return result.join(" ");
}



let str = "amar nam atik masud ami bnaglay kotha boli";
console.log(capFirstLetter(str));