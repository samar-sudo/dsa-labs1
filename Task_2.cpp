#include<iostream>
#include <string>
using namespace std;
template<typename t>
void printArray(t arr[],int size) {
	for (int i = 0; i < size; i++) {
		cout << arr[i]<<" ";
	}
	cout << endl;
}
template<typename t>
void selectionSort(t arr[], int size) {
	for (int i = 0; i < size - 1; i++) {
		int iosn = i;
		for (int j = i + 1; j < size; j++) {
			if (arr[j] < arr[iosn]) {
				iosn = j;
			}
		}
		t temp = arr[i];
		arr[i] = arr[iosn];
		arr[iosn] = temp;

	}
	for (int i = 0; i < size; i++) {
		cout << arr[i] << " ";
	}

}




int main() {
	//integer

	int intSize;
	cout << "Enter size for an integer array" << endl;
	cin >> intSize;

	

	int intArray[20];

	cout << "Enter array elements" << endl;

	for (int i = 0; i < intSize; i++) {
		cin>>intArray[i];
	}


	cout << "Original array" << endl;
	
	printArray(intArray, intSize);

	cout << "Sorted array" << endl;

	selectionSort(intArray, intSize);
	cout << endl;
	//string
	int stringSize;
	cout << "Enter size for a string array" << endl;
	cin >> stringSize;

	string strArray[5];
	cout << "Enter array elements" << endl;

	for (int i = 0; i < stringSize; i++) {
		cin >> strArray[i];
	}

	cout << "Original array" << endl;

	printArray(strArray, stringSize);

	cout << "sorted array" << endl;

	selectionSort(strArray, stringSize);
	return 0;
}