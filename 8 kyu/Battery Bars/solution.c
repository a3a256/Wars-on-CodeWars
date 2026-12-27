//  do not allocate memory for a return value
//  write result to your provided array *bars

void battery_bars(unsigned percent, char *bars) {
  bars[0] = '[';
  bars[1] = '.';
  bars[2] = '.';
  bars[3] = '.';
  bars[4] = '.';
  bars[5] = '.';
  bars[6] = ']';
  int i;
  for(i=1; i<=percent/20; i++){
    bars[i] = '#';
  }
  bars[7] ='\0';
}
