<?php
// Q2 - Insert record with validation and sanitization
if ($_SERVER["REQUEST_METHOD"] == "POST") {

    $name  = trim($_POST["name"]  ?? "");
    $phone = trim($_POST["phone"] ?? "");

    // Validation
    $errors = [];
    if ($name == "") {
        $errors[] = "Name is required.";
    } elseif (!preg_match("/^[a-zA-Z ]+$/", $name)) {
        $errors[] = "Name must contain letters only.";
    }

    if ($phone == "") {
        $errors[] = "Phone is required.";
    } elseif (!preg_match("/^(98|97)[0-9]{8}$/", $phone)) {
        $errors[] = "Phone must be 10 digits.";
    }

    if (!empty($errors)) {
        foreach ($errors as $err) {
            echo "<p style='color:red;'>$err</p>";
        }
        echo "<a href='lab4.2_form.php'>Go back</a>";
        exit;
    }

    include "lab4.1_conn.php";
    $name  = mysqli_real_escape_string($conn, $name);
    $phone = mysqli_real_escape_string($conn, $phone);

    $sql = "INSERT INTO student (name, phone_number) VALUES ('$name', '$phone')";
    $result = mysqli_query($conn, $sql);
    if ($result) {
        header("location:lab4.2_form.php?ins=true");
    } else {
        echo "Insertion failed: " . mysqli_error($conn);
    }
}
?>
