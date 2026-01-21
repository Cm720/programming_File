<?php
// Set upload directory
$uploadDir = "uploads/";

// Create uploads folder if it doesn't exist
if (!file_exists($uploadDir)) {
    mkdir($uploadDir, 0777, true);
}

$messages = [];

if ($_SERVER['REQUEST_METHOD'] === 'POST') {

    if (!empty($_FILES['pdfs']['name'][0])) {

        foreach ($_FILES['pdfs']['name'] as $key => $name) {

            $tmpName = $_FILES['pdfs']['tmp_name'][$key];
            $fileType = $_FILES['pdfs']['type'][$key];

            // Only allow PDFs
            if ($fileType != "application/pdf") {
                $messages[] = "$name is not a PDF file!";
                continue;
            }

            $filePath = $uploadDir . basename($name);

            if (move_uploaded_file($tmpName, $filePath)) {
                $messages[] = "Uploaded: $name";
            } else {
                $messages[] = "Error uploading: $name";
            }
        }
    } else {
        $messages[] = "No files selected!";
    }
}
?>

<!DOCTYPE html>
<html lang="en">
<head>
    <meta charset="UTF-8">
    <title>Upload Multiple PDFs</title>
    <style>
        body {
            font-family: Arial, sans-serif;
            background: #1a0033;
            color: #fff;
            display: flex;
            flex-direction: column;
            align-items: center;
            padding: 50px;
        }
        h1 {
            color: #9b59b6;
        }
        form {
            background: rgba(255, 255, 255, 0.05);
            padding: 20px;
            border-radius: 10px;
            backdrop-filter: blur(10px);
            border: 1px solid rgba(255,255,255,0.2);
        }
        input[type=file] {
            margin-bottom: 10px;
        }
        button {
            padding: 10px 20px;
            border: 1px solid #9b59b6;
            border-radius: 8px;
            background: transparent;
            color: #9b59b6;
            cursor: pointer;
            transition: 0.3s;
        }
        button:hover {
            background: #9b59b6;
            color: #fff;
        }
        .messages {
            margin-top: 20px;
        }
        .messages div {
            margin-bottom: 5px;
        }
        .uploaded-files {
            margin-top: 30px;
        }
        .uploaded-files a {
            color: #8ef;
            display: block;
            margin-bottom: 5px;
            word-break: break-all;
        }
    </style>
</head>
<body>

<h1>Upload Multiple PDFs</h1>

<form action="" method="POST" enctype="multipart/form-data">
    <input type="file" name="pdfs[]" accept="application/pdf" multiple required><br>
    <button type="submit">Upload</button>
</form>

<div class="messages">
    <?php foreach ($messages as $msg): ?>
        <div><?= htmlspecialchars($msg) ?></div>
    <?php endforeach; ?>
</div>

<div class="uploaded-files">
    <h2>Uploaded Files:</h2>
    <?php
    $files = array_diff(scandir($uploadDir), array('.', '..'));
    foreach ($files as $file):
        $fileUrl = $uploadDir . $file;
    ?>
        <a href="<?= htmlspecialchars($fileUrl) ?>" target="_blank"><?= htmlspecialchars($file) ?></a>
    <?php endforeach; ?>
</div>

</body>
</html>
