<?php
header('Content-Type: application/json');
require 'db_connect.php';

if ($_SERVER['REQUEST_METHOD'] === 'POST') {
    $data = json_decode(file_get_contents('php://input'), true);
    if (!isset($data['complaint_id'], $data['user_id'], $data['comment_s'])) {
        http_response_code(400);
        echo json_encode(['error' => 'Missing required fields']);
        exit;
    }
    $stmt = $pdo->prepare("INSERT INTO comments (complaint_id, user_id, comment_s) VALUES (:complaint_id, :user_id, :comment_s)");
    $stmt->execute([
        'complaint_id' => $data['complaint_id'],
        'user_id' => $data['user_id'],
        'comment_s' => $data['comment_s']
    ]);
    echo json_encode(['status' => 'success']);
} else {
    http_response_code(405);
    echo json_encode(['error' => 'Method not allowed']);
}
?>