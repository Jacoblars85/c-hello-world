// Question 1

// #include <stdio.h>

// int main() {
//     int num;
//     int min_val;

//     if (scanf("%d", &min_val) != 1) {
//         return 0;
//     }

//     while (scanf("%d", &num) == 1) {
//         if (num < min_val) {
//             min_val = num;
//         }
//     }

//     printf("%d\n", min_val);

//     return 0;
// }


// Question 2

// #include <stdio.h>

// int main() {
//     int num;
//     int smallest = 21474;
//     int secondSmallest = 214748;
//     int count = 0;

//     while (scanf("%d", &num) == 1) {
//         count++;

//         if (num < smallest) {
//             secondSmallest = smallest;
//             smallest = num;

//         } else if (num < secondSmallest) {
//             secondSmallest = num;
//         }
//     }

//     if (count >= 2) {
//         printf("%d\n", smallest + secondSmallest);

//     } else if (count == 1) {
//         printf("%d\n", smallest);
//     }

//     return 0;
// }


// Question 3

// #include <stdio.h>

// int main() {
//     float temp;

//     scanf("%f", &temp);

//     if (temp <= 32) {
//         printf("FREEZING\n");

//     } else if (temp >= 212) {
//         printf("BOILING\n");

//     } else {
//         printf("LIQUID\n");
//     }

//     return 0;
// }


// Question 4

// #include <stdio.h>

// int main() {
//     int n;

//     scanf("%d", &n);

//     for(int i = 0; i < n; i++) {
//         printf("HELLO\n");
//     }

//     return 0;
// }



// Question 5

// #include <stdio.h>

// struct Rectangle {
//     int length;
//     int width;
// };

// int main() {
//     struct Rectangle r = {15, 8};

//     printf("Rectangle dimensions: %d x %d\n", r.length, r.width);

//     return 0;
// }


// Question 6

// #include <stdio.h>

// int main() {
//     int arr[5];

//     for (int i = 0; i < 5; i++) {
//         scanf("%d", &arr[i]);
//     }

//     int *ptr = arr;
//     int min_val = *ptr;

//     for (int i = 1; i < 5; i++) {
//         ptr++;
        
//         if (*ptr < min_val) {
//             min_val = *ptr;
//         }
//     }

//     printf("Minimum = %d\n", min_val);

//     return 0;
// }


// Question 7

// #include <stdio.h>

// int calculatePerimeter(int a, int b, int c) {
//     return a + b + c;
// }

// int main() {
//     int a;
//     int b;
//     int c;

//     scanf("%d", &a);
//     scanf("%d", &b);
//     scanf("%d", &c);

//     int perimeter = calculatePerimeter(a, b, c);

//     printf("Perimeter = %d\n", perimeter);

//     return 0;
// }


// Question 8

// #include <stdio.h>

// int main() {
//     double num;
//     int contains_zero = 0;

//     while (scanf("%lf", &num) == 1) {
//         if (num == 0.0) {
//             contains_zero = 1;
//         }
//     }

//     if (contains_zero) {
//         printf("CONTAINS ZERO\n");

//     } else {
//         printf("NO ZERO\n");
//     }

//     return 0;
// }


// Question 9

// #include <stdio.h>
// #include <string.h>

// int main() {
//     char str[100];

//     if (fgets(str, sizeof(str), stdin)) {
//         str[strcspn(str, "\n")] = 0;

//         printf("%zu\n", strlen(str));
//     }

//     return 0;
// }


// Question 10

// #include <stdio.h>

// int main() {
//     int a;
//     int b;
//     int c;

//     scanf("%d", &a);
//     scanf("%d", &b);
//     scanf("%d", &c);

//     if (a + b > c && a + c > b && b + c > a) {
//         printf("VALID\n");

//     } else {
//         printf("INVALID\n");
//     }

//     return 0;
// }


// Question 11

// #include <stdio.h>

// int main() {
//     printf("CSCI 1111 Final Exam!\n");
    
//     return 0;
// }










// #include <stdio.h>


// int main() {
//     printf("hello world\n");
    
//     return 0;
// }

// int main(void) {
//   int currPower;
//   char userChar;
 
//   currPower = 2;
//   userChar = 'y';
 
//   while (userChar == 'y') {
//      printf("%d\n", currPower);
//      currPower = currPower * 2;
//      scanf(" %c", &userChar);
//   }
 
