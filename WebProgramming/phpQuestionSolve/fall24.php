<form action="" method="post">
    Number of students:<input type="text" name="nStudent"> <br>
    Slices per student:<input type="text" name="slicePstdnt"> <br>
    Slices per pizza:<input type="text" name="slicePpizza"> <br>
    <button name="submit">Submit</button>

</form>

<?php

    if(isset($_POST["submit"])){
        $noStdnt = $_POST["nStudent"];
        $slicePstdnt = $_POST["slicePstdnt"];
        $slicePpizza = $_POST["slicePpizza"];

        $totalPizza = ceil(($noStdnt * $slicePstdnt) / $slicePpizza);
        $leftOver = ($totalPizza * $slicePpizza) - ($noStdnt * $slicePstdnt);
        $pizzaPrice = 1050;
        $wastedMoney = ($pizzaPrice/$slicePpizza) * $leftOver;

        echo "Total Pizzas:$totalPizza  <br>";
        echo "LeftOver Slice: $leftOver  <br>";
        echo "WastedMoney(BDT): $wastedMoney <br>";



    }


?>