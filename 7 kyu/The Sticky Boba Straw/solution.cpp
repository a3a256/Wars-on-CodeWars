#include <span>

int boba_drunk(int width, std::span<const int> bobas) {
  int res = 0;
  for(auto it: bobas){
    if(it <= width){
      res++;
      width--;
    }else{
      break;
    }
  }
  return res;
}