//   printf("Done\n");
 
//   return 0;
// }


// int main(void) {
//    double initialSavings;  // User-entered initial savings
//    double interestRate;    // Interest rate
//    double currSavings;     // Current savings with interest
//    int i;                  // Loop variable

//    printf("Enter initial savings: ");
//    scanf("%lf", &initialSavings);

//    printf("Enter interest rate: ");
//    scanf("%lf", &interestRate);

//    printf("\nAnnual savings for 10 years: \n");

//    currSavings = initialSavings;
//    for (i = 0; i < 10; ++i) {
//       printf("$%lf\n", currSavings);
//       currSavings = currSavings + (currSavings * interestRate);
//    }

//    return 0;
// }




// #include <stdio.h>

// int main(void) {
//    const int NUM_ELEMENTS = 20;         // Number of input integers
//    int userVals[NUM_ELEMENTS];          // Array to hold the user's input integers
//    int userVals[20];          // Array to hold the user's input integers


//    int numInputs;
//    int i;

//    scanf("%d", &numInputs);

//    for (i = 0; i < numInputs; ++i) {
//       scanf("%d", &userVals[i]);
//    }

//    for (i = numInputs - 1; i >= 0; --i) {
//       printf("%d,", userVals[i]);
//    }

//    printf("\n");

//    return 0;
// }















// CSCI 1111 - Mock Final Exam Solutions
// =====================================

// === PROBLEM 1: Largest in array ===
/* Problem 1: Largest in array */
// #include <stdio.h>

// int main() {
//     int num, max;
//     if (scanf("%d", &max) != 1) {
//         return 0; /* no input */
//     }
//     while (scanf("%d", &num) == 1) {
//         if (num > max) {
//             max = num;
//         }
//     }
//     printf("%d\n", max);
//     return 0;
// }

// === PROBLEM 2: Sum of two largest ===
/* Problem 2: Sum of two largest */
// #include <stdio.h>

// int main() {
//     int num;
//     int largest = -2147483648;
//     int second = -2147483648;
//     int count = 0;
//     while (scanf("%d", &num) == 1) {
//         count++;
//         if (num > largest) {
//             second = largest;
//             largest = num;
//         } else if (num > second) {
//             second = num;
//         }
//     }
//     if (count >= 2) {
//         printf("%d\n", largest + second);
//     } else if (count == 1) {
//         printf("%d\n", largest);
//     }
//     return 0;
// }

// === PROBLEM 3: Water and Ice ===
/* Problem 3: Water and Ice */
// #include <stdio.h>

// int main() {
//     double temp;
//     scanf("%lf", &temp);
//     if (temp <= 32) {
//         printf("ICE\n");
//     } else {
//         printf("WATER\n");
//     }
//     return 0;
// }

// === PROBLEM 4: ‘HI’ × n ===
/* Problem 4: ‘HI’ × n */
// #include <stdio.h>

// int main() {
//     int n;
//     scanf("%d", &n);
//     for(int i = 0; i < n; i++) {
//         printf("HI\n");
//     }
//     return 0;
// }

// === PROBLEM 5: Point struct ===
/* Problem 5: Point struct */
// #include <stdio.h>

// struct Point {
//     int x;
//     int y;
// };

// int main() {
//     struct Point p = {10, 20};
//     printf("Point coordinates: (%d, %d)\n", p.x, p.y);
//     return 0;
// }

// === PROBLEM 6: Sum of Array Using Pointers ===
/* Problem 6: Sum of Array Using Pointers */
// #include <stdio.h>

// int main() {
//     int arr[5];
//     for(int i = 0; i < 5; i++) {
//         scanf("%d", &arr[i]);
//     }
//     int sum = 0;
//     int *ptr = arr;
//     for(int i = 0; i < 5; i++) {
//         sum += *ptr;
//         ptr++;
//     }
//     printf("Sum = %d\n", sum);
//     return 0;
// }

// === PROBLEM 7: Rectangle Area Function ===
/* Problem 7: Rectangle Area Function */
// #include <stdio.h>

// int calculateArea(int length, int width) {
//     return length * width;
// }

// int main() {
//     int length, width;
//     scanf("%d %d", &length, &width);
//     int area = calculateArea(length, width);
//     printf("Area = %d\n", area);
//     return 0;
// }

// === PROBLEM 8: Zero Product ===
/* Problem 8: Zero Product */
// #include <stdio.h>

