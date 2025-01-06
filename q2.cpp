#include <iostream>
using namespace std;
char* func(char* name, int start, int stop) {
    int Length = stop - start + 1;
    if (start < 0 || Length <= 0) {
        return 0;
    }
    char* result = new char[Length + 1];
    for (int i = 0; i < Length; ++i) {
        result[i] = name[start + i];
    }
    result[Length] = ' ';
    return result;
}
int main() {
    cout << "Enter a string: ";
    char name[100];
    cin.getline(name, 100);
    int start, stop;
    cout << "Enter start index: ";
    cin >> start;
    cout << "Enter stop index: ";
    cin >> stop;
    char* result = func(name, start, stop);
    cout << "Result: " << result << endl;
    delete[] result;
    return 0;
}
