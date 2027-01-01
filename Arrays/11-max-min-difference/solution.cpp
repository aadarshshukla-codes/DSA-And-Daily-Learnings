#include <iostream>
using namespace std;

int main() {
    int arr[] = {12, 5, 8, 2, 19, 3};
    int n = 6;
    int maxVal = arr[0];
    int minVal = arr[0];

    for (int i = 1; i < n; i++) {
        if (arr[i] > maxVal) {
            maxVal = arr[i];
        }
        if (arr[i] < minVal) {
            minVal = arr[i];
        }
    }
    cout << maxVal - minVal;
    return 0;
}
