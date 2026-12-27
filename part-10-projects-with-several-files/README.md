# Part 10: Projects with Several Files

Split a C++ program into header and source files, understand linker errors, use namespaces, and build it all with CMake.

| Example | From the section |
| --- | --- |
| [01-avoid-name-clashes-with-namespaces.cpp](01-avoid-name-clashes-with-namespaces.cpp) | Avoid name clashes with namespaces |
| [temperature/](temperature/) | The two-file temperature project |

## Exercise solutions

Try the exercise yourself before you look.

- [temperature-namespace/](solutions/temperature-namespace/)
- [shop/](solutions/shop/)

Each project folder has its own `CMakeLists.txt`. From inside one, run:

```bash
cmake -S . -B build
cmake --build build
```
