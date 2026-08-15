function sortDescending(arr){
    return arr.sort((a,b) => b - a);
}


let arr = [ 11,5,36,99,44,22];

console.log(sortDescending(arr));

//2nd way

function p(arr){
    return arr.sort().reverse();
}


let arr =[3,4,2,6,1,9,5,8,7];

document.write(p(arr));