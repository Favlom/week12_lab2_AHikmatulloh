#include <iostream>
using namespace std;

bool is_in(const int* arr1, const int* arr2, int size1, int size2) {
    const int *p1 = arr1;
    const int *p2 = arr2;

    for(int i = 0; i < size1; i++) {
        int current = *(p1 + i);
        bool found = false;

        for(int j = 0; j < size2; j++) {
            if(*(p2 + j) == current) {
                found = true;
                break;
            }
        }
        if(!found) {
            return false;
        }
    }
    return true;
}

int main() {
    int size1, size2;

    cin >> size1;
    int arr1[size1];

    for(int i = 0; i < size1; i++) {
        cin >> arr1[i];
    }

    cin >> size2;
    int arr2[size2];
    for(int i = 0; i < size2; i++) {
        cin >> arr2[i];
    }

    bool result = is_in(arr1, arr2, size1, size2);
    cout << result << endl;

    return 0;
}