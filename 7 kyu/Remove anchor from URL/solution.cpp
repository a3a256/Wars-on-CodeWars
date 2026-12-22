std::string replaceAll(std::string str) {
  int i;
  for(i=0; i<str.size(); i++){
    if(str[i] == '#'){
      return str.substr(0, i);
    }
  }
  return str;  
}
