<?php
// Q4 - Update script: Save changes to DB (Simple fix)
if ($_SERVER["REQUEST_METHOD"] == "POST") {
    include "lab4.1_conn.php";
    $id    = intval($_POST["id"]);
    $name  = mysqli_real_escape_string($conn, $_POST["name"]);
    $phone = mysqli_real_escape_string($conn, $_POST["phone"]);

    $sql = "UPDATE student SET name='$name', phone_number='$phone' WHERE id=$id";
    if (mysqli_query($conn, $sql)) {
        header("location:lab4.4_edit.php?id=" . $id . "&up=true");
    } else {
        echo "Update failed: " . mysqli_error($conn);
    }
}
?>
