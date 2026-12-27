# Part 27: Performance

Make C++ programs fast the sensible way: measure fairly, choose better algorithms, use memory well, and speed up a real program step by step.

| Example | From the section |
| --- | --- |
| [01-memory-is-slower-than-you-think.cpp](01-memory-is-slower-than-you-think.cpp) | Memory is slower than you think |
| [02-asking-for-memory-takes-time.cpp](02-asking-for-memory-takes-time.cpp) | Asking for memory takes time |
| [03-the-price-of-a-virtual-call.cpp](03-the-price-of-a-virtual-call.cpp) | The price of a virtual call |
| [04-dont-flush-every-line.cpp](04-dont-flush-every-line.cpp) | Don't flush every line |
| [05-the-final-project-a-fast-running-average.cpp](05-the-final-project-a-fast-running-average.cpp) | The final project: a fast running average |

## Exercise solutions

Try the exercise yourself before you look.

- [exercise-1.cpp](solutions/exercise-1.cpp)

[bench.h](bench.h) is the timing tool that the article builds. Compile these with `-O2`, or the timings mean nothing:

```bash
g++ -std=c++20 -O2 05-the-final-project-a-fast-running-average.cpp -o average
./average
```
