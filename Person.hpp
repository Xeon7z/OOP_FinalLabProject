//
// Created by Delta on 08/11/2025.
//

#ifndef OOP_FINALPROJECT_PERSON_HPP
#define OOP_FINALPROJECT_PERSON_HPP

#include <iostream>
#include <string>
using namespace std;
class Person {
protected:
    string name;
    int age;
    string gender;
    string contactNumber;
public:
    virtual ~Person() = default;

    Person() {}
    Person(string n, int a, string g, string c) : name(n), age(a), gender(g), contactNumber(c) {}

    // Getters
    string getName() { return name; }
    int getAge() { return age; }
    string getGender() { return gender; }
    string getContactNumber() { return contactNumber; }

    // Setters
    void setName(string n) { name = n; }
    void setAge(int a) { age = a; }
    void setGender(string g) { gender = g; }
    void setContactNumber(string c) { contactNumber = c; }

    virtual void displayInfo() {
        cout << "Name: " << name << ", Age: " << age << ", Gender: " << gender
             << ", Contact: " << contactNumber << endl;
    }
};


#endif //OOP_FINALPROJECT_PERSON_HPP