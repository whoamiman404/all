async function fetchComplaints() {
    try {
        const response = await fetch('api/complaints.php');
        if (!response.ok) throw new Error('Failed to fetch complaints');
        const complaints = await response.json();
        const complaintsList = document.getElementById('complaintsList');
        complaintsList.innerHTML = complaints.map(complaint => `
            <div class="border p-4 rounded card bg-gray-50">
                <h3 class="text-lg font-semibold">${complaint.category} - ${complaint.sub_category}</h3>
                <p>${complaint.description}</p>
                <p><strong>Status:</strong> ${complaint.status}</p>
                <p><strong>Priority:</strong> ${complaint.level_s}</p>
                <p><strong>Created At:</strong> ${complaint.created_at}</p>
                <p><strong>Admin Response:</strong> ${complaint.admin_response || 'None'}</p>
                <div class="mt-2 flex">
                    <input type="text" id="comment-${complaint.id}" class="p-2 border rounded flex-grow" placeholder="Add a comment">
                    <button onclick="addComment(${complaint.id})" class="bg-green-500 text-white px-2 py-1 rounded ml-2">Comment</button>
                </div>
            </div>
        `).join('');
    } catch (error) {
        console.error('Error:', error);
        document.getElementById('complaintsList').innerHTML = '<p class="text-red-500">Error loading complaints</p>';
    }
}

document.getElementById('complaintForm').addEventListener('submit', async(e) => {
    e.preventDefault();
    const formData = new FormData(e.target);
    const data = Object.fromEntries(formData);
    data.user_id = 1; // Hardcoded for demo; replace with authenticated user ID
    try {
        const response = await fetch('api/complaints.php', {
            method: 'POST',
            headers: { 'Content-Type': 'application/json' },
            body: JSON.stringify(data)
        });
        const result = await response.json();
        if (result.status === 'success') {
            e.target.reset();
            fetchComplaints();
        } else {
            alert('Error submitting complaint');
        }
    } catch (error) {
        console.error('Error:', error);
        alert('Error submitting complaint');
    }
});

async function addComment(complaintId) {
    const comment = document.getElementById(`comment-${complaintId}`).value;
    if (!comment) {
        alert('Comment cannot be empty');
        return;
    }
    try {
        const response = await fetch('api/comments.php', {
            method: 'POST',
            headers: { 'Content-Type': 'application/json' },
            body: JSON.stringify({ complaint_id: complaintId, user_id: 1, comment_s: comment })
        });
        const result = await response.json();
        if (result.status === 'success') {
            document.getElementById(`comment-${complaintId}`).value = '';
            fetchComplaints();
        } else {
            alert('Error adding comment');
        }
    } catch (error) {
        console.error('Error:', error);
        alert('Error adding comment');
    }
}

document.addEventListener('DOMContentLoaded', fetchComplaints);