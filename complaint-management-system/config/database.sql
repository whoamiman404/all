-- Create the users table
CREATE TABLE users (
    id INT(4) PRIMARY KEY,
    username VARCHAR(50),
    email VARCHAR(100),
    password VARCHAR(255)
);

-- Create the departments table
CREATE TABLE departments_now (
    id INT(4) PRIMARY KEY,
    name VARCHAR(100)
);

-- Add department_id to users
ALTER TABLE users
ADD department_id INT(4);

-- Add foreign key constraint between users and departments
ALTER TABLE users
ADD CONSTRAINT fk_department FOREIGN KEY (department_id) REFERENCES departments_now(id);

-- Create the admins table
CREATE TABLE admins (
    id INT(4) PRIMARY KEY,
    username VARCHAR(50),
    email VARCHAR(100),
    password VARCHAR(255) NOT NULL
);

-- Create the priority_levels table
CREATE TABLE priority_levels (
    id INT(4) PRIMARY KEY,
    level_s VARCHAR(50)
);

-- Create the complaints table
CREATE TABLE complaints (
    id INT(4) PRIMARY KEY,
    user_id INT(4),
    category VARCHAR(50),
    sub_category VARCHAR(100),
    description VARCHAR(1000),
    status VARCHAR(20),
    admin_response VARCHAR(1000),
    priority_id INT(4),
    created_at DATETIME DEFAULT CURRENT_TIMESTAMP,
    CONSTRAINT fk_user FOREIGN KEY (user_id) REFERENCES users(id),
    CONSTRAINT fk_priority FOREIGN KEY (priority_id) REFERENCES priority_levels(id)
);

-- Create the comments table
CREATE TABLE comments (
    id INT(4) PRIMARY KEY,
    complaint_id INT(4),
    user_id INT(4),
    comment_s VARCHAR(1000),
    created_at DATETIME DEFAULT CURRENT_TIMESTAMP,
    CONSTRAINT fk_complaint FOREIGN KEY (complaint_id) REFERENCES complaints(id),
    CONSTRAINT fk_user_comment FOREIGN KEY (user_id) REFERENCES users(id)
);

-- Create the statuses_history table
CREATE TABLE statuses_history (
    id INT PRIMARY KEY,
    complaint_id INT(4),
    status VARCHAR(50),
    changed_at DATETIME DEFAULT CURRENT_TIMESTAMP,
    CONSTRAINT fk_complaint_status FOREIGN KEY (complaint_id) REFERENCES complaints(id)
);

-- Insert initial data
INSERT INTO admins (id, username, email, password) VALUES
(1, 'admin_john', 'admin_john@example.com', 'adminpass123');

INSERT INTO priority_levels (id, level_s) VALUES
(1, 'High'),
(2, 'Medium'),
(3, 'Low');

INSERT INTO departments_now (id, name) VALUES
(10, 'IT Department');

INSERT INTO users (id, username, email, password, department_id) 
VALUES (1, 'john_doe', 'john@example.com', 'securepassword', 10);

INSERT INTO complaints (id, user_id, category, sub_category, description, status, admin_response, priority_id, created_at) VALUES
(1, 1, 'Hardware Issue', 'Computer not turning on', 'My laptop won''t turn on', 'Pending', 'Ticket received', 1, '2023-05-15 10:00:00'),
(2, 1, 'Account Access', 'Password reset', 'Can''t access email', 'In Progress', 'Resetting password', 2, '2023-05-14 12:00:00'),
(3, 1, 'Hardware Issue', 'Printer jammed', 'Printer in office is jammed', 'Resolved', 'Printer fixed', 3, '2023-05-12 09:00:00');

INSERT INTO comments (id, complaint_id, user_id, comment_s) VALUES
(1, 1, 1, 'The issue is still persisting, please look into it urgently.');

INSERT INTO statuses_history (id, complaint_id, status) VALUES
(1, 1, 'Pending'),
(2, 1, 'In Progress');