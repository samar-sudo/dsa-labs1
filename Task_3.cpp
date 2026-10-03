#include<iostream>
using namespace std;
template<typename t>
int linearSearch(t arr[],int size, t key) {
	for (int i = 0; i < size; i++) {
		if (arr[i] == key) {
			return i;
			
		}
	}
	return -1;
}


template<typename t>
void printSearchResult(int index, t key) {
	if (index == -1) {
		cout << "Key not found " << endl;

	}
	else {
		cout << "Key found at index " << index << endl;
	}

}




int main() {
	int intSize;
	cout << "Enter size for an integer array" << endl;
	cin >> intSize;
	int intArray[5];
	cout << "Enter elements of an array" << endl;
	for (int i = 0; i < intSize; i++) {
		cin >> intArray[i];

	}
	int intKey;
	cout << "Enter integer key to find" << endl;
	cin >> intKey;

	int intIndex = linearSearch(intArray, intSize, intKey);
	printSearchResult(intIndex, intKey);

	//float
	int floatSize;
	cout << "Enter size for floating array" << endl;
	cin >> floatSize;
	float floatArray[5];
	cout << "Enter elements of an array" << endl;
	for (int i = 0; i < floatSize; i++) {
		cin >> floatArray[i];

	}
	float floatKey;
	cout << "Enter floating key to find" << endl;
	cin >> floatKey;

	int floatIndex = linearSearch(floatArray, floatSize, floatKey);

	printSearchResult(floatIndex, floatKey);
	
//string
	int stringSize;
	cout << "Enter size for string array" << endl;
	cin >> stringSize;
	string stringArray[5];
	cout << "Enter elements of an array" << endl;
	for (int i = 0; i < stringSize; i++) {
		cin >> stringArray[i];

	}
	string stringKey;
	cout << "Enter string key to find" << endl;
	cin >> stringKey;

	int stringIndex = linearSearch(stringArray, stringSize, stringKey);
	printSearchResult(stringIndex, stringKey);

}