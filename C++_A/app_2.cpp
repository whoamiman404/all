#include <iostream>
#include <string>
#include <algorithm>  // للتعامل مع دالة sort
using namespace std;

class student {
public:
    int studentId;
    string studentName;
    int studentAge;
    string studentSpecialization;
    int courseId[5];
    string courseName[5];
    int courseCredit[5];
    int marks[5];
    int totalMarks;   
    string grade;    

    student(int id, string name, int age, string specialization, int courses[], string courseNames[], int credits[], int marksArray[]) {
        studentId = id;
        studentName = name;
        studentAge = age;
        studentSpecialization = specialization;
        totalMarks = 0;

        for (int i = 0; i < 5; i++) {
            courseId[i] = courses[i];
            courseName[i] = courseNames[i];
            courseCredit[i] = credits[i];
            marks[i] = marksArray[i];
            totalMarks += marks[i];   
        }

        float percentage = (totalMarks / 500.0) * 100;
        if (percentage >= 90) {
            grade = "A";
        } else if (percentage >= 80) {
            grade = "B";
        } else if (percentage >= 65) {
            grade = "C";
        } else if (percentage >= 60) {
            grade = "D";
        } else {
            grade = "F";
        }
    }

    void printStudentData() {
        cout << "Student ID: " << studentId << "\n";
        cout << "Student Name: " << studentName << "\n";
        cout << "Age: " << studentAge << "\n";
        cout << "Specialization: " << studentSpecialization << "\n";

        cout << "Courses and Marks:\n";
        for (int i = 0; i < 5; i++) {
            cout << "Course ID: " << courseId[i] << ", Course Name: " << courseName[i]
                << ", Credit Hours: " << courseCredit[i] << ", Marks: " << marks[i] << "\n";
        }

        cout << "Total Marks: " << totalMarks << "\n";
        cout << "Grade: " << grade << "\n";
        cout << "-----------------------\n";
    }
};

bool compareByGrade(student &s1, student &s2) {
    return s1.totalMarks > s2.totalMarks;  
}

int main() {
    int courses1[] = {101, 102, 103, 104, 105};
    string courseNames1[] = {"Math", "Physics", "CS Basics", "English", "Algorithms"};
    int credits1[] = {3, 4, 2, 2, 3};
    int marks1[] = {85, 90, 78, 88, 92};

    int courses2[] = {201, 202, 203, 204, 205};
    string courseNames2[] = {"Networks", "Databases", "AI", "Web Dev", "Ethics"};
    int credits2[] = {3, 4, 2, 2, 3};
    int marks2[] = {80, 85, 70, 78, 88};

    int courses3[] = {301, 302, 303, 304, 305};
    string courseNames3[] = {"Networks", "Databases", "AI", "Web Dev", "Ethics"};
    int credits3[] = {3, 3, 4, 3, 2};
    int marks3[] = {90, 95, 88, 85, 80};

    int courses4[] = {401, 402, 403, 404, 405};
    string courseNames4[] = {"SE", "OOP", "Testing", "Security", "Cloud"};
    int credits4[] = {3, 3, 4, 3, 2};
    int marks4[] = {90, 95, 88, 85, 80};

    int courses5[] = {501, 502, 503, 504, 505};
    string courseNames5[] = {"Math", "Physics", "CS Basics", "English", "Algorithms"};
    int credits5[] = {3, 3, 4, 3, 2};
    int marks5[] = {90, 95, 90, 99, 95};

    student s1(101, "Khaled", 20, "CS", courses1, courseNames1, credits1, marks1);
    student s2(101, "Ahmed", 20, "CS", courses2, courseNames2, credits2, marks2);
    student s3(102, "Ali", 21, "IT", courses3, courseNames3, credits3, marks3);
    student s4(103, "Sara", 16, "SE", courses4, courseNames4, credits4, marks4);
    student s5(103, "Ashraf", 23, "IT", courses5, courseNames5, credits5, marks5);

    student students[] = {s1, s2, s3 , s4 ,s5};

    sort(students, students + 5, compareByGrade);

    cout << "Sorted Students by Grade (Highest to Lowest):\n";
    for (int i = 0; i < 5; i++) {
        students[i].printStudentData();
    }

    return 0;
}
