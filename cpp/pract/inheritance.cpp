#include <iostream>
#include <string> // Added string header just to be safe
using namespace std;

class Person
{
protected:
    string name;

public:
    void setName(string n) { name = n; }
};

// Derived Class (Single Inheritance)
class Teacher : public Person
{
// FIX 1: Changed from private to protected so HeadOfDepartment can access it
protected:
    string subject;
    int salary; // FIX 2: Added the missing salary variable

public:
    void setSubject(string sub) { subject = sub; }
    void setSalary(int sal) { salary = sal; } // FIX 2: Added the missing setter
    
    void displayTeacher()
    {
        cout << "Teacher Name: " << name << ", Subject: " << subject << endl;
    }
};

class HeadOfDepartment : public Teacher
{
private:
    int departmentBudget;

public:
    void setBudget(int budget) { departmentBudget = budget; }
    void displayHOD()
    {
        // Now has perfect access because 'subject' is protected!
        cout << "HOD Name: " << name
             << ", Department: " << subject
             << ", Budget: $" << departmentBudget << endl;
    }
};

class Student
{
protected:
    int marks;

public:
    void setMarks(int m) { marks = m; }
};

// TeachingAssistant inherits from BOTH Teacher (which now has salary) and Student
class TeachingAssistant : public Teacher, public Student
{
private:
    string taName;

public:
    void setTAName(string name) { taName = name; }
    void displayTA()
    {
        cout << "TA Name: " << taName << endl;
        cout << "Salary (as Teacher): $" << salary << endl; // Works now!
        cout << "Marks (as Student): " << marks << "/100" << endl;
    }
};

int main()
{
    cout << "--- Single Inheritance ---" << endl;
    Teacher t;
    t.setName("Dr. Sharma"); 
    t.setSubject("Computer Science");
    t.displayTeacher();

    cout << "\n--- Multilevel Inheritance ---" << endl;
    HeadOfDepartment hod;
    hod.setName("Prof. Verma"); 
    hod.setSubject("Physics");  
    hod.setBudget(50000);
    hod.displayHOD();

    cout << "\n--- Multiple Inheritance ---" << endl;
    TeachingAssistant ta;
    ta.setTAName("Rahul");
    ta.setSalary(15000); // Works perfectly now!
    ta.setMarks(88);      
    ta.displayTA();
    
    return 0;
}