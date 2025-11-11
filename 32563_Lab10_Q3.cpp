#include <iostream>
using namespace std;
bool arrayEq(int Array1[], int Array2[], int size1, int size2, int i = 0) {
	if (size1 != size2) {
		return false;
	}
	if (i == size1) {
		return true;
	}
	if (Array1[i] != Array2[i]) {
		return false;
	}
	return arrayEq(Array1, Array2, size1, size2, i + 1);
}
int main() {
	int size1, size2, i;
	int Array1[5] = {1,2,3,4,5};
	int Array2[5] = {1,2,3,4,5};
	bool result;
	size1 = 5;
	size2 = 5;
	i = 0;
	cout << "Array1 : [ ";
	for (int j = 0; j < size1; j++) {
		cout << Array1[j] << " ";
	}
	cout << "]" << endl;
	cout << "Array2 : [ ";
	for (int j = 0; j < size2; j++) {
		cout << Array2[j] << " ";
	}
	cout << "]" << endl;
	result = arrayEq(Array1, Array2, size1, size2, i);
	if (result == true) {
		cout << "both arrays are equal" << endl;
	}
	else {
		cout << "both arrays are not equal" << endl;
	}
	int Array3[4] = {1,2,3,4};
	int Array4[4] = {1,2,3,5};
	size1 = 4;
	size2 = 4;
	i = 0;
	cout << "Array1 : [ ";
	for (int j = 0; j < size1; j++) {
		cout << Array3[j] << " ";
	}
	cout << "]" << endl;
	cout << "Array2 : [ ";
	for (int j = 0; j < size2; j++) {
		cout << Array4[j] << " ";
	}
	cout << "]" << endl;
	result = arrayEq(Array3, Array4, size1, size2, i);
	if (result == true) {
		cout << "both array are equal" << endl;
	}
	else {
		cout << "both arrays are not equal" << endl;
	}
}