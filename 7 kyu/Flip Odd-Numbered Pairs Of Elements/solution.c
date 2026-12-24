#include <stddef.h>

//  do not allocate memory for an outcome
//  instead write to pre-allocated result

void flip_pairs(size_t length, const int numbers[length], int result[length]) {
  int i, pairs = 1, temp;
  for(i=0; i<length; i+=2){
    if(i == length-1){
      result[i] = numbers[i];
      break;
    }else{
      if(pairs%2 != 0){
        result[i] = numbers[i+1];
        result[i+1] = numbers[i];
      }else{
        result[i] = numbers[i];
        result[i+1] = numbers[i+1];
      }
    }
    pairs++;
  }
}
