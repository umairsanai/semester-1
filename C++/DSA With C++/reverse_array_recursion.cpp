#include <iostream>
#include <vector>
using namespace std;

void reverse(int a[],int start, int end) {
    if (start >= end)
        return;
    int temp = *(a+start);
    *(a+start) = *(a+end-1);
    *(a+end-1) = temp;
    reverse(a,++start,--end);
}


int main() {
  int arr[] = {1,2,3,4,5}, size = sizeof(arr)/sizeof(arr[0]);
  reverse(arr, 0, size);
  for (int i : arr)
    cout << i << " ";
  return 0;
}