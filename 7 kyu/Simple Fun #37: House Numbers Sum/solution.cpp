#include <vector>

int house_numbers_sum(const std::vector<int> &arr)
{
  int total = 0, i = 0;
  while(arr[i] != 0){
    total += arr[i];
    i++;
  }
  return total; //coding and coding..
}
