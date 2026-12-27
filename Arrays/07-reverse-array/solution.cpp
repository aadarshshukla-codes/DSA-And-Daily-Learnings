#include <iostream>
using namespace std;

int main() {
    int arr[] = {12, 5, 8, 2, 19, 3};
    int n = 6;

    int start = 0;
    int end = n - 1;

    while (start < end) {
        int temp = arr[start];
        arr[start] = arr[end];
        arr[end] = temp;

        start++;
        end--;
    }

    for (int i = 0; i < n; i++) {
        cout << arr[i] << " ";
    }

    return 0;
}
