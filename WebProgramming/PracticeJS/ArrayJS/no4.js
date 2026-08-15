function sumArr(arr){
    let sum = 0;

    for (let i=0; i<arr.length; i++){
        sum += arr[i];
    }
    
    
    return sum;
}

let arr = [1,2,3,4,5];

console.log(sumArr(arr));


//2nd way

function p(arr){
    let result = 0;
    for(let i of arr){
        result += i;
    }
    return result;
}


let arr =[3,4,2,6,1,9,5,8,7];

document.write(p(arr));