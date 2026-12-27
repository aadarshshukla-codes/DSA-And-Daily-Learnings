#include <iostream>
using namespace std;

int main() {
    int arr[] = {1, 3, 5, 3, 7};
    int n = 5;
    int duplicate = 0;

    for (int i = 0; i < n; i++) {
        for (int j = i + 1; j < n; j++) {
            if (arr[i] == arr[j]) {
                duplicate = 1;
                break;
            }
        }
        if (duplicate == 1) {
            break;
        }
    }

    if (duplicate == 1) {
        cout << "Yes";
    } else {
        cout << "No";
    }

    return 0;
}
