#include <stdio.h>

int main() {

   int day,month,year,leapyear,daysinmonth,valid;
    scanf("%d %d %d", &day, &month, &year);
    leapyear = (year%400 == 0) || (year%4==0 && year%100 !=0);
    daysinmonth = (month==2)? (leapyear?29:28):(month==4 || month ==6 || month ==9 || month == 11)? 30:31;
    valid = (year>= 1) && (month>=1 && month<=12) && (day>=1 && day <= daysinmonth);
    valid ? printf("ACCEPTED"): printf("REJECTED");
    
    
    
    return 0;
}