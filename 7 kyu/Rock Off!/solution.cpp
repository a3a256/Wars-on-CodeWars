#include <vector>
#include <string>

std::string solve_rock_off(const std::vector<int> &alice, const std::vector<int> &bob)
{
  int a = 0, b = 0, i;
  for(i=0; i<alice.size(); i++){
    a += alice[i] > bob[i];
    b += bob[i] > alice[i];
  }
  std::string res = "";
  res += std::to_string(a);
  res += ", ";
  res += std::to_string(b);
  res += ": ";
  if(a > b){
    res += "Alice made \"Kurt\" proud!";
  }else if(a < b){
    res += "Bob made \"Jeff\" proud!";
  }else{
    res += "that looks like a \"draw\"! Rock on!";
  }
  return res; // Do your magic!
}
