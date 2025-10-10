/*
 * Dennis Ritchie (1971, Bell Labs) - Creator of the C Language
 * ANSI Standard (1989) - Formalized C Language

 * Two Types of Computer Architectures:
 * - Low-Level CPU-Based Architecture:
 *     - More efficient, closer to machine code (MC), but platform-dependent.
 *     - Directly interacts with hardware using machine-specific instructions.
 * - High-Level Language (HLL)-Based Architecture:
 *     - Platform-independent, typically slower than machine-level or assembly code.
 *     - Often depends on the OS or underlying platform for specific implementations.
 *     - Requires translation to machine code before execution.

 * Lang Translators:
 * - High-Level Language (HLL) to Machine Code (MC)/Object Code:
 *     - Process of converting HLL code into a machine-readable format (object code).
 * - Assembler:
 *     - Converts assembly language code to object code.

 * Types of Translators:
 * 1. Compiler:
 *    - Converts HLL code to machine code before execution.
 *    - Generates an object file (e.g., .obj or .exe).
 *    - Faster execution after compilation since it's already machine code.
 *    - Errors are caught after compilation, making debugging harder.
 *    - Resulting executable can run independently from the source code.
 *
 * 2. Interpreter:
 *    - Converts HLL code to machine code **while running**.
 *    - No object file is generated.
 *    - Slower execution compared to compilers, as it's line-by-line translation.
 *    - Easier debugging since errors are detected immediately (line by line).
 *    - Requires the source code every time the program is run.
 *    - Extra overhead of keeping the interpreter in memory during execution.

 * Summary of Differences:
 * - Compiler: src → compiler → object code → executable (faster execution, static).
 * - Interpreter: src → interpreter → output (slower execution, dynamic).

 * Conclusion:
 * - High-level languages are portable but generally slower than low-level languages like assembly or machine code.
 */

/*
 * Features of a Small and Efficient Programming Language:
 *
 * 1. **Small Language**:
 *    - Designed with minimalism in mind, focusing on core features for maximum efficiency.
 *
 * 2. **Core Language**:
 *    - Provides essential language constructs for general-purpose programming without unnecessary bloat.
 *
 * 3. **Portable**:
 *    - Platform-independent, allowing code to be run across different systems with little modification.
 *
 * 4. **Built-in Functions**:
 *    - Offers a set of standard library functions for common tasks like I/O operations, string manipulation, etc.
 *
 * 5. **Structured Language**:
 *    - Supports structured programming paradigms like functions, loops, conditionals, and blocks to organize code.
 *
 * 6. **Use of Pointers**:
 *    - Provides direct access to memory, enabling efficient resource management and low-level manipulation.
 *
 * 7. **Extensible Language**:
 *    - Allows easy addition of new features or external libraries, making it highly adaptable.
 *
 * 8. **Faster Compilation and Execution**:
 *    - Typically compiled, leading to faster execution times and more efficient memory usage.
 *
 * 9. **Dynamic Memory Allocation**:
 *    - Supports allocating memory at runtime, providing flexibility in managing memory for complex or variable data structures.
 *
 * 10. **Modular Programming**:
 *    - Encourages code organization into smaller, manageable modules or functions for better maintainability and reusability.
 *
 * 11. **Case Sensitive**:
 *    - Distinguishes between uppercase and lowercase characters, allowing for more precise control over variable names.
 *
 * 12. **Used in Embedded Systems**:
 *    - Ideal for embedded systems programming due to its efficiency, low overhead, and direct hardware manipulation capabilities.
 */

/*
 * C Program Structure Breakdown:
 *
 * 1. **Single-Line Comment**:
 *    - Used to add brief comments within a line of code. Starts with `//`.
 *    - Example: `// This is a single-line comment`
 *
 * 2. **Multiple-Line (Block) Comment**:
 *    - Used to add longer explanations that span multiple lines.
 *    - Begins with `/*` and ends with
 **3. *
 *String of C Program ** : *-Involves using string literals(enclosed in double quotes `""`) in the program.* -Example : `char str[] = "Hello, World!";`
 *
 * 4. **Documentation Section**:
 *    - Used for providing a high-level explanation of what the program does.
 *    - Typically found at the top of the program file.
 *    - Example:
 *      /*
 *        Program: HelloWorld
 *        Description: This program prints "Hello, World!" to the screen.
 *      
 *
 * 5. **Link Section**:
 *    - Where external libraries or header files are linked.
 *    - Typically seen at the beginning of the program.
 *    - Example: `#include <stdio.h>` for standard I/O operations.
 *
 * 6. **Definition Section**:
 *    - This section defines constants, macros, and global variables.
 *    - Example:
 *      `#define MAX_SIZE 100`
 *      `int globalVar;
 ` // Global variable declaration
         * *
     7. * *Global Declaration Section ** : *-Where global variables are declared and initialized,
     accessible from anywhere in the program.
         *-Example :
             *      `int globalVar = 10;
 `
         * *
     8. * *Main Section ** : *-The entry point of the program.**There is only one `main()` function **in any C program.* -This function is where program execution begins.* -Example : *      `int main()
 {
     `
         *      ` printf("Hello, World!");
     `
         *      ` return 0;
     `
         *      `
 }
 ` * -**Compiler first goes to the `main()` function **to begin execution.* * 9. * *Sub - Program(User - Defined Section) * * : *-Functions created by the user.These are invoked from the `main()` function or other functions.* -Example : *      `void printMessage()
 {
     `
         *      ` printf("This is a user-defined function!");
     `
         *      `
 }
 ` * -Sub - programs(functions) help break down tasks and improve code reusability.
*/
