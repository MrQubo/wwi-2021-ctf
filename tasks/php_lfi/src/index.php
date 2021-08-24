<!DOCTYPE HTML>
<html>
<head>
<meta http-equiv="content-type" content="text/html; charset=UTF-8">
<title>PeHaPi 😉</title>
<meta name="Author" content="Michel Le Bihan">
<meta name="contact" content="michel@lebihan.pl">
</head>

<body>
<?php

if(array_key_exists('page', $_GET)) {
  $page = $_GET['page'];

  include($page . '.php');
} else {
  echo '<a href="/index.php?page=hello">Hello</a><br><a href="/index.php?page=world">World</a><br><a href="/index.php?page=flag">Flag</a>';
}

?>
</body>
</html>
