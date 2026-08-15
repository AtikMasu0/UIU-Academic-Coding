let itterate=0;
function checkStrength(){
    itterate++;
    let score=0;
    let userPass = document.getElementById("password").value;
    console.log(userPass);

    if(userPass.length < 6){
        alert("Atleast need 6 characters!!");
    }
    else{
        score += Math.floor((userPass.length - 6)/2)*10;

        if(/[A-Z]/.test(userPass)){
            score += 15;
        }
        if(/[a-z]/.test(userPass)){
            score += 15;
        }
        if(/[0-9]/.test(userPass)){
            score += 20;
        }
        if(/[!@#$%^&*]/.test(userPass)){
            score += 25;
        }

        if(score > 100){
            document.getElementById("result").innerText ="Perfect Password!";
        }
        else if(score > 91){
            document.getElementById("result").innerText="Very Strong";
        }
        else if(score > 71){
            document.getElementById("result").innerText="Strong";
        }
        else if(score > 51){
            document.getElementById("result").innerText="Medium";
        }
        else if(score > 31){
            document.getElementById("result").innerText="Weak";
        }
        else
            document.getElementById("result").innerText="Very Weak";
        
        if( itterate > 8 && score <70)
            document.getElementById("result").innerText="Need Practice!!";
        
        
    }
}



let checkBtn = document.getElementById("checkBtn");
checkBtn.addEventListener("click",checkStrength);