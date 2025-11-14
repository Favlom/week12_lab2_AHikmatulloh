#include <iostream>
using namespace std;

bool is_mirrored(const int* a, const int* b, int size) {
    for (int i = 0; i < size; i++) {
        if (a[i] != b[i]) {
            return false;
        }
        a++;
        b++;
    }
    return true;
}
int main() {
    int n;
    cout << "Enter size of array: ";
    cin >> n;
    int arr1[1];
    int arr2[2];
    cout << "Enter first array elements: ";
    for (int i = 0; i < n; i++) {
        cin >> arr1[i];
    }
    cout << "Enter second array elements: ";
    for (int i = 0; i < n; i++) {
        cin >> arr2[i];
    }
    cout << is_mirrored(arr1, &arr2[n-1], n) << endl;
    return 0;
}