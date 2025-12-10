/*
 * Program Description:
 * Calculates the sum of two integers using pointers only.
 */

 #include <stdio.h>

 int main() {
     int num1, num2, sum;
     int *ptr1 = &num1, *ptr2 = &num2, *ptrSum = &sum;
 
     printf("Enter two integers: ");
     scanf("%d %d", ptr1, ptr2);
 
     *ptrSum = *ptr1 + *ptr2;
 
     printf("The sum of %d and %d is %d\n", *ptr1, *ptr2, *ptrSum);
 
     return 0;
 }
 