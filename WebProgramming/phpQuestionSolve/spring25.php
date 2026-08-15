<!DOCTYPE html>
<html lang="en">
<head>
    <form action="" method="post">
       Attendees: <input type="text" name="attn"> <br>
       Cost per Person: <input type="text" name="costPP"> <br>
       Venue Capacity: <input type="text" name="capa"> <br>
        <button name="submit">Submit</button>

    </form>
</head>
<body>

    <?php
        if(isset($_POST["submit"])){
            $attn = $_POST["attn"];
            $cost = $_POST["costPP"];
            $capacity = $_POST["capa"];

            $totalVenue = ceil($attn/$capacity);
            if($attn % $capacity != 0){
                $emptySeat = $capacity - ($attn % $capacity);
            }else{
                $emptySeat=0;
            }
            
            $wastedMoney = $emptySeat * $cost ;

            echo "Total Venues: $totalVenue <br>";
            echo "Empty Seats: $emptySeat<br>";
            echo "Wasted Money(BDT): $wastedMoney <br>";
        }
    ?>
    
</body>
</html>