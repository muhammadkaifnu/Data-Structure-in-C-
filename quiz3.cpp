#include <iostream>
using namespace std;
struct Student {
    int id;
    string name;

    void print() {
        cout << "Name: " << name << endl;
        cout << "ID: " << id << endl;
    }
};

int main() {
    Student *s1[2];
    s1[2] = new Student;
    s1[0]->name = "XYZ";
    s1[0]->id = 9307;
    s1[1]->name = "ABC";
    s1[1]->id = 1234;
    s1[1]->print();
    s1[0]->print();
    delete s1[2];
    s1[1]->name = "DEF";
    s1[2].id=98;
    return 0;
}
