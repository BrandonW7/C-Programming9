/*
 * Program Description:
 * This program copies the contents of one float array into another using pointer notation.
 */

 #include <stdio.h>

 #define SIZE 3
 
 int main() {
     float array1[SIZE], array2[SIZE];
     float *ptr1 = array1, *ptr2 = array2;
 
     // Input values
     printf("Enter %d float values:\n", SIZE);
     for (int i = 0; i < SIZE; i++) {
         scanf("%f", ptr1 + i); // using pointer arithmetic
     }
 
     // Copy using pointer notation
     for (int i = 0; i < SIZE; i++) {
         *(ptr2 + i) = *(ptr1 + i);
     }
 
     // Output contents of both arrays
     printf("\nContents of array1:\n");
     for (int i = 0; i < SIZE; i++) {
         printf("%.2f ", *(ptr1 + i));
     }
 
     printf("\nContents of array2:\n");
     for (int i = 0; i < SIZE; i++) {
         printf("%.2f ", *(ptr2 + i));
     }
 
     printf("\n");
     return 0;
 }
 