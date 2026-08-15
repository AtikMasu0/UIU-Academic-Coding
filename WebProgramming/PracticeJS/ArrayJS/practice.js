function p(arr){
    return [... new Set (arr)];
}


let arr =[1,2,3,4,5,6,7,4,5,6];

document.write(p(arr));