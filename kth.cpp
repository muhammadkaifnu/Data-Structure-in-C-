#include <iostream>
using namespace std;

void reverseSubarray(int *start, int *end) {
    while (start < end) {
        int temp = *start;
        *start = *end;
        *end = temp;
        start++;
        end--;
    }
}

int main(int argc, char const *argv[]) {
    int arr[6] = {1, 2, 3, 4, 5, 6};
    int k = 3;
    for (size_t i = 0; i < 6; i += k) {
        int *start = &arr[i];
        int *end = min(&arr[i + k - 1], &arr[5]); // Ensure we don't go out of bounds
        reverseSubarray(start, end);
    }
    for (size_t i = 0; i < 6; i++) {
        cout << arr[i] << endl;
    }
    return 0;
}
