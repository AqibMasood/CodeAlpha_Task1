#include <iostream>
#include <vector>
using namespace std;

int main() {
    int numCourses;
    cout << "Enter the number of courses: ";
    cin >> numCourses;

    double totalCredits = 0, totalGradePoints = 0;
    vector<pair<double, double>> courses; // {grade, credit}

    for (int i = 0; i < numCourses; i++) {
        double grade, credit;
        cout << "Enter grade for course " << i + 1 << ": ";
        cin >> grade;
        cout << "Enter credit hours for course " << i + 1 << ": ";
        cin >> credit;

        totalCredits += credit;
        totalGradePoints += grade * credit;
        courses.push_back({grade, credit});
    }

    double gpa = totalGradePoints / totalCredits;
    double cgpa = gpa; // For single semester

    cout << "\nCourse Details:\n";
    for (int i = 0; i < courses.size(); i++) {
        cout << "Course " << i + 1 
             << ": Grade = " << courses[i].first 
             << ", Credit Hours = " << courses[i].second << "\n";
    }

    cout << "\nFinal CGPA: " << cgpa << endl;

    return 0;
}
