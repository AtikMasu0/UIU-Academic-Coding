function removeDuplicates(arr){
    return [...new Set(arr)]; //set e unique value thake, set declare er time e shamne new dei, and oi set ke abar array te convert er jonne ... use kori
}

let arr = [1, 2, 2, 3, 4, 4, 5];

console.log(removeDuplicates(arr));