// int main() {
//     double num;
//     int has_zero = 0;
//     while (scanf("%lf", &num) == 1) {
//         if (num == 0.0) {
//             has_zero = 1;
//         }
//     }
//     if (has_zero) {
//         printf("ZERO\n");
//     } else {
//         printf("NOT ZERO\n");
//     }
//     return 0;
// }

// === PROBLEM 9: Last Character ===
/* Problem 9: Last Character */
// #include <stdio.h>
// #include <string.h>

// int main() {
//     char str[1024];
//     fgets(str, sizeof(str), stdin);
//     int len = strlen(str);
//     if (len > 0 && str[len-1] == '\n') {
//         str[len-1] = '\0';
//         len--;
//     }
//     if (len > 0) {
//         printf("%c\n", str[len-1]);
//     }
//     return 0;
// }

// === PROBLEM 10: Get there on time? ===
/* Problem 10: Get there on time? */
// #include <stdio.h>

// int main() {
//     int dist, speed, hours;
//     scanf("%d %d %d", &dist, &speed, &hours);
//     if (dist <= speed * hours) {
//         printf("ON TIME\n");
//     } else {
//         printf("LATE\n");
//     }
//     return 0;
// }

// === PROBLEM 11: Hello World! :) ===
// /* Problem 11: Hello World! :) */
// #include <stdio.h>

// int main() {
//     printf("Hello World!\n");
//     return 0;
// }







// CSCI 1111 - Mock Final Exam 2 Solutions


// ========================================
// Problem 1: Smallest in array
// #include <stdio.h>

// int main() {
//     int num, min_val;
//     if (scanf("%d", &min_val) != 1) return 0;
//     while (scanf("%d", &num) == 1) {
//         if (num < min_val) min_val = num;
//     }
//     printf("%d\n", min_val);
//     return 0;
// }

// ========================================
// Problem 2: Sum of array
// #include <stdio.h>

// int main() {
//     int num, sum = 0;
//     while (scanf("%d", &num) == 1) {
//         sum += num;
//     }
//     printf("%d\n", sum);
//     return 0;
// }

// ========================================
// Problem 3: Even or Odd
// #include <stdio.h>

// int main() {
//     int n;
//     scanf("%d", &n);
//     if (n % 2 == 0) {
//         printf("EVEN\n");
//     } else {
//         printf("ODD\n");
//     }
//     return 0;
// }

// ========================================
// Problem 4: Count up
// #include <stdio.h>

// int main() {
//     int n;
//     scanf("%d", &n);
//     for (int i = 1; i <= n; i++) {
//         printf("%d\n", i);
//     }
//     return 0;
// }

// ========================================
// Problem 5: Student struct
// #include <stdio.h>

// struct Student {
//     int id;
//     char grade;
// };

// int main() {
//     struct Student s = {2023, 'A'};
//     printf("Student ID: %d, Grade: %c\n", s.id, s.grade);
//     return 0;
// }

// ========================================
// Problem 6: Product of Array Using Pointers
// #include <stdio.h>

// int main() {
//     int arr[5];
//     for (int i = 0; i < 5; i++) {
//         scanf("%d", &arr[i]);
//     }
//     int product = 1;
//     int *ptr = arr;
//     for (int i = 0; i < 5; i++) {
//         product *= *ptr;
//         ptr++;
//     }
//     printf("Product = %d\n", product);
//     return 0;
// }

// ========================================
// Problem 7: Rectangle Perimeter Function
// #include <stdio.h>

// int calculatePerimeter(int length, int width) {
//     return 2 * (length + width);
// }

// int main() {
//     int length, width;
//     scanf("%d %d", &length, &width);
//     int peri = calculatePerimeter(length, width);
//     printf("Perimeter = %d\n", peri);
//     return 0;
// }

// ========================================
// Problem 8: Negative Number
// #include <stdio.h>

// int main() {
//     double num;
//     int has_negative = 0;
//     while (scanf("%lf", &num) == 1) {
//         if (num < 0) has_negative = 1;
//     }
//     if (has_negative) {
//         printf("NEGATIVE\n");
//     } else {
//         printf("NON-NEGATIVE\n");
//     }
//     return 0;
// }

// ========================================
// Problem 9: First Character
// #include <stdio.h>

