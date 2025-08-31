# EasySTR

**EasySTR** is a lightweight C++ library for string manipulation and simple mathematical expression evaluation.  
It is designed as a static library (`.lib`) for easy integration into Visual Studio projects.

---

## 📂 Project Structure


---

## 🔧 How to Use in Visual Studio

1. Copy the `include/` and `lib/` folders into your project directory.
2. Open your project in Visual Studio.
3. Go to **Project → Properties → VC++ Directories**:
   - Add the `include/` folder path to **Include Directories**.
   - Add the `lib/` folder path to **Library Directories**.
4. In **Linker → Input → Additional Dependencies**, add:


---

## 🚀 Example Usage

```cpp
#include <iostream>
#include "EasySTR.h"

int main() {
 std::string text = "Hello";

 // String operations
 str::push(&text, " World!");
 std::cout << text << std::endl;  // Hello World!

 str::pop(&text);
 std::cout << text << std::endl;  // Hello World

 str::reverse(&text);
 std::cout << text << std::endl;  // dlroW olleH

 // Math expression evaluation
 std::string expr = "3 + 5 * (2 - 1)";
 double result = str::Calculator(expr);
 std::cout << "Result = " << result << std::endl; // 8

 // Function evaluation f(x) = 2x + 3
 std::string fx = "f(x) = 2*x + 3";
 double y = str::Image(fx, 5);
 std::cout << "f(5) = " << y << std::endl; // 13

 return 0;
}
