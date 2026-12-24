#include <stdio.h>
#include <time.h>

int get_year(const struct tm *date){return date->tm_year +1900;}
int get_month(const struct tm *date){return date->tm_mon +1;}
int get_day(const struct tm *date){return date->tm_mday;}

int main(void){
    time_t now_t = time(NULL);
    struct tm *now = localtime(&now_t);

    printf("year = %d\n", now->tm_year);
    printf("mouth = %d\n", now->tm_mon);
    printf("date = %d\n", now->tm_mday);
    return 0;
}
