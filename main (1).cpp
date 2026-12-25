#include <iostream>
#include <iomanip>
using namespace std;

int main() {
    int n, credits, totalCredits = 0;
    double grade, totalPoints = 0;
    double previousCGPA;
    int previousCredits;

    cout << "CGPA CALCULATOR\n";
    cout << "Enter number of courses: ";
    cin >> n;

    if (n <= 0 || n > 100) {
        cout << "Invalid course count.";
        return 1;
    }

    double grades[100];

    for (int i = 0; i < n; i++) {
        cout << "\nCourse " << i + 1 << endl;
        cout << "Enter grade point (0-10): ";
        cin >> grade;
        cout << "Enter credit hours: ";
        cin >> credits;

        if (grade < 0 || grade > 10 || credits <= 0) {
            cout << "Invalid input.";
            return 1;
        }

        grades[i] = grade;
        totalPoints += grade * credits;
        totalCredits += credits;
    }

    cout << "\nEnter previous total credits (0 if none): ";
    cin >> previousCredits;
    cout << "Enter previous CGPA (0 if none): ";
    cin >> previousCGPA;

    if (previousCredits < 0 || previousCGPA < 0 ||
        previousCGPA > 10) {
        cout << "Invalid input.";
        return 1;
    }

    double sgpa = totalPoints / totalCredits;
    double cgpa = (previousCGPA * previousCredits
                   + totalPoints) /
                  (previousCredits + totalCredits);

    cout << fixed << setprecision(2);
    cout << "\n--- RESULT ---\n";

    for (int i = 0; i < n; i++)
        cout << "Course " << i + 1
             << " Grade: " << grades[i] << endl;

    cout << "Semester Credits: " << totalCredits << endl;
    cout << "SGPA: " << sgpa << endl;
    cout << "Overall CGPA: " << cgpa << endl;

    return 0;
}