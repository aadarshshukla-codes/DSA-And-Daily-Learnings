#include <iostream>
using namespace std;
int main() {
    int arr[] = {12, 5, 8, 2, 19, 3};
    int n = 6;
    int sum = 0;
    for (int i = 0; i < n; i++) {
        sum = sum + arr[i];
    }
    cout << sum;
    return 0;
}
