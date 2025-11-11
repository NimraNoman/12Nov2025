#include <iostream>
using namespace std;
const int rows = 4;
const int cols = 4;
bool MemoryMatch(char CardDeck[rows][cols]) {
	int count, row1, col1, row2, col2;
	count = 0;
	for (int i = 0; i < 4; i++) {
		for (int j = 0; j < 4; j++) {
			if (CardDeck[i][j] == 'M') {
				count++;
			}
		}
	}
	if (count == 16) {
		return true;
	}
	cout << "enter row and col for first card : ";
	cin >> row1 >> col1;
	cout << "enter row and col for second card : ";
	cin >> row2 >> col2;
	if (CardDeck[row1-1][col1-1] == CardDeck[row2-1][col2-1]) {
		cout << "it's a match!" << endl;
		CardDeck[row1 - 1][col1 - 1] = 'M';
		CardDeck[row2 - 1][col2 - 1] = 'M';
	}
	else {
		cout << "it's not a match" << endl;
	}
	return MemoryMatch(CardDeck);
}
int main() {
	char CardDeck[4][4] = {{'5','3','4','8'},{'4','2','6','1'},{'3','8','7','6'},{'2','5','1','7'}};
	bool result;
	cout << "Card Deck : " << endl;
	for (int i = 0; i < 4; i++) {
		for (int j = 0; j < 4; j++) {
			cout << CardDeck[i][j] << " ";
		}
		cout << endl;
	}
	result = MemoryMatch(CardDeck);
	if (result == true) {
		cout << "congrats! all cards matched!";
	}
}