# Learn C++ from Scratch: code examples

Working examples for the **Learn C++ from Scratch** articles on [sachinhandiekar.com](https://sachinhandiekar.com). There's one folder for each part, from a first program to threads, coroutines and performance.

Every example is a complete program that you can compile on its own.

## Run an example

You need a C++20 compiler. [Part 1](part-01-your-first-program/) of the series explains how to install one.

```bash
cd part-01-your-first-program
g++ -std=c++20 -Wall -Wextra 01-write-your-first-program.cpp -o example
./example
```

On Linux, add `-pthread` for the examples in Parts 24 and 25.

Most files end with a comment that shows the output you should see.

## Build everything

With [CMake](https://cmake.org/) installed:

```bash
cmake -S . -B build
cmake --build build --parallel
```

The programs are created in `build/`, in a folder for each part.

## Contents

| Part | Topic | Examples | Solutions |
| --- | --- | --- | --- |
| 1 | [Your First Program](part-01-your-first-program/) | 3 | 3 |
| 2 | [Variables and Types](part-02-variables-and-types/) | 7 | 3 |
| 3 | [Working with Numbers](part-03-working-with-numbers/) | 6 | 3 |
| 4 | [Decisions and Loops](part-04-decisions-and-loops/) | 12 | 3 |
| 5 | [Functions](part-05-functions/) | 10 | 4 |
| 6 | [Strings and Vectors](part-06-strings-and-vectors/) | 11 | 3 |
| 7 | [References and const](part-07-references-and-const/) | 8 | 4 |
| 8 | [Pointers and Memory](part-08-pointers-and-memory/) | 7 | 1 |
| 9 | [Structs and Enums](part-09-structs-and-enums/) | 10 | 3 |
| 10 | [Projects with Several Files](part-10-projects-with-several-files/) | 2 | 2 |
| 11 | [Finding Bugs](part-11-finding-bugs/) | 4 | 3 |
| 12 | [Classes](part-12-classes/) | 5 | 3 |
| 13 | [Object Lifetimes and RAII](part-13-object-lifetimes-and-raii/) | 6 | 2 |
| 14 | [Smart Pointers](part-14-smart-pointers/) | 8 | 2 |
| 15 | [Copying and Operators](part-15-copying-and-operators/) | 8 | 2 |
| 16 | [Move Semantics](part-16-move-semantics/) | 8 | 1 |
| 17 | [Inheritance and Polymorphism](part-17-inheritance-and-polymorphism/) | 5 | 3 |
| 18 | [Handling Errors](part-18-handling-errors/) | 5 | 3 |
| 19 | [Standard Containers](part-19-standard-containers/) | 6 | 3 |
| 20 | [Lambdas and Algorithms](part-20-lambdas-and-algorithms/) | 8 | 3 |
| 21 | [Templates](part-21-templates/) | 6 | 3 |
| 22 | [Concepts and Ranges](part-22-concepts-and-ranges/) | 7 | 3 |
| 23 | [Compile-Time Programming](part-23-compile-time-programming/) | 7 | 3 |
| 24 | [Threads and Locks](part-24-threads-and-locks/) | 7 | 2 |
| 25 | [Atomics and the Memory Model](part-25-atomics-and-the-memory-model/) | 5 | 2 |
| 26 | [Coroutines](part-26-coroutines/) | 3 | 3 |
| 27 | [Performance](part-27-performance/) | 5 | 1 |

Exercise solutions are in each part's `solutions` folder. Only solutions that are complete programs are here. The articles contain the rest.

## Broken on purpose

A few programs contain a bug, because the article uses them to show what goes wrong. Each has a `WARNING` comment at the top:

- `part-11-finding-bugs/01-a-bug-you-cant-see.cpp`
- `part-11-finding-bugs/02-the-same-program-two-answers.cpp`
- `part-14-smart-pointers/06-when-owners-go-round-in-a-circle.cpp`
- `part-24-threads-and-locks/02-the-bug-that-comes-and-goes.cpp`

## Good to know

- The timings in Part 27 depend on your computer. Build those examples with `-O2`. The CMake build does this for you.
- The examples were tested on macOS with Apple clang.

## Licence

You can use this code under the [MIT licence](LICENSE).
