<?php
include("db.php");

$sql = "SELECT * FROM products";
$result = $conn->query($sql);

if ($result->num_rows > 0) {
    while($row = $result->fetch_assoc()) {
        echo "<div>";
        echo "<h3>" . $row['name'] . "</h3>";
        echo "<p>Price: $" . $row['price'] . "</p>";
        echo "<button onclick=\"buyProduct('" . $row['name'] . "')\">Buy</button>";
        echo "</div><hr>";
    }
} else {
    echo "No products available.";
}
$conn->close();
?>