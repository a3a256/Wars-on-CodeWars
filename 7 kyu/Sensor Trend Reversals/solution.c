#include <stddef.h>

unsigned count_direction_changes(size_t length, const int readings[length]) {
  if(length <= 1){return 0;}
  int i, changes = 0, prev = -1;
  for(i=0; i<length-1; i++){
    if(prev == -1){
      if(readings[i] < readings[i+1]){
        prev = 0;
      }else if(readings[i] > readings[i+1]){
        prev = 1;
      }
    }else{
      if(readings[i] < readings[i+1]){
        if(prev != 0){
          changes++;
        }
        prev = 0;
      }else if(readings[i] > readings[i+1]){
        if(prev != 1){
          changes++;
        }
        prev = 1;
      }
    }
  }
  return changes;
}
