#include <iostream>
#include <vector>
using namespace std;

vector<int> addOne(vector<int> &v) {
    int carry = 1;
    
    for(int i = 0; i < v.size(); i++) {
        int sum = v[i] + carry;
        v[i] = sum % 10;
        carry = sum / 10;
        
        if(carry == 0) break;
    }
    
    if(carry > 0) {
        v.push_back(carry);
    }
    
    return v;
}

int main() {
    vector<int> digits;
    int n;
    
    cin >> n;
    
    for(int i = 0; i < n; i++) {
        int digit;
        cin >> digit;
        digits.push_back(digit);
    }
    
    vector<int> result = addOne(digits);
    
    for(int i = result.size() - 1; i >= 0; i--) {
        cout << result[i];
    }
    cout << endl;
    
    return 0;
}