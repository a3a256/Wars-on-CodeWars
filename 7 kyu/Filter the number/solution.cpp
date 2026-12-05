#include <string>

long long filter_string(const std::string &value)
{
  std::string nums = "";
  for(char c: value){
    if(c - '0' >= 0 && c - '0' <= 9){
      nums += c;
    }
  }
  return std::stol(nums); // complete this function :)
}
