#include <iostream>
#include <vector>
using namespace std;

int main() {
  vector <int> nums = {0,1,2,2,3,0,4,2};
  int size = nums.size(), val = 2;
  for (int i = 0; i < nums.size(); i++) {
      if (nums[i] == val) {
          nums.erase(nums.begin() + i--);
      }
  }
  for (int x : nums) {
    cout << x << " ";
  }
  return 0;
}