#include <iostream>
using namespace std;
int main() {
    int arr[] = {12, 5, 8, 2, 19, 3};
    int n = 6;
    int smallest = arr[0];
    for (int i = 1; i < n; i++) {
        if (arr[i] < smallest) {
            smallest = arr[i];
        }
    }
    cout << smallest;
    return 0;
}
