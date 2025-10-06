#include<iostream>
using namespace std;
void selectionSort(int arr[], int n) {
	for (int i = 0; i < n - 1; i++) {
		int minIndex = i;

		for (int j = i + 1; j < n; j++) {
			if (arr[j] < arr[minIndex]) {
				minIndex = j;
			}
		}

		if (minIndex != i) {
			int temp = arr[i];
			arr[i] = arr[minIndex];
			arr[minIndex] = temp;
		}
	}
}

int main(){
	// Test with an integer array of size 5
		int Array[5] = { 64, 25, 12, 22, 11 };
	cout << "Original integer array: "<<endl;
	int n = sizeof(Array) / sizeof(Array[0]);
	for (int i = 0; i < n; i++){
		cout << Array[i] << " ";
	}
	cout << endl;

	selectionSort(Array, n);

	cout << "Sorted integer array: ";
	for (int i = 0; i < n; i++) {
		cout << Array[i] << " ";
	}
	cout << endl;

	return 0;




	
}