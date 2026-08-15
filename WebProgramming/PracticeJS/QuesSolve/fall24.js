let count=0;
let secretNum = 37;

function guessIt(){
    
    let userGuess = document.getElementById("guess").value;
    console.log(userGuess);

    if(userGuess == secretNum){
        document.getElementById("result").innerText ="Correct!";
        document.getElementById("guess").disabled = true;
        count =0;
    }
    else{
        count++;
        if(userGuess < secretNum){
            document.getElementById("result").innerText ="Too Low!";
        }
        else if(userGuess > secretNum){
            document.getElementById("result").innerText ="Too High!";
        }

        if(count >= 5){
           document.getElementById("result").innerText ="Out of guesses!";
           document.getElementById("guess").disabled = true;
    }
    }

}

let submitButton = document.getElementById("submitBtn");
submitButton.addEventListener("click",guessIt);