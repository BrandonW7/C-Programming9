/*
 * Program Description:
 * Explores pointer type compatibility and behavior of dereferencing with different formats.
 */

 #include <stdio.h>

 int main() {
     int num1 = 50;
     char char1 = 'A';
     int *ptr1 = &num1;
     char *ptr2 = &char1;
 
     // This is incorrect: int *ptr3 = &char1; causes a warning or undefined behavior.
     // To demonstrate safely:
     int *ptr3 = (int*)&char1; // Force cast (unsafe, but compiles)
 
     printf("ptr3 as integer: %d\n", *ptr3); // Reads char memory as int
     printf("ptr3 as char: %c\n", *((char*)ptr3)); // Reads properly as char
 
     // Explanation:
     // ptr3 points to a 1-byte char, but we are treating it like a 4-byte int.
     // This causes unpredictable behavior and should be avoided in real programs.
 
     return 0;
 }
 