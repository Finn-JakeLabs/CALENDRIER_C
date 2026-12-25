#include <stdio.h>
#include <time.h>

int get_year(const struct tm *date){return date->tm_year +1900;}
int get_month(const struct tm *date){return date->tm_mon +1;}
int get_day(const struct tm *date){return date->tm_mday;}

int get_year_tm(int year){return year -1900;}
int get_month_tm(int month){return month-1;}

int premier_weekday(int)

int main(void){
    struct tm date = {0};

    date.tm_year = get_year_tm(2026);
    date.tm_mon = get_month_tm(09);
    date.tm_mday = 1;

    mktime(&date);
    printf("premier jour du week ; %d\n", date.tm_wday);
    return 0;
}
