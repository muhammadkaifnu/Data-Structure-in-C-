#include <iostream>
using namespace std;


#include <iostream>
using namespace std;

class Person {
private:
    int age; // Age as a simple integer
public:
    Person(int x) : age(x) {
        cout << "Person::Person(int ) called" << endl;
    }

    // Copy Constructor
    Person(const Person& other) : age(other.age) {
        cout << "Person::Person(const Person&) called" << endl;
    }

    // Destructor
    virtual ~Person() {
        cout << "Person::~Person() called" << endl;
    }
};

class Faculty : virtual public Person {
public:
    Faculty(int x) : Person(x) {
        cout << "Faculty::Faculty(int ) called" << endl;
    }

    // Copy Constructor
    Faculty(const Faculty& other) : Person(other) {
        cout << "Faculty::Faculty(const Faculty&) called" << endl;
    }
};

class Student : virtual public Person {
public:
    Student(int x) : Person(x) {
        cout << "Student::Student(int ) called" << endl;
    }

    // Copy Constructor
    Student(const Student& other) : Person(other) {
        cout << "Student::Student(const Student&) called" << endl;
    }
};

class TA : public Faculty, public Student {
public:
    TA(int x) : Person(x), Student(x), Faculty(x) {
        cout << "TA::TA(int ) called" << endl;
    }

    // Copy Constructor
    TA(const TA& other) : Person(other), Student(other), Faculty(other) {
        cout << "TA::TA(const TA&) called" << endl;
    }

    // Destructor
    ~TA() {
        cout << "TA::~TA() called" << endl;
    }
};

int main() {
    TA ta1(30);
    TA ta2 = ta1; // Copy constructor invocation
}
