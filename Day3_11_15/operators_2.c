/*
C_13
#  Operators – Notes

An  operator  is a symbol that performs operations on operands.
👉 Example:

   c
a = 5 + 5;

*  Operand  → values/variables (`5`, `a`)
*  Operator  → symbols (`+`, `=`)
*  Expression  → combination of operands and operators (`5 + 5`)

##  Types of Operators

### 1.  Unary Operators

Operate on  one operand .

*  Arithmetic unary

  * `-a` → makes value negative
  * `+a` → explicitly positive

*  Increment/Decrement

  * `++a` → Pre-increment (increase first, then use)
  * `a++` → Post-increment (use first, then increase)
  * `--a`, `a--` → Pre/Post decrement

 Example:

   c
int a = 10;
int b = a++;   // b = 10 (a used first), then a = 11
int c = ++a;   // a = 12 (incremented first), c = 12

*  Logical NOT

  * `!a` → true becomes false, false becomes true

*  Address-of & Dereference

  * `&a` → address of variable
  * `*p` → value at pointer

*  sizeof()

  * returns size in  bytes  of datatype or variable

   c
printf("%d", sizeof(int));  // usually 4

### 2.  Binary Operators

Operate on  two operands .

*  Arithmetic : `+  -  *  /  %`

     c
  int a=10, b=3;
  printf("%d", a+b); // 13
  printf("%d", a/b); // 3 (integer division)
  printf("%d", a%b); // 1

*  Relational : `<  >  <=  >=  ==  !=`

     c
  if(a > b) printf("a is bigger");


*  Logical : `&&` (AND), `||` (OR)

     c
  if(a > 5 && b < 5) printf("True");


*  Bitwise : `&  |  ^  ~  <<  >>`

     c
  int x=5, y=3;
  printf("%d", x & y); // 1 (0101 & 0011 = 0001)
  printf("%d", x | y); // 7 (0101 | 0011 = 0111)


*  Assignment : `=  +=  -=  *=  /=  %=`

     c
  a += 5;  // same as a = a + 5




### 3.  Ternary Operator

Conditional operator `?:` works on  three operands .

   c
int a=10, b=20;
int max = (a > b) ? a : b;   // if condition true → a, else → b




##  Postfix vs Prefix (Increment/Decrement)

*  Postfix  (`a++`, `a--`) →  Use first, then update

     c
  int a=10, b;
  b = a++;   // b=10, a=11


*  Prefix  (`++a`, `--a`) →  Update first, then use

     c
  int a=10, b;
  b = ++a;   // a=11, b=11




##  Operator Precedence (High to Low)

1. `++  --  !  ~  sizeof` (unary)
2. `*  /  %`
3. `+  -`
4. `<<  >>` (bit shift)
5. `<  <=  >  >=`
6. `==  !=`
7. `&`
8. `^`
9. `|`
10. `&&`
11. `||`
12. `?:` (ternary)
13. `=  +=  -=  *=  /=  %=`


C_14

arithmatic
assignment
++ and --
logical relational bitwise
special
 % can only used with int o/w error
we do -10%5 or -5%10 or 7/-10 sign always will of 1st oprand here of -10 or -5 or 7
1.4%10 error
 */
#include <stdio.h>

int main(void)
{
  int a = 10,d,f;
  float b = 2.5f;
  // printf("%d", a % b); error both must be intergal type
  printf("%f", a+b);
  return 0;
}

/*
Assignment oprator
assosiativly right to left eg a=b=c=d=10    a=b=c=(d=10) a=b=(c=d=10) a=(b=c=d=10)
lhs must be a varibale
short hand oprator
a += 10 is a a= a+10;
a -= 1; a%=1 ;
a = a+ (c * 11) also written as a += c* 11
*/

/*
C_15
prefix eg. --a ++a
postfix eg. a++ a-- orignal value used then updated

see ipad notes also
*/