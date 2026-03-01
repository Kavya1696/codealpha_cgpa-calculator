#include <iostream>
#include <vector>
#include <iomanip>
using namespace std;

struct Course {
    double grade;
    int creditHours;
};

int main() {
    int numCourses;
    cout << "Enter the number of courses taken: ";
    cin >> numCourses;

    vector<Course> courses(numCourses);
    double totalCredits = 0, totalGradePoints = 0;

    // Input course details
    for (int i = 0; i < numCourses; i++) {
        cout << "\nCourse " << i + 1 << ":\n";
        cout << "Enter grade (on scale 0-10 or 0-4 depending on system): ";
        cin >> courses[i].grade;
        cout << "Enter credit hours: ";
        cin >> courses[i].creditHours;

        totalCredits += courses[i].creditHours;
        totalGradePoints += courses[i].grade * courses[i].creditHours;
    }

    // GPA calculation
    double GPA = totalGradePoints / totalCredits;

    // Display results
    cout << fixed << setprecision(2);
    cout << "\n--- Semester Report ---\n";
    for (int i = 0; i < numCourses; i++) {
        cout << "Course " << i + 1 << ": Grade = " << courses[i].grade
             << ", Credit Hours = " << courses[i].creditHours << endl;
    }

    cout << "\nTotal Credits: " << totalCredits;
    cout << "\nTotal Grade Points: " << totalGradePoints;
    cout << "\nSemester GPA: " << GPA;

    // Assuming CGPA is cumulative GPA across semesters,
    // here we treat this semester GPA as overall CGPA for simplicity.
    cout << "\nFinal CGPA: " << GPA << endl;

    return 0;
}