// int main() {
//     char c;
//     scanf("%c", &c);
//     printf("%c\n", c);
//     return 0;
// }

// ========================================
// Problem 10: Divisible?
// #include <stdio.h>

// int main() {
//     int a, b;
//     scanf("%d %d", &a, &b);
//     if (b != 0 && a % b == 0) {
//         printf("DIVISIBLE\n");
//     } else {
//         printf("NOT DIVISIBLE\n");
//     }
//     return 0;
// }

// ========================================
// Problem 11: Simple Print
// #include <stdio.h>

// int main() {
//     printf("CSCI 1111 is awesome!\n");
//     return 0;
// }



// CSCI 1111 - Mock Final Exam 3 Solutions

// ========================================
// Problem 1: Count Evens
// #include <stdio.h>

// int main() {
//     int num, count = 0;
//     while (scanf("%d", &num) == 1) {
//         if (num % 2 == 0) count++;
//     }
//     printf("%d\n", count);
//     return 0;
// }

// ========================================
// Problem 2: Array Range
// #include <stdio.h>
// #include <limits.h>

// int main() {
//     int num;
//     int min_val = INT_MAX;
//     int max_val = INT_MIN;
//     int has_input = 0;
//     while (scanf("%d", &num) == 1) {
//         if (!has_input) {
//             min_val = max_val = num;
//             has_input = 1;
//         } else {
//             if (num < min_val) min_val = num;
//             if (num > max_val) max_val = num;
//         }
//     }
//     if (has_input) {
//         printf("%d\n", max_val - min_val);
//     }
//     return 0;
// }

// ========================================
// Problem 3: Positive Negative Zero
// #include <stdio.h>

// int main() {
//     int n;
//     scanf("%d", &n);
//     if (n > 0) {
//         printf("POSITIVE\n");
//     } else if (n < 0) {
//         printf("NEGATIVE\n");
//     } else {
//         printf("ZERO\n");
//     }
//     return 0;
// }

// ========================================
// Problem 4: Count Down
// #include <stdio.h>

// int main() {
//     int n;
//     scanf("%d", &n);
//     for (int i = n; i >= 1; i--) {
//         printf("%d\n", i);
//     }
//     return 0;
// }

// ========================================
// Problem 5: Vector struct
// #include <stdio.h>

// struct Vector {
//     int x;
//     int y;
// };

// int main() {
//     struct Vector v = {3, 4};
//     printf("Vector components: (%d, %d)\n", v.x, v.y);
//     return 0;
// }

// ========================================
// Problem 6: Sum of Squares Using Pointers
// #include <stdio.h>

// int main() {
//     int arr[5];
//     for (int i = 0; i < 5; i++) {
//         scanf("%d", &arr[i]);
//     }
//     int sum_squares = 0;
//     int *ptr = arr;
//     for (int i = 0; i < 5; i++) {
//         sum_squares += (*ptr) * (*ptr);
//         ptr++;
//     }
//     printf("Sum of squares = %d\n", sum_squares);
//     return 0;
// }

// ========================================
// Problem 7: Box Volume Function
// #include <stdio.h>

// int calculateVolume(int length, int width, int height) {
//     return length * width * height;
// }

// int main() {
//     int l, w, h;
//     scanf("%d %d %d", &l, &w, &h);
//     int vol = calculateVolume(l, w, h);
//     printf("Volume = %d\n", vol);
//     return 0;
// }

// ========================================
// Problem 8: Sum Parity
// #include <stdio.h>

// int main() {
//     int num, sum = 0;
//     while (scanf("%d", &num) == 1) {
//         sum += num;
//     }
//     if (sum % 2 == 0) {
//         printf("EVEN SUM\n");
//     } else {
//         printf("ODD SUM\n");
//     }
//     return 0;
// }

// ========================================
// Problem 9: String Length
// #include <stdio.h>
// #include <string.h>

// int main() {
//     char str[1024];
//     if (fgets(str, sizeof(str), stdin)) {
//         str[strcspn(str, "\n")] = 0;  // remove trailing newline
//         printf("%zu\n", strlen(str));
//     }
//     return 0;
// }

// ========================================
// Problem 10: Leap Year
// #include <stdio.h>

// int main() {
//     int year;
//     scanf("%d", &year);
//     if ((year % 4 == 0 && year % 100 != 0) || (year % 400 == 0)) {
//         printf("LEAP\n");
//     } else {
//         printf("NOT LEAP\n");
//     }
//     return 0;
// }

// ========================================
// Problem 11: Simple Print
// #include <stdio.h>

// int main() {
//     printf("CSCI 1111 rocks!\n");
//     return 0;
// }






// CSCI 1111 - Mock Final Exam 4 Solutions


// ========================================
// Problem 1: Count Odds
// #include <stdio.h>

// int main() {
//     int num, count = 0;
//     while (scanf("%d", &num) == 1) {
//         if (num % 2 != 0) count++;
//     }
//     printf("%d\n", count);
//     return 0;
// }

// ========================================
// Problem 2: Sum of Evens
// #include <stdio.h>

// int main() {
//     int num, sum = 0;
//     while (scanf("%d", &num) == 1) {
//         if (num % 2 == 0) sum += num;
//     }
//     printf("%d\n", sum);
//     return 0;
// }

// ========================================
// Problem 3: Water States
// #include <stdio.h>

// int main() {
//     float temp;
//     scanf("%f", &temp);
//     if (temp <= 0) {
//         printf("FREEZING\n");
//     } else if (temp >= 100) {
//         printf("BOILING\n");
//     } else {
//         printf("LIQUID\n");
//     }
//     return 0;
// }

// ========================================
// Problem 4: Multiples of 3
// #include <stdio.h>

// int main() {
//     int n;
//     scanf("%d", &n);
//     for (int i = 1; i <= n; i++) {
//         printf("%d\n", 3 * i);
//     }
//     return 0;
// }

// ========================================
// Problem 5: Circle struct
// #include <stdio.h>

// struct Circle {
//     int radius;
// };

// int main() {
//     struct Circle c = {5};
//     printf("Circle radius: %d\n", c.radius);
//     return 0;
// }

// ========================================
// Problem 6: Maximum in Array Using Pointers
// #include <stdio.h>

// int main() {
//     int arr[5];
//     for (int i = 0; i < 5; i++) {
//         scanf("%d", &arr[i]);
//     }
//     int *ptr = arr;
//     int max_val = *ptr;
//     for (int i = 1; i < 5; i++) {
//         ptr++;
//         if (*ptr > max_val) max_val = *ptr;
//     }
//     printf("Maximum = %d\n", max_val);
//     return 0;
// }

// ========================================
// Problem 7: Box Surface Area Function
// #include <stdio.h>

// int calculateSurfaceArea(int length, int width, int height) {
//     return 2 * (length * width + length * height + width * height);
// }

// int main() {
//     int l, w, h;
//     scanf("%d %d %d", &l, &w, &h);
//     int area = calculateSurfaceArea(l, w, h);
//     printf("Surface area = %d\n", area);
//     return 0;
// }

// ========================================
// Problem 8: Sorted?
// #include <stdio.h>

// int main() {
//     int num, prev;
//     int sorted = 1;
//     int first = 1;
//     while (scanf("%d", &num) == 1) {
//         if (!first && num < prev) {
//             sorted = 0;
//         }
//         prev = num;
//         first = 0;
//     }
//     if (sorted) {
//         printf("SORTED\n");
//     } else {
//         printf("UNSORTED\n");
//     }
//     return 0;
// }

// ========================================
// Problem 9: Count Vowels
// #include <stdio.h>
// #include <string.h>
// #include <ctype.h>

// int main() {
//     char str[1024];
//     if (fgets(str, sizeof(str), stdin)) {
//         str[strcspn(str, "\n")] = 0;
//         int count = 0;
//         for (int i = 0; str[i] != '\0'; i++) {
//             char c = tolower(str[i]);
//             if (c == 'a' || c == 'e' || c == 'i' || c == 'o' || c == 'u') {
//                 count++;
//             }
//         }
//         printf("%d\n", count);
//     }
//     return 0;
// }

// ========================================
// Problem 10: Triangle Validity
// #include <stdio.h>

// int main() {
//     int a, b, c;
//     scanf("%d %d %d", &a, &b, &c);
//     if (a + b > c && a + c > b && b + c > a) {
//         printf("VALID TRIANGLE\n");
//     } else {
//         printf("INVALID TRIANGLE\n");
//     }
//     return 0;
// }

// ========================================
// Problem 11: Simple Print
// #include <stdio.h>

// int main() {
//     printf("CSCI 1111 is the best!\n");
//     return 0;
// }