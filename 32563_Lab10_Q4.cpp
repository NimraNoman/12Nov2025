#include <iostream>
#include <algorithm>
using namespace std;
int MaxSubArray(int UserArray[], int GlobalMax, int CurrentMax, int i, int size) {
	if (i == size) {
		return GlobalMax;
	}
	CurrentMax = max(UserArray[i], CurrentMax + UserArray[i]);
	GlobalMax = max(GlobalMax, CurrentMax);
	return MaxSubArray(UserArray, GlobalMax, CurrentMax, i + 1, size);
}
int main() {
	int GlobalMax, CurrentMax, i, size;
	int UserArray[9] = { -2,1,-3,4,-1,2,1,-5,4 };
	GlobalMax = -999;
	CurrentMax = -999;
	i = 0;
	size = 9;
	cout << "largest sum : " << MaxSubArray(UserArray, GlobalMax, CurrentMax, i, size);
}