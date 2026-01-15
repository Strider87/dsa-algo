#include <iostream>
#include <vector>

using namespace std;

void displayArr(const vector<int>& arr) {
  for (auto &val: arr) {
    cout << val << " ";
  }
  cout << endl;
}

void bubbleSort(vector<int>& arr) {
  // bubble sort
  for (int j = 0; j < arr.size(); ++j) {
    int swap_counter = 0;
    for (int i = 1; i < arr.size(); ++i) {
      if (arr[i - 1] > arr[i]) {
	swap(arr[i - 1], arr[i]);
	++swap_counter;
      }
    }
    if (swap_counter == 0) { // indicates the array is sorted at this point
      break;
    }
  }
}

int main() {
  vector<int> arr {5, 8, 3, 4, 9};

  // before sorting arr
  displayArr(arr);
  
  bubbleSort(arr);

  // after sorting arr
  displayArr(arr);
  
}
