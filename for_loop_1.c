#include <stdio.h>
// students present from 1 to 100
 int main()
 {
    for(int i=1; i<=100; i++)
    {
        printf("\nStudent %d is present", i);  //stops at i=101 because the condition i<=100 is false when i=101
    } 
    return 0;
 }