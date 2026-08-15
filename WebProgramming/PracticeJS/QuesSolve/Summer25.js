let totalcal = 0;
let count=0;
let calGoal = 2000;

function calIntake(){
    count++;
    let userCal = document.getElementById("calorie").value;
    userCal = Number(userCal);
    totalcal += userCal;
    console.log(totalcal);

    if(totalcal >= calGoal){
        document.getElementById("result").innerText = "Goal reached! Stay Mindful!";
    }
    else if(totalcal >= 1601){
        document.getElementById("result").innerText = "Almost at your limit";
    }
    else if(totalcal >= 801){
        document.getElementById("result").innerText = "Good progress, keep it balanced";
    }
    else
        document.getElementById("result").innerText = "You are off to a healthy start";
    
    if(count > 10 && totalcal < calGoal)
        document.getElementById("result").innerText = "Be cautious of frequent snacking";

}


let addBtn = document.getElementById("addBtn");
addBtn.addEventListener("click",calIntake);