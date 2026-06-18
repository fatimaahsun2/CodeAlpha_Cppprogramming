#include <iostream>
using namespace std;

int main()
{
    float grade[4];
    int credit[4];

    float totalCredits = 0;
    float totalGradePoints = 0;

    for (int i = 0; i < 4; i++)
    {
        cout << "Enter grade point for Course " << i + 1 << ": ";
        cin >> grade[i];

        cout << "Enter credit hours for Course " << i + 1 << ": ";
        cin >> credit[i];

        totalCredits += credit[i];
        totalGradePoints += grade[i] * credit[i];
    }

    float GPA = totalGradePoints / totalCredits;

    float previousCGPA, previousCredits;

    cout << "\nEnter previous CGPA: ";
    cin >> previousCGPA;

    cout << "Enter previous completed credit hours: ";
    cin >> previousCredits;

    float CGPA = ((previousCGPA * previousCredits) + totalGradePoints) /
                 (previousCredits + totalCredits);

    cout << "\n----- Course Details -----" << endl;

    for (int i = 0; i < 4; i++)
    {
        cout << "Course " << i + 1
             << " Grade: " << grade[i]
             << " Credit Hours: " << credit[i] << endl;
    }

    cout << "\nSemester GPA = " << GPA << endl;
    cout << "Overall CGPA = " << CGPA << endl;

    return 0;
}
