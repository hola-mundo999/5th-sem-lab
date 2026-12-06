<?php
// Q4 - Edit form: Dropdown like delete.php (Fixed update flow)
include "lab4.1_conn.php";

$name = $phone = "";
$id = 0;
$msg = "";
$show_form = false;
$show_dropdown = true;

if (isset($_GET["up"]) && $_GET["up"] == "true") {
    $msg = "Record updated successfully!";
}

if (isset($_POST["select_id"]) && is_numeric($_POST["select_id"])) {
    $id = intval($_POST["select_id"]);
    $sql = "SELECT * FROM student WHERE id = $id";
    $res = mysqli_query($conn, $sql);
    if ($res && $row = mysqli_fetch_assoc($res)) {
        $name = $row["name"];
        $phone = $row["phone_number"];
        $show_form = true;
        $show_dropdown = false;
    } else {
        $msg = "Record not found!";
    }
}

// Load all for dropdown
$sql_all = "SELECT * FROM student";
$res_all = mysqli_query($conn, $sql_all);
?>
<!DOCTYPE html>
<html>
<head>
    <title>Edit Student</title>
    <style>
        .success { color: green; }
        .error { color: red; }
    </style>
</head>
<body>
<h2>Update a Record</h2>

<?php if ($msg) echo "<p class='" . (strpos($msg, 'success') ? 'success' : 'error') . "'>$msg</p>"; ?>

<form method="post" action="lab4.4_update.php">
    <?php if ($show_dropdown): ?>
    Select Student to Update:
    <select name="select_id" required>
        <option value="">-- Select Student --</option>
        <?php 
        mysqli_data_seek($res_all, 0); // Reset for dropdown
        while ($row = mysqli_fetch_assoc($res_all)): ?>
            <option value="<?php echo $row['id']; ?>"><?php echo htmlspecialchars($row['name']) . " (ID: " . $row['id'] . ")"; ?></option>
        <?php endwhile; ?>
    </select><br><br>
    <input type="submit" value="Load for Edit" formaction="">
    <?php else: ?>
    <input type="hidden" name="id" value="<?php echo $id; ?>">
    Student ID: <?php echo $id; ?><br><br>
    Name:  <input type="text" name="name"  value="<?php echo htmlspecialchars($name); ?>" required><br><br>
    Phone: <input type="text" name="phone" value="<?php echo htmlspecialchars($phone); ?>" required><br><br>
    <input type="submit" value="Update Record">
    <?php endif; ?>
</form>

<br>
<a href="lab4.3_list.php">View All Records</a>
</body>
</html>

