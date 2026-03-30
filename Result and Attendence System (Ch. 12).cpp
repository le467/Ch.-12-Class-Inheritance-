// Result and Attendence System (Ch. 12).cpp : This file contains the 'main' function. Program execution begins and ends there.
#include <iostream>
#include <string>
using namespace std;

class Marks
{
    public:
        int marks_scored;
};

class Attendence
{
    public:
        int attendence_percentage;
};

class StudentRecord : public Marks, public Attendence
{
    public:
        string student_name;
};

int main()
{
    StudentRecord student_object;

    getline(cin, student_object.student_name);
    cin >> student_object.marks_scored;
    cin >> student_object.attendence_percentage;
     
    cout << endl;

    cout << "Student Name: " << student_object.student_name << endl;
    cout << "Marks: " << student_object.marks_scored << endl;
    cout << "Attendence: " << student_object.attendence_percentage << endl;

    if (student_object.attendence_percentage >= 75)
    {
        cout << "Eligible for Exam: Yes" << endl;
    }

    else
    {
        cout << "Eligible for Exam: No" << endl;
    }

    return 0;
}

