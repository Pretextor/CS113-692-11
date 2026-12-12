#include <stdio.h>
#include <stdlib.h>
int main()
{
    char hour_str[16], min_str[16];

    printf("Enter hour: ");
    fgets(hour_str, 16, stdin);

    printf("Enter minute: ");
    fgets(min_str, 16, stdin);

    int hour = atoi(hour_str);
    int minute = atoi(min_str);

    printf("Time is %02d:%02d", hour, minute);
    return 0;
}