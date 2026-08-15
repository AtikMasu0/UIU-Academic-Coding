<!DOCTYPE html>
<html lang="en">
<head>
    <form action="" method="post">
        Item Sold:<input type="text" name="sold"> <br>
        Number of:<input type="text" name="noOf"> <br>
        Target:<input type="text" name="target"> <br>
        <button name="submit">Submit</button>
    </form>
</head>
<body>

    <?php
        if(isset($_POST["submit"])){
            $sold = $_POST["sold"];
            $no = $_POST["noOf"];
            $target = $_POST["target"];

            $total = $sold * $no ;
            $performance = "";

            if($total >= 500){
                $performance = "Excelent";
                echo "Total items: $total <br>";
                echo "performance: $performance <br>";
            }
            else if($total >= 300){
                echo "Total items: $total <br>";
                $performance = "Good";
                echo "performance: $performance <br>";
            }
            else if($total >= 150){
                echo "Total items: $total <br>";
                $performance = "AVG";
                echo "performance: $performance <br>";
            }
            else{
                echo "Total items: $total <br>";
                $performance = "Poor";
                echo "performance: $performance <br>";
            }

            
            if($target == $total){
                echo "Target met exactly 0";
            }
            else if($total > $target){
                $result = $total - $target ;
                echo "above target $result";
            }
            else if($total < $target){
                $result = $target - $total ;
                echo "Below target $result";
            }
        }
    ?>
    
</body>
</html>