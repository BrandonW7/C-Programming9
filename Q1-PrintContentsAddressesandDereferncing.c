/*
 * Program Description:
 * Demonstrates pointer usage with an integer, character, and their corresponding pointers.
 */

 #include <stdio.h>

 int main() {
     int num1 = 42;
     char char1 = 'D';
     int *ptr1 = &num1;
     char *ptr2 = &char1;
 
     // a) Print values and addresses
     printf("num1 = %d, address = %p\n", num1, (void*)&num1);
     printf("char1 = %c, address = %p\n", char1, (void*)&char1);
 
     // b) Print values stored in pointers
     printf("ptr1 contains = %p\n", (void*)ptr1);
     printf("ptr2 contains = %p\n", (void*)ptr2);
 
     // c) Dereferencing pointers
     printf("*ptr1 = %d\n", *ptr1);
     printf("*ptr2 = %c\n", *ptr2);
 
     // d) Address of the pointers themselves
     printf("Address of ptr1 = %p\n", (void*)&ptr1);
     printf("Address of ptr2 = %p\n", (void*)&ptr2);
 
     return 0;
 }
 