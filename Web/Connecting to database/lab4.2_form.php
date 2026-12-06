<?php include "lab4.1_conn.php"; ?>
<!DOCTYPE html>
<html>
<head>
    <title>Student Insert Form</title>
    <style>
        .success { color: green; }
    </style>
</head>
<body>
<h2>Insert Student Record</h2>

<?php if (isset($_GET["ins"]) && $_GET["ins"] == "true") echo "<p class='success'>Record inserted successfully!</p>"; ?>

<form method="post" action="lab4.2_insert.php">
    Name:  <input type="text" name="name"  placeholder="Enter name"  required><br><br>
    Phone: <input type="text" name="phone" placeholder="Enter phone" required><br><br>
    <input type="submit" value="Insert Record">
</form>
<br>
</body>
</html>

