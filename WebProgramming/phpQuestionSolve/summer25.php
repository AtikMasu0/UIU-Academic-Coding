<!DOCTYPE html>
<html lang="en">
<head>
    <form action="" method="post">
       Attendees: <input type="text" name="attn"> <br>
       Seat Capacity: <input type="text" name="cap"> <br>
       Ticket Price: <input type="text" name="price"> <br>
        
        <button name="submit">Submit</button>
    </form>
</head>
<body>

    <?php
        if(isset($_POST["submit"])){
            $attdc = $_POST["attn"];
            $capacity = $_POST["cap"];
            $price = $_POST["price"];

            $totalScreen = ceil($attdc / $capacity);
            $emptySeat = $capacity - ($attdc % $capacity) ;
            $WastedMoney = $price * $emptySeat ;

            echo "Total Screens: $totalScreen <br>";
            echo "Empty Seats: $emptySeat <br>";
            echo "Wasted Money: $WastedMoney <br>";
        }
    ?>
    
</body>
</html>