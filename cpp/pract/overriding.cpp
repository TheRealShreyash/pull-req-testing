#include <iostream>
using namespace std;

class Animal
{
public:
    virtual void makeSound()
    {
        cout << "The animal makes a generic sound." << endl;
    }
};

class Dog : public Animal
{
public:
    void makeSound() override
    {
        cout << "The dog barks: Woof! Woof!" << endl;
    }
}

int
main()
{
    Animal *myAnimal = new Animal();
    Animal *myDog = new Dog();

    myAnimal->makeSound();
    myDog->makeSound();

    delete myAnimal;
    delete myDog;

    return 0;
}