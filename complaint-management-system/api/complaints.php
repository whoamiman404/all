<?php
header('Content-Type: application/json');
require 'db_connect.php';

$method = $_SERVER['REQUEST_METHOD'];

switch ($method) {
    case 'GET':
        $stmt = $pdo->query("
            SELECT c.*, p.level_s 
            FROM complaints c 
            JOIN priority_levels p ON c.priority_id = p.id
            ORDER BY c.created_at DESC
        ");
        echo json_encode($stmt->fetchAll(PDO::FETCH_ASSOC));
        break;

    case 'POST':
        $data = json_decode(file_get_contents('php://input'), true);
        if (!isset($data['user_id'], $data['category'], $data['sub_category'], $data['description'], $data['priority_id'])) {
            http_response_code(400);
            echo json_encode(['error' => 'Missing required fields']);
            exit;
        }
        $stmt = $pdo->prepare("
            INSERT INTO complaints (user_id, category, sub_category, description, status, admin_response, priority_id) 
            VALUES (:user_id, :category, :sub_category, :description, 'Pending', 'Ticket received', :priority_id)
        ");
        $stmt->execute([
            'user_id' => $data['user_id'],
            'category' => $data['category'],
            'sub_category' => $data['sub_category'],
            'description' => $data['description'],
            'priority_id' => $data['priority_id']
        ]);
        $complaint_id = $pdo->lastInsertId();
        $stmt = $pdo->prepare("INSERT INTO statuses_history (complaint_id, status) VALUES (?, 'Pending')");
        $stmt->execute([$complaint_id]);
        echo json_encode(['status' => 'success', 'complaint_id' => $complaint_id]);
        break;

    default:
        http_response_code(405);
        echo json_encode(['error' => 'Method not allowed']);
        break;
}
?>