#include <string>
#include <bitset>

bool shared_bits(long a, long b){
  std::string one = std::bitset<128>(a).to_string();
  std::string two = std::bitset<128>(b).to_string();
  int i, count;
  count = 0;
  for(i=0; i<one.size(); i++){
    if(one[i] == two[i] && one[i] == '1'){
      count++;
    }
  }
  //  <---- code away!
  return count >= 2;
}
