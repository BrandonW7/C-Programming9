/*
 * Program Description:
 * Demonstrates pointer manipulation and dereferencing for two float variables.
 */

 #include <stdio.h>

 int main() {
     float input1, input2;
     float *ptr1, *ptr2;
 
     printf("Enter two float values:\n");
     scanf("%f %f", &input1, &input2);
 
     // Assign pointers
     ptr1 = &input1;
     ptr2 = &input2;
 
     // Print addresses of variables
     printf("Address of input1: %p\n", (void*)&input1);
     printf("Address of input2: %p\n", (void*)&input2);
 
     // Print addresses of the pointers themselves
     printf("Address of ptr1: %p\n", (void*)&ptr1);
     printf("Address of ptr2: %p\n", (void*)&ptr2);
 
     // Print addresses they point to
     printf("ptr1 points to: %p\n", (void*)ptr1);
     printf("ptr2 points to: %p\n", (void*)ptr2);
 
     // Print dereferenced values
     printf("*ptr1 = %.2f\n", *ptr1);
     printf("*ptr2 = %.2f\n", *ptr2);
 
     return 0;
 }
 