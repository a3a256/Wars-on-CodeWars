#include <string>

bool am_i_afraid(const std::string &day, int num)
{
  if(day == "Monday"){return num == 12;}
  if(day == "Tuesday"){return num > 95;}
  if(day == "Wednesday"){return num == 34;}
  if(day == "Thursday"){return num == 0;}
  if(day == "Friday"){return num%2 == 0;}
  if(day == "Saturday"){return num == 56;}
    //Help me...
    return num == 666 || num == -666;
}
