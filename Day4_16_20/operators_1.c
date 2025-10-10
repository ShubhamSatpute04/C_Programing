/*
C_16
Relational Operators
<
>
<=
>=
==
!=
for comparison format specifier must %d o/w no output
associativity is from left to right.
cant compare strings for strings it compare address so wrong result

*/
#include <stdio.h>

int main(void)
{
    int a = 10;
    char c = 'a'; // ASCII value of 'a' is 97

    // Prints the result of a < c using various format specifiers
    printf("%%d %d\n", a < c); // %d 1
    // %d prints the result of the comparison (a < c), which is 1 (true)

    printf("%%c %c\n", a < c); // %c (non-printable character, likely will not display)
    // %c prints the result of the comparison as a character. 1 corresponds to the non-printable character ASCII 1 (SOH).

    printf("%%f %f\n", (float)(a < c)); // %f 0.000000
    // %f prints the result of the comparison as a floating-point number. Since the result is 1, it gets printed as 0.000000 (default float formatting).

    printf("%%u %u\n", a < c); // %u 1
    // %u prints the result as an unsigned integer. Since the result of the comparison is 1, it prints 1.

    printf("%%x %x\n", a < c); // %x 1
    // %x prints the result of the comparison in hexadecimal. 1 in decimal is also 1 in hexadecimal.

    printf("%%p %p\n", (void *)&a); // %p 0x7ffde89bfb1c (example address, will vary)
    // %p prints the memory address of the variable. It will show the address of the variable 'a'. This will vary depending on your system.

    printf("%%o %o\n", a < c); // %o 1
    // %o prints the result of the comparison in octal. Since 1 is the result, it prints 1 (in octal).

    printf("%%e %e\n", (double)(a < c)); // %e 8.009098e-307
    // %e prints the result of the comparison in scientific notation. Since the result is 1 (converted to a double), the output is a very small value: 8.009098e-307.

    printf("%%g %g\n", (double)(a < c)); // %g 8.0091e-307
    // %g prints the result in the most compact form (either scientific notation or floating-point). Here, it's represented in scientific form: 8.0091e-307.

    printf("%%G %G\n", (double)(a < c)); // %G 8.0091E-307
    // %G works like %g but uses uppercase 'E' for scientific notation. It prints: 8.0091E-307.

    return 0;
}
/*
MCQ
Sure! Here's a set of **50 MCQs** based on operator precedence, increment/decrement operations, and related topics in C. These questions will test your understanding of various concepts, including **arithmetic, relational, logical operators**, and **postfix/prefix operations** in C.

---

### **1. Operator Precedence and Associativity**

Given the following code:

```c
int a = 5, b = 10, c;
c = a++ + ++b;
printf("%d", c);
```

What will be printed by the code?

A) 15
B) 16
C) 14
D) 18

---

### **2. Increment and Assignment**

Consider the following code:

```c
int a = 2, b = 5, c;
c = a++ + b++;
printf("%d", c);
```

What will the value of `c` be after executing this code?

A) 7
B) 8
C) 6
D) 9

---

### **3. Expression Evaluation**

What will be printed by this code?

```c
int a = 3, b = 5, c = 7, d = 10;
printf("%d", a++ + c == b > d < c + a);
```

A) 1
B) 0
C) Compilation Error
D) Undefined Behavior

---

### **4. Combined Increment and Comparison**

Given the following code:

```c
int a = 4, b = 7, c = 10;
printf("%d", a++ + b-- == ++c > a < b + c);
```

What will be printed by the code?

A) 1
B) 0
C) Compilation Error
D) Undefined Behavior

---

### **5. Increment and Arithmetic**

What will be the result of this expression?

```c
int a = 5, b = 3, c;
c = a++ + --b;
printf("%d", c);
```

A) 8
B) 9
C) 7
D) 6

---

### **6. Assignment and Comparison**

Consider the following code:

```c
int a = 2, b = 4, c = 6;
printf("%d", a++ + c == b < a + c);
```

What will be the printed value?

A) 1
B) 0
C) 2
D) Undefined Behavior

---

### **7. Complex Expression Evaluation**

Given this code:

```c
int a = 3, b = 8, c = 4, d = 2;
printf("%d", a + c == b > d < a + b);
```

What will be printed by this code?

A) 1
B) 0
C) Undefined Behavior
D) Compilation Error

---

### **8. Combined Increment and Postfix**

Consider the code:

```c
int a = 10, b = 20, c = 30;
printf("%d", a++ + b++ + c++);
```

What will be the value printed?

A) 60
B) 59
C) 61
D) 62

---

### **9. Logical Comparison**

What will be the output of the following code?

```c
int a = 10, b = 20, c = 30;
printf("%d", a++ + c == b > a < c + b);
```

A) 1
B) 0
C) Compilation Error
D) Undefined Behavior

---

### **10. Post-Increment and Logical Comparison**

Given the code:

```c
int a = 3, b = 4, c = 5;
printf("%d", a++ + b > c < a + c);
```

What will be printed?

A) 1
B) 0
C) 2
D) Undefined Behavior

---

### **11. Pre-Increment and Arithmetic**

What will be the value printed by the following code?

```c
int x = 5, y = 7;
printf("%d", ++x + y++);
```

A) 13
B) 12
C) 11
D) 10

---

### **12. Relational and Logical Operations**

Consider this code:

```c
int x = 10, y = 20, z = 5;
printf("%d", x < y && y > z);
```

What will be the printed value?

A) 1
B) 0
C) Undefined Behavior
D) Compilation Error

---

### **13. Operator Precedence with Mixed Types**

Given the code:

```c
int a = 10, b = 20, c;
c = a++ + b * 3;
printf("%d", c);
```

What will be printed?

A) 70
B) 60
C) 50
D) 40

---

### **14. Postfix Increment Behavior**

What will be printed by this code?

```c
int a = 4;
printf("%d", a++);
```

A) 4
B) 5
C) Undefined Behavior
D) Compilation Error

---

### **15. Pre-Increment and Comparison**

What will be the output of the following code?

```c
int a = 3, b = 5;
printf("%d", ++a == b);
```

A) 1
B) 0
C) Undefined Behavior
D) Compilation Error

---

### **16. Combining Relational and Logical Operators**

What will this code print?

```c
int a = 6, b = 2;
printf("%d", a > b && b < a);
```

A) 0
B) 1
C) Undefined Behavior
D) Compilation Error

---

### **17. Increment and Logical Expression**

Consider this code:

```c
int a = 3, b = 4, c = 5;
printf("%d", ++a && ++b || --c);
```

What will be printed?

A) 1
B) 0
C) Undefined Behavior
D) Compilation Error

---

### **18. Arithmetic Expression with Multiple Operators**

Given the code:

```c
int a = 5, b = 3, c = 4;
printf("%d", a++ - --b * c);
```

What will be printed?

A) 4
B) 5
C) 6
D) 7

---

### **19. Complex Mixed Operations**

What will be the output of the following code?

```c
int a = 10, b = 20;
printf("%d", (a + b) > 10 && a == 10);
```

A) 1
B) 0
C) Undefined Behavior
D) Compilation Error

---

### **20. Combining Post-Increment with Arithmetic**

Consider this code:

```c
int x = 10, y = 15;
printf("%d", x++ + y++);
```

What will be printed?

A) 25
B) 26
C) 27
D) 28

---

### **21. Logical and Relational Operators**

What will the result be for the code?

```c
int a = 4, b = 2, c = 8;
printf("%d", a < b && b < c);
```

A) 1
B) 0
C) Undefined Behavior
D) Compilation Error

---

### **22. Combining Post-Increment and Comparison**

What will be printed by this code?

```c
int a = 5, b = 7, c = 10;
printf("%d", a++ == b && c-- > b);
```

A) 0
B) 1
C) Undefined Behavior
D) Compilation Error

---

### **23. Pre-Increment and Assignment**

Given the code:

```c
int a = 3, b = 5;
b = ++a + b;
printf("%d", b);
```

What will be printed?

A) 8
B) 9
C) 7
D) 6

---

### **24. Increment with Multiple Expressions**

What will be printed by this code?

```c
int a = 1, b = 2, c = 3;
printf("%d", a++ + ++b * c);
```

A) 9
B) 8
C) 7
D) 6

---

### **25. Relational Comparison in Logical Expression**

Consider the code:

```c
int a = 5, b = 3;
printf("%d", a == b || b > a);
```

A) 0
B) 1
C) Undefined Behavior
D) Compilation Error

---

### **26. Increment and Decrement Operators in Combination**

What will this code print?

```c
int a = 10, b = 5;
printf("%d", a++ + --b);
```

A) 15
B) 14
C) 16
D) 13

---

### **27. Relational and Logical Operators**

Consider the following code:

```c
int a = 8, b = 3, c = 4;
printf("%d", a > b || b < c);
```

A) 1
B) 0
C) Undefined Behavior
D) Compilation Error

---

### **28. Postfix Increment with Arithmetic**

What will be printed by this code?

```c
int a = 5, b = 10;
printf("%d", a
```


++ * b);

````

A) 50
B) 55
C) 60
D) 40

---

### **29. Combining Relational and Increment Operators**

What will this print?

```c
int a = 6, b = 10;
printf("%d", ++a > b++ && a == b);
````

A) 0
B) 1
C) Undefined Behavior
D) Compilation Error

---

### **30. Using Post-Increment and Comparison**

What will be printed by this code?

```c
int a = 8, b = 5, c = 7;
printf("%d", a-- + ++b == c);
```

A) 0
B) 1
C) 2
D) Undefined Behavior

---

### **31. Increment and Relational Operators**

Given the code:

```c
int a = 10, b = 5;
printf("%d", a > b && a++ == 10);
```

What will be printed?

A) 1
B) 0
C) Undefined Behavior
D) Compilation Error

---

### **32. Mixed Precedence with Relational Operators**

Consider the following code:

```c
int a = 8, b = 5, c = 3;
printf("%d", a - b < c + b);
```

A) 0
B) 1
C) Undefined Behavior
D) Compilation Error

---

### **33. Combined Assignment and Increment**

What will this code print?

```c
int a = 6, b = 4;
a = b++ + ++a;
printf("%d", a);
```

A) 12
B) 11
C) 13
D) 14

---

### **34. Pre-Increment and Comparison**

What will be printed by this code?

```c
int a = 6, b = 7;
printf("%d", ++a > b);
```

A) 0
B) 1
C) Undefined Behavior
D) Compilation Error

---

### **35. Complex Expression with Multiple Operators**

What will be printed by this code?

```c
int a = 5, b = 10, c = 15;
printf("%d", a + b - c);
```

A) 10
B) 5
C) 0
D) -10

---

### **36. Post-Increment with Arithmetic Operations**

Consider the following code:

```c
int a = 3, b = 2;
printf("%d", a++ + b);
```

A) 5
B) 6
C) 4
D) Undefined Behavior

---

### **37. Using Prefix and Postfix Operators**

Given the code:

```c
int x = 4, y = 5;
printf("%d", --x + y++);
```

A) 8
B) 9
C) 7
D) 6

---

### **38. Increment with Comparison Operators**

What will be printed by this code?

```c
int a = 2, b = 3, c = 4;
printf("%d", a++ == b && b++ == c);
```

A) 1
B) 0
C) Undefined Behavior
D) Compilation Error

---

### **39. Postfix and Precedence**

Consider the code:

```c
int a = 10, b = 15;
printf("%d", a++ + b--);
```

A) 25
B) 26
C) 27
D) 28

---

### **40. Complex Mixed Operators**

What will be printed by this code?

```c
int a = 5, b = 10;
printf("%d", a++ + --b > b);
```

A) 0
B) 1
C) Undefined Behavior
D) Compilation Error

---

### **41. Increment with Relational Comparison**

What will this code output?

```c
int a = 10, b = 10;
printf("%d", a++ < b++);
```

A) 1
B) 0
C) Undefined Behavior
D) Compilation Error

---

### **42. Relational Comparison with Postfix**

What will the following code print?

```c
int a = 2, b = 5, c = 8;
printf("%d", a++ < b++ && b > c);
```

A) 0
B) 1
C) Undefined Behavior
D) Compilation Error

---

### **43. Pre-Increment and Arithmetic with Mixed Operators**

What will be printed by this code?

```c
int a = 5, b = 3, c = 2;
printf("%d", ++a * b + c);
```

A) 23
B) 24
C) 22
D) 25

---

### **44. Combining Assignment and Logical Operators**

What will be printed by this code?

```c
int a = 3, b = 5;
printf("%d", a == b || a < b);
```

A) 1
B) 0
C) Undefined Behavior
D) Compilation Error

---

### **45. Pre-Increment and Logical Operators**

What will be printed by the following code?

```c
int a = 4, b = 6;
printf("%d", ++a < b || b > a);
```

A) 1
B) 0
C) Undefined Behavior
D) Compilation Error

---

### **46. Postfix and Arithmetic Expression**

Given the code:

```c
int a = 8, b = 6;
printf("%d", a++ + b++);
```

A) 14
B) 15
C) 13
D) 12

---

### **47. Increment and Postfix Operators**

What will be printed by this code?

```c
int a = 2, b = 4;
printf("%d", a++ + ++b);
```

A) 8
B) 7
C) 9
D) 10

---

### **48. Relational Operators with Mixed Types**

What will the following code print?

```c
int a = 3, b = 10;
printf("%d", a < b && b > a);
```

A) 1
B) 0
C) Undefined Behavior
D) Compilation Error

---

### **49. Post-Increment in a Larger Expression**

What will be printed by this code?

```c
int a = 5, b = 2, c = 10;
printf("%d", a++ + b * c);
```

A) 25
B) 27
C) 30
D) 35

---

### **50. Logical Operators and Increment**

Consider this code:

```c
int a = 5, b = 10;
printf("%d", a++ == b && a < b);
```

A) 0
B) 1
C) Undefined Behavior
D) Compilation Error

---

Let me know if you'd like the answers for these questions!
*/