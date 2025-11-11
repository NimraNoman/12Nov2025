#include <iostream>
#include <string>
using namespace std;
bool Subset(string String1, string String2, int i, int j) {
    if (String1.length() == i) {
        return true;
    }
    if (String2.length() == j) {
        return false;
    }
    if (String1[i] == String2[j]) {
        return Subset(String1, String2, i+1, j+1);
    }
    else {
        return Subset(String1, String2, i, j+1);
    }
}
int main() {
    int i = 0, j = 0 ;
    string String1, String2;
    bool result;
    cout << "enter first string : ";
    cin >> String1;
    cout << "enter second string : ";
    cin >> String2;
    result = Subset(String1, String2, i, j);
    if (result == true) {
        cout << "first string is a subset of the second string";
    }
    else {
        cout << "first string is NOT a subset of the second string";
    }
}