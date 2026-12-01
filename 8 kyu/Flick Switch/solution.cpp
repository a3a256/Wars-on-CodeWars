#include <vector>
#include <string>

std::vector<bool> flick_switch(const std::vector<std::string>& arr)
{
  std::vector<bool> res;
  int i;
  for(i=0; i<arr.size(); i++){
    if(i == 0){
      if(arr[i] == "flick"){
        res.push_back(false);
      }else{
        res.push_back(true);
      }
    }else{
      if(arr[i] == "flick"){
        res.push_back(!res.back());
      }else{
        res.push_back(res.back());
      }
    }
  }
  return res;
}
