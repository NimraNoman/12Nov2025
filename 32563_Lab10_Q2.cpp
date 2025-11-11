#include <iostream>
using namespace std;
bool Palindrome(string UserString, int length, int i = 0) {
	if ( i >= (length/2)) {
		return true;
	}
	if (UserString[i] != UserString[length-i-1]) {
		return false;
	}
	return Palindrome(UserString, length, i+1);
}
int main() {
	string UserString;
	int length, i;
	bool result;
	cout << "enter word : ";
	cin >> UserString;
	length = UserString.length();
	i = 0;
	result = Palindrome(UserString, length, i);
	if (result == true) {
		cout << "Palindrome";
	}
	else {
		cout << "NOT a Palindrome";
	}
}