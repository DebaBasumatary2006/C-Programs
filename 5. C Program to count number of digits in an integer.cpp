5. C Program to count number of digits in an integer 
#include <stdio.h> 
int main() { 
    int num, count = 0; 
    printf("Enter a number: "); 
    scanf("%d", &num); 
    while(num != 0) { 
        num /= 10; 
        count++; 
    } 
    printf("Number of digits is %d\n", count); 
    return 0; 
