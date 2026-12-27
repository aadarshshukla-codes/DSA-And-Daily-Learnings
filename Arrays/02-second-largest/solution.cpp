#include <iostream>
using namespace std;

int main() {
    int arr[] = {-5, -2, -9};
    int n = 3;

    int largest = arr[0];
    int second = arr[1];

    if (second > largest) {
        int temp = largest;
        largest = second;
        second = temp;
    }

    for (int i = 2; i < n; i++) {
        if (arr[i] > largest) {
            second = largest;
            largest = arr[i];
        } else if (arr[i] > second && arr[i] != largest) {
            second = arr[i];
        }
    }

    cout << second;

    return 0;
}
