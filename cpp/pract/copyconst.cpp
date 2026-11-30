#include <iostream>
#include <string>
using namespace std;

class Person
{
protected:
    string name;
    int age;
    string gender;

public:
    Person(string personName, int personAge, string personGender)
    {
        name = personName;
        age = personAge;
        gender = personGender;
        cout << "1. Constructor of Base Class (Person) Called." << endl;
    }

    Person(const Person &other) {
        name = other.name;
        age = other.age;
        gender = other.gender;
        cout << "Base Class (Person) COPY Constructor Called." << endl;
    }

    ~Person()
    {
        cout << "4. Destructor of Base Class (Person) Called." << endl;
    }
};

class Student : public Person
{
private:
    int totalMarks;

public:
    Student(string personName, int personAge, string personGender, int marks) : Person(personName, personAge, personGender)
    {
        totalMarks = marks;
        cout << "2. Constructor of Derived Class (Student) Called." << endl;
    }

    Student(const Student &other) : Person(other) {
        totalMarks = other.totalMarks; // FIX 3: Added missing semicolon
        cout << "Derived Class (Student) COPY Constructor Called." << endl;
    }

    ~Student()
    {
        cout << "3. Destructor of Derived Class (Student) Called." << endl;
    }
};

int main()
{
    cout << "--- Creating Student Object ---" << endl;

    // Creating the object triggers the constructors
    Student s("Raj", 20, "Male", 95);
    Student s1 = s;

    cout << "--- Program Ending (Object Goes Out of Scope) ---" << endl;
    return 0;
}