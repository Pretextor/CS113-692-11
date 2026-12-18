#include <stdio.h>
#include <stdlib.h>

int main(){
    char num[8];
    fgets(num, 8, stdin);
    int nums = atoi(num);
    while(nums >= 0){
        printf("%d\n",nums); 
        nums--;
    }
}