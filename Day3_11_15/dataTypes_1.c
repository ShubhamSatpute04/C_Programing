/*
Format Specifiers, Ranges & Circular Rotation in C

## 🔹 1. Signed vs Unsigned

* `%d` → prints **signed int**
* `%u` → prints **unsigned int**
* Format specifier tells `printf` **how to interpret stored bits**, not what the variable type is.

## 🔹 2. Common Format Specifiers

| Data Type     | Signed                           | Unsigned | Other Forms                    |
| - | -- | -- |  |
| `int`         | `%d`                             | `%u`     | `%x`, `%X` (hex), `%o` (octal) |
| `short`       | `%hd`                            | `%hu`    |                                |
| `long`        | `%ld`                            | `%lu`    |                                |
| `long long`   | `%lld`                           | `%llu`   |                                |
| `char`        | `%c` (as char), `%d` (as number) | `%hhu`   |                                |
| `float`       | `%f`                             | –        | `%e` (scientific), `%g` (auto) |
| `double`      | `%lf`                            | –        | `%e`, `%g`                     |
| `long double` | `%Lf`                            | –        |                                |
| `string`      | `%s`                             | –        |                                |
| `pointer`     | `%p`                             | –        |                                |

## 🔹 3. Value Out of Range → Circular Rotation

* Data stored in **fixed no. of bits** (e.g., 16-bit, 32-bit).
* If value exceeds range → it **wraps around like a circle** (modular arithmetic).
* This happens due to **2’s complement representation**.

### Example (16-bit signed int: -32768 → +32767)

 c
unsigned int x = 32768;
printf("%d", x);  // -32768  (rotated)

👉 Explanation:

* Bits of 32768 → `1000 0000 0000 0000`
* As signed → means `-32768`.

## 🔹 4. Format Specifier Behavior

* `%d` → interprets bits as signed int.
* `%u` → interprets bits as unsigned int.
* Same value prints **differently** depending on format specifier.

### Example
 c
unsigned int y = 4294967295;  // max 32-bit unsigned
printf("%u\n", y);  // 4294967295
printf("%d\n", y);  // -1

## ✅ Key Points

1. `%d` = signed, `%u` = unsigned.
2. Overflow/underflow wraps around in **circular fashion**.
3. Format specifier decides **output meaning**, not variable type.
4. Wrong specifier ⇒ different interpretation of same bits.

C_12
#`char` Data Type in C

## 🔹 1. Size & Range

* `char` → **1 byte (8 bits)**
* **Signed char** → Range: **-128 to 127**
* **Unsigned char** → Range: **0 to 255**
* 1 byte = $2^8 = 256$ possible values

## 🔹 2. ASCII (American Standard Code for Information Interchange)

* Each character has a unique **numeric code**.
* Stored in memory as **binary**.

### Common ASCII codes:

| Character             | Decimal |
|         |   - |
| `'A'`                 | 65      |
| `'Z'`                 | 90      |
| `'a'`                 | 97      |
| `'z'`                 | 122     |
| `'0'`                 | 48      |
| `'9'`                 | 57      |
| `' '` (space)         | 32      |
| `'\n'` (newline)      | 10      |
| `'\t'` (tab)          | 9       |
| `'\\'` (backslash)    | 92      |
| `'\"'` (double quote) | 34      |
| `'\''` (single quote) | 39      |

## 🔹 3. Format Specifiers

* **Character (print as symbol)** → `%c`
* **Signed numeric value** → `%d` (or `%hhd` for explicitly `signed char`)
* **Unsigned numeric value** → `%hhu`

## 🔹 4. Behavior in Memory

* Data is always stored in **binary form** at some memory location.
* How it prints depends on **format specifier**.

### Example

 c
unsigned char ch = 200;   // valid, within 0–255

printf("%c\n", ch);   // prints character corresponding to ASCII 200 (non-printable, may look odd)
printf("%d\n", ch);   // prints 200 (numeric value)

## 🔹 5. Important Note (about “garbage”)

* If you **use wrong format specifier**, output may not match expectation.
* But it’s **not garbage** (still the same bits). It’s just **interpreted differently**.

✅ Example:

 c
unsigned char ch = 250;

printf("%d\n", ch);   // prints 250
printf("%c\n", ch);   // prints extended ASCII character (may not be readable)


👉 So: “for unsigned char, if you print with signed format specifier, it won’t give garbage, it just interprets the same bits as signed value.”

## ✅ Key Points

1. `char` = 1 byte (256 values).
2. Signed range: -128 to 127, Unsigned: 0 to 255.
3. Format specifier decides how bits are **interpreted and displayed**.
4. Wrong specifier = unexpected but **not garbage**.

C_13
*/


