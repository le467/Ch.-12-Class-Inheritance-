// School to College Student (Ch. 12).cpp : This file contains the 'main' function. Program execution begins and ends there.
#include <iostream>
#include <string>
using namespace std;

class Person
{
    public:
        string name;
};

class Student : public Person
{
    public:
        int roll_number;
};

class GraduateStudent : public Student
{
    public:
        string degree_name;
};

int main()
{
    GraduateStudent grad_student_object;

    getline(cin, grad_student_object.name);
    cin >> grad_student_object.roll_number;
    cin.ignore();
    getline(cin, grad_student_object.degree_name);

    cout << endl;

    cout << "Name: " << grad_student_object.name << endl;
    cout << "Roll Number: " << grad_student_object.roll_number << endl;
    cout << "Degree: " << grad_student_object.degree_name << endl;

    return 0;

}

