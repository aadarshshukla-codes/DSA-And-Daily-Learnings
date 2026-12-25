#include <iostream>
using namespace std;
int main() {
    int arr[] = {12, 5, 8, 2, 19, 3};
    int n = 6;
    int count = 0;
    for (int i = 0; i < n; i++) {
        if (arr[i] % 2 == 0) {
            count = count + 1;
        }
    }
    cout << count;
    return 0;
}
