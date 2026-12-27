# Part 25: Atomics and the Memory Model

Share simple values between C++ threads without a lock: std::atomic, compare-and-swap, memory order made understandable, and false sharing.

| Example | From the section |
| --- | --- |
| [01-a-counter-that-cant-lose-count.cpp](01-a-counter-that-cant-lose-count.cpp) | A counter that can't lose count |
| [02-compare-and-swap.cpp](02-compare-and-swap.cpp) | Compare and swap |
| [03-tell-another-thread-that-data-is-ready.cpp](03-tell-another-thread-that-data-is-ready.cpp) | Tell another thread that data is ready |
| [04-choosing-the-order.cpp](04-choosing-the-order.cpp) | Choosing the order |
| [05-sharing-without-meaning-to.cpp](05-sharing-without-meaning-to.cpp) | Sharing without meaning to |

## Exercise solutions

Try the exercise yourself before you look.

- [exercise-1.cpp](solutions/exercise-1.cpp)
- [exercise-2.cpp](solutions/exercise-2.cpp)
