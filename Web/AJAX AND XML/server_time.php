<?php
// PHP Script to handle AJAX request for Lab 5 - 1
if(isset($_GET['action']) && $_GET['action'] == 'getTime') {
    echo "<b>Server Time:</b> " . date("h:i:sa") . " | <b>Date:</b> " . date("Y-m-d");
}
?>
