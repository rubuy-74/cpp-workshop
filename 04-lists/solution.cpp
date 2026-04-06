#include <iostream>
#include <string>

using namespace std;

const int SIZE_LIST = 5;

string get_duplicate(string items[]) {
	string duplicate = "";
	for (int i = 0; i < SIZE_LIST; i++) {
		for (int j = i + 1; j < SIZE_LIST; j++) {
			if (items[i] == items[j]) {
				duplicate = items[i];
			}
		}
	}
	return duplicate;
}

int main() {
	string items[5] = {"Apple", "Mango", "Banana", "Cucumber", "Mango"};
	string items1[5] = {"Apple", "Banana", "Cucumber", "Banana", "Mango"};
	string items2[5] = {"Apple", "Banana", "Cucumber", "Cucumber", "Mango"};

	string duplicate  = get_duplicate(items);
	string duplicate1 = get_duplicate(items1);
	string duplicate2 = get_duplicate(items2);

	cout << "Duplicate for first list: "  << duplicate << endl;
	cout << "Duplicate for second list: " << duplicate1 << endl;
	cout << "Duplicate for third list: "  << duplicate2 << endl;
 
	return 0;
}
