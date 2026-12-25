#include <iostream>
using namespace std;
int main() {
    int arr[] = {12, 5, 8, 2, 19, 3};
    int n = 6;
    int largest = -1;
    int second = -1;
    for (int i = 0; i < n; i++) {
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
