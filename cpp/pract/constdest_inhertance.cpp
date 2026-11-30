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

    cout << "--- Program Ending (Object Goes Out of Scope) ---" << endl;
    return 0;
}