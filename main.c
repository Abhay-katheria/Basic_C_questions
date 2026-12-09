// 1. Print "Hello, World!"
#include <stdio.h>
int main() {
    printf("Hello, World!\n");
    return 0;
}

// 2. Print your name, age, and country
#include <stdio.h>
int main() {
    printf("Name: Alex\nAge: 20\nCountry: India\n");
    return 0;
}

// 3. Print a number
#include <stdio.h>
int main() {
    int num = 42;
    printf("%d\n", num);
    return 0;
}

// 4. Print a float number
#include <stdio.h>
int main() {
    float f = 3.14159f;
    printf("%.2f\n", f);
    return 0;
}

// 5. Print a character
#include <stdio.h>
int main() {
    char ch = 'A';
    printf("%c\n", ch);
    return 0;
}

// 6. Print integer, float, and char values in one line
#include <stdio.h>
int main() {
    int a = 10; 
    float b = 20.5f; 
    char c = 'Z';
    printf("Int: %d, Float: %.2f, Char: %c\n", a, b, c);
    return 0;
}

// 7. Use \n and \t in a print statement
#include <stdio.h>
int main() {
    printf("Item\tPrice\nApple\t$1.00\nBanana\t$0.50\n");
    return 0;
}

// 8. Print a number in decimal, octal, and hexadecimal format
#include <stdio.h>
int main() {
    int num = 100;
    printf("Dec: %d, Oct: %o, Hex: %X\n", num, num, num);
    return 0;
}

// 9. Display multiple lines of text using printf()
#include <stdio.h>
int main() {
    printf("Line 1\nLine 2\nLine 3\n");
    return 0;
}

// 10. Use sizeof() to print the size of int, float, char, and double
#include <stdio.h>
int main() {
    printf("int: %zu, float: %zu, char: %zu, double: %zu bytes\n",
           sizeof(int), sizeof(float), sizeof(char), sizeof(double));
    return 0;
}

// 11. Declare an integer variable and assign a value
#include <stdio.h>
int main() { 
    int x = 25; 
    return 0; 
}

// 12. Declare a float variable and assign a value
#include <stdio.h>
int main() { 
    float val = 9.8f; 
    return 0; 
}

// 13. Declare a character variable and assign a value
#include <stdio.h>
int main() { 
    char grade = 'O'; 
    return 0; 
}

// 14. Declare multiple variables in one line
#include <stdio.h>
int main() { 
    int a = 1, b = 2, c = 3; 
    return 0; 
}

// 15. Print the value of variables after assigning
#include <stdio.h>
int main() {
    int score = 100;
    printf("Score: %d\n", score);
    return 0;
}

// 16. Use constants (#define) for values like pi
#include <stdio.h>
#define PI 3.14159
int main() {
    printf("Constant PI: %.5f\n", PI);
    return 0;
}

// 17. Change the value of a variable and print before/after
#include <stdio.h>
int main() {
    int count = 5;
    printf("Before: %d\n", count);
    count = 10;
    printf("After: %d\n", count);
    return 0;
}

// 18. Input and display an integer using scanf() and printf()
#include <stdio.h>
int main() {
    int n;
    scanf("%d", &n);
    printf("Integer: %d\n", n);
    return 0;
}

// 19. Input and display a float value
#include <stdio.h>
int main() {
    float f;
    scanf("%f", &f);
    printf("Float: %.2f\n", f);
    return 0;
}

// 20. Input and display a character
#include <stdio.h>
int main() {
    char ch;
    scanf(" %c", &ch); // The space before %c ignores trailing whitespace/newlines
    printf("Character: %c\n", ch);
    return 0;
}

// 21. Input two integers and print their sum
#include <stdio.h>
int main() {
    int a, b; 
    scanf("%d %d", &a, &b);
    printf("Sum: %d\n", a + b);
    return 0;
}

// 22. Input two integers and print their difference
#include <stdio.h>
int main() {
    int a, b; 
    scanf("%d %d", &a, &b);
    printf("Difference: %d\n", a - b);
    return 0;
}

// 23. Input two integers and print their product
#include <stdio.h>
int main() {
    int a, b; 
    scanf("%d %d", &a, &b);
    printf("Product: %d\n", a * b);
    return 0;
}

// 24. Input two integers and print their quotient
#include <stdio.h>
int main() {
    int a, b; 
    scanf("%d %d", &a, &b);
    if (b != 0) printf("Quotient: %d\n", a / b);
    return 0;
}

// 25. Input two integers and print their remainder
#include <stdio.h>
int main() {
    int a, b; 
    scanf("%d %d", &a, &b);
    if (b != 0) printf("Remainder: %d\n", a % b);
    return 0;
}

// 26. Add three integers and display the result
#include <stdio.h>
int main() {
    int a, b, c; 
    scanf("%d %d %d", &a, &b, &c);
    printf("Total: %d\n", a + b + c);
    return 0;
}

// 27. Subtract one number from another and print the result
#include <stdio.h>
int main() {
    int a, b; 
    scanf("%d %d", &a, &b);
    printf("Result: %d\n", a - b);
    return 0;
}

// 28. Multiply three integers and print the output
#include <stdio.h>
int main() {
    int a, b, c; 
    scanf("%d %d %d", &a, &b, &c);
    printf("Product: %d\n", a * b * c);
    return 0;
}

// 29. Divide an integer by 2 and print the result
#include <stdio.h>
int main() {
    int a; 
    scanf("%d", &a);
    printf("Halved: %d\n", a / 2);
    return 0;
}

// 30. Find the average of three integers
#include <stdio.h>
int main() {
    int a, b, c; 
    scanf("%d %d %d", &a, &b, &c);
    printf("Average: %.2f\n", (float)(a + b + c) / 3.0f);
    return 0;
}

// 31. Input two float numbers and print their sum
#include <stdio.h>
int main() {
    float a, b; 
    scanf("%f %f", &a, &b);
    printf("Sum: %.2f\n", a + b);
    return 0;
}

// 32. Input two float numbers and print their difference
#include <stdio.h>
int main() {
    float a, b; 
    scanf("%f %f", &a, &b);
    printf("Difference: %.2f\n", a - b);
    return 0;
}

// 33. Input two float numbers and print their product
#include <stdio.h>
int main() {
    float a, b; 
    scanf("%f %f", &a, &b);
    printf("Product: %.2f\n", a * b);
    return 0;
}

// 34. Input two float numbers and print their quotient
#include <stdio.h>
int main() {
    float a, b; 
    scanf("%f %f", &a, &b);
    if (b != 0.0f) printf("Quotient: %.2f\n", a / b);
    return 0;
}

// 35. Find the average of three float numbers
#include <stdio.h>
int main() {
    float a, b, c; 
    scanf("%f %f %f", &a, &b, &c);
    printf("Average: %.2f\n", (a + b + c) / 3.0f);
    return 0;
}

// 36. Find the square of a float number
#include <stdio.h>
int main() {
    float x; 
    scanf("%f", &x);
    printf("Square: %.2f\n", x * x);
    return 0;
}

// 37. Find the cube of a float number
#include <stdio.h>
int main() {
    float x; 
    scanf("%f", &x);
    printf("Cube: %.2f\n", x * x * x);
    return 0;
}

// 38. Perform all arithmetic operations on two float numbers
#include <stdio.h>
int main() {
    float a, b; 
    scanf("%f %f", &a, &b);
    printf("+: %.2f | -: %.2f | *: %.2f | /: %.2f\n", 
           a + b, a - b, a * b, b != 0.0f ? (a / b) : 0.0f);
    return 0;
}

// 39. Calculate the result of (a + b) / 2 where a and b are float inputs
#include <stdio.h>
int main() {
    float a, b; 
    scanf("%f %f", &a, &b);
    printf("Midpoint: %.2f\n", (a + b) / 2.0f);
    return 0;
}

// 40. Input a float and find 10% of it
#include <stdio.h>
int main() {
    float val; 
    scanf("%f", &val);
    printf("10 percent: %.2f\n", val * 0.10f);
    return 0;
}

// 41. Calculate Simple Interest: SI = (P * R * T) / 100
#include <stdio.h>
int main() {
    float p, r, t; 
    scanf("%f %f %f", &p, &r, &t);
    printf("SI: %.2f\n", (p * r * t) / 100.0f);
    return 0;
}

// 42. Area of a Rectangle: L * B
#include <stdio.h>
int main() {
    float l, b; 
    scanf("%f %f", &l, &b);
    printf("Area: %.2f\n", l * b);
    return 0;
}

// 43. Area of a Triangle: 0.5 * B * H
#include <stdio.h>
int main() {
    float b, h; 
    scanf("%f %f", &b, &h);
    printf("Area: %.2f\n", 0.5f * b * h);
    return 0;
}

// 44. Area of a Circle: pi * r^2 (Use #define PI 3.14)
#include <stdio.h>
#define PI_MATH 3.14
int main() {
    float r; 
    scanf("%f", &r);
    printf("Area: %.2f\n", PI_MATH * r * r);
    return 0;
}

// 45. Circumference of a Circle: 2 * pi * r
#include <stdio.h>
#define PI_MATH 3.14
int main() {
    float r; 
    scanf("%f", &r);
    printf("Circumference: %.2f\n", 2.0f * PI_MATH * r);
    return 0;
}

// 46. Celsius to Fahrenheit: F = C * 9/5 + 32
#include <stdio.h>
int main() {
    float c; 
    scanf("%f", &c);
    printf("Fahrenheit: %.2f\n", (c * 9.0f / 5.0f) + 32.0f);
    return 0;
}

// 47. Fahrenheit to Celsius: C = (F - 32) * 5/9
#include <stdio.h>
int main() {
    float f; 
    scanf("%f", &f);
    printf("Celsius: %.2f\n", (f - 32.0f) * 5.0f / 9.0f);
    return 0;
}

// 48. Convert meters to kilometers: km = m / 1000
#include <stdio.h>
int main() {
    float m; 
    scanf("%f", &m);
    printf("Kilometers: %.3f\n", m / 1000.0f);
    return 0;
}

// 49. Volume of a Cube: side^3
#include <stdio.h>
int main() {
    float side; 
    scanf("%f", &side);
    printf("Volume: %.2f\n", side * side * side);
    return 0;
}

// 50. Swap two numbers using a third variable
#include <stdio.h>
int main() {
    int a, b, temp;
    scanf("%d %d", &a, &b);
    temp = a;
    a = b;
    b = temp;
    printf("Swapped: a = %d, b = %d\n", a, b);
    return 0;
}

