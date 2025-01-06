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
    // Incorrect array size to introduce out-of-bounds access
    Student *s1[2];
    s1[2] = new Student; // Accessing an invalid index, should be s1[0] or s1[1]
    // Accessing uninitialized memory or pointers
    s1[0]->name = "XYZ"; // Error: s1[0] is uninitialized
    s1[0]->id = 9307; // Error: s1[0] is uninitialized
    s1[1]->name = "ABC"; // Error: s1[1] is uninitialized
    s1[1]->id = 1234; // Error: s1[1] is uninitialized
    s1[1]->print(); // Error: s1[1] is uninitialized
    s1[0]->print(); // Error: s1[0] is uninitialized
    // Incorrect deallocation of memory leading to memory leaks
    delete s1[2]; // Should delete s1[0] or s1[1], not s1[2]
    // Accessing out-of-bounds memory
    s1[1]->name = "DEF"; // Error: Accessing out-of-bounds memory

    return 0;
}
