#include <vector>
#include <string>
#include <algorithm>

struct{
  inline bool operator() (std::string &a, std::string &b){
    return a.size() < b.size();
  }
}cmp;

std::vector<std::string> sortByLength(std::vector<std::string> array){
  std::sort(array.begin(), array.end(), cmp);
  return array;    
}
