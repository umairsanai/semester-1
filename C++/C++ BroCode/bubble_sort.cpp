#include <iostream>

int main() {
  int array[] = {10, 2, 5, 4, 8, 9, 3, 7, 1, 6};
  int temp_value;
  int n = sizeof(array)/sizeof(array[0]);
  bool swapped = false;

  for (int i = 0; i < n; i++) {
    for (int j = 0; j < n-i-1; j++) {
       if (array[j] > array[j+1]) {
         temp_value = array[j];
         array[j] = array[j+1];
         array[j+1] = temp_value;
         swapped = true;
       }
      if (!swapped) {
        break;
      }
    }
  }
  
  std::cout << "Sorted Array:   ";
  for (int i = 0; i < n; i++) {
    std::cout << array[i] << " ";
  }
  return 0;
}