<!DOCTYPE html>
<html lang="en">
<head>
</head>

    <form action="" method="post">
        CT1: <input type="number" name="ct1"> <br>
        CT2: <input type="number" name="ct2"> <br>
        CT3: <input type="number" name="ct3"> <br>
        Midterm Marks: <input type="number" name="mid"> <br>
        Final Marks: <input type="number" name="final"> <br>
        <button name="totalBtn">Calculate Total</button>

    </form>


<body>
    <?php
    
        if(isset($_POST["totalBtn"])){
            $ct1 = $_POST["ct1"];
            $ct2 = $_POST["ct2"];
            $ct3 = $_POST["ct3"];
            $mid = $_POST["mid"];
            $final = $_POST["final"];

            $Best2avg=0;
            if($ct1 < $ct2 && $ct1< $ct3){
                $Best2avg = ($ct2+$ct3)/2;
            }
            else if($ct2 < $ct1 && $ct2< $ct3){
                $Best2avg = ($ct1+$ct3)/2;
            }
            else if($ct3 < $ct1 && $ct3< $ct2){
                $Best2avg = ($ct1+$ct2)/2;
            }

            echo "Best two CT's total: $Best2avg <br>";
            echo "Midterm marks: $mid <br>";
            echo "Final marks: $final <br>";

            $total = $Best2avg + $mid + $final ;

            echo "<b>Total marks = $total </b><br>";

            if($total > 54){
                echo "Status: Passed";
            }else{
                echo "Status: Failed";
            }


        }
    
    
    ?>
</body>
</html>