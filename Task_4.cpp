#include<iostream>
#include<string>
using namespace std;
template<typename t>
int binarySearch(t arr[], int size, t key) {
	int low = 0;
	int high = size - 1;
	while (low <= high) {
		int mid = (low + high) / 2;
		if (arr[mid] == key) {
			return mid;
		}
		else if (arr[mid] < key) {
			low = mid + 1;
		}
		else {
			high = mid - 1;
		}

	}
	return -1;
}
template<typename t>
void printSearchResult(int index,t key) {
	if (index == -1) {
		cout << "Key not found " << endl;
		
	}
	else {
		cout << "Key found at index " << index << endl;
	}
	
}
int main() {
	//integer

	int intSize;
	cout << "Enter size for an integer array" << endl;
	cin >> intSize;
    int intArray[5];
	cout << "Enter elements for an array" << endl;
	for (int i = 0; i < intSize; i++) {
		cin >> intArray[i];
	}
	int intKey;
	cout << "Enter key to find in integer array"<<endl;
	cin >> intKey;
	int intIndex = binarySearch(intArray, intSize, intKey);
	printSearchResult(intIndex, intKey);


	//float

	int floatSize;
	cout << "Enter size for flaoting array" << endl;
	cin >> floatSize;
	float floatArray[5];
	cout << "Enter elements for an array" << endl;
	for (int i = 0; i < floatSize; i++) {
		cin >> floatArray[i];
	}
	float floatKey;
	cout << "Enter key to find in floating array" << endl;
	cin >> floatKey;
	int floatIndex = binarySearch(floatArray, floatSize, floatKey);
	printSearchResult(floatIndex, floatKey);


	//strng

	int stringSize;
	cout << "Enter size for a string array" << endl;
	cin >> stringSize;
	string stringArray[5];
	cout << "Enter elements for an array" << endl;
	for (int i = 0; i < stringSize; i++) {
		cin >> stringArray[i];
	}
	string stringKey;
	cout << "Enter key to find in a string array" << endl;
	cin >> stringKey;
	int stringIndex = binarySearch(stringArray, stringSize, stringKey);
	printSearchResult(stringIndex, stringKey);


	return 0;
}