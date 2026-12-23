std::string triangle(std::string row_str) {
  std::string temp = "";
  int i;
  while(row_str.size() > 1){
    for(i=0; i<row_str.size()-1; i++){
      if(row_str[i] == row_str[i+1]){
        temp += row_str[i];
      }else if((row_str[i] == 'R' && row_str[i+1] == 'G') || (row_str[i] == 'G' && row_str[i+1] == 'R')){
        temp += 'B';
      }else if((row_str[i] == 'B' && row_str[i+1] == 'G') || (row_str[i] == 'G' && row_str[i+1] == 'B')){
        temp += 'R';
      }else if((row_str[i] == 'B' && row_str[i+1] == 'R') || (row_str[i] == 'R' && row_str[i+1] == 'B')){
        temp += 'G';
      }
    }
    row_str = temp;
    temp = "";
  }
  return row_str;
}
