//QUESTION:
//Write a JavaScript function to hide email addresses 
// to protect from unauthorized user. 
// (johnclerk@gmail.com » john*****@gmail.com)


function hideEmail(email){
    let parts = email.split("@");
    
    let username = parts[0];
    let domain = parts[1];
    
    let visible = username.substring(0,4);
    let invisibleLength = username.length - 4;
    let stars = "*".repeat(invisibleLength);

    return visible +stars+ "@" + domain;
}



let mail = "johnclerk@gmail.com"

console.log(hideEmail(mail));


//hard code version

function hideEmail(email){
    let parts = email.split("@");
    
    let username = parts[0];
    let domain = parts[1];
    
    let visible = username.substring(0,4);

    return visible +"*****@" + domain;
}



let email = "johnclerk@gmail.com"

console.log(hideEmail(email));
