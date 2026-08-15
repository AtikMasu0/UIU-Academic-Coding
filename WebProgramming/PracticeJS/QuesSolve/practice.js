let min = 500;
let max = 5000;
let randomnumber = Math.floor(Math.random()*(max-min+1))+min;

let track=0;
function guessIt(){
    
    let userGuess = document.getElementById("guess").value;
    console.log(userGuess);

    if(userGuess == randomnumber){
        document.getElementById("result").innerText = "Correct";
        document.getElementById("guess").disabled()=true;
        track=0;
    }else {
        track++;
        if(track>5){
            document.getElementById("result").innerText = "Outof Guesses!";
            document.getElementById("guess").disabled()=true;
        }

        if(userGuess > randomnumber){
            document.getElementById("result").innerText = "Too High!";
        }
        if(userGuess < randomnumber){
            document.getElementById("result").innerText = "Too Low!";
        }


    }


}



let BTN = document.getElementById("submitBtn");
BTN.addEventListener("click",guessIt);