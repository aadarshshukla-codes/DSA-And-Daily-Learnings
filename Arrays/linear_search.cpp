#include <iostream>
using namespace std;
int main() {
    int arr[] = {12, 5, 8, 2, 19, 3};
    int n = 6;
    int target = 19;
    int index = -1;
    for (int i = 0; i < n; i++) {
        if (arr[i] == target) {
            index = i;
            break;
        }
    }
    cout << index;
    return 0;
}
