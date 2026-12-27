# Part 24: Threads and Locks

Do several things at once in C++: start threads with jthread, protect shared data with a mutex, wait safely, and avoid races and deadlocks.

| Example | From the section |
| --- | --- |
| [01-start-a-thread.cpp](01-start-a-thread.cpp) | Start a thread |
| [02-the-bug-that-comes-and-goes.cpp](02-the-bug-that-comes-and-goes.cpp) | The bug that comes and goes (**broken on purpose**) |
| [03-one-at-a-time-std-mutex.cpp](03-one-at-a-time-std-mutex.cpp) | One at a time: std::mutex |
| [04-when-two-locks-trap-each-other.cpp](04-when-two-locks-trap-each-other.cpp) | When two locks trap each other |
| [05-often-you-dont-need-to-share.cpp](05-often-you-dont-need-to-share.cpp) | Often you don't need to share |
| [06-wait-for-something-to-happen.cpp](06-wait-for-something-to-happen.cpp) | Wait for something to happen |
| [07-ask-a-thread-to-stop.cpp](07-ask-a-thread-to-stop.cpp) | Ask a thread to stop |

## Exercise solutions

Try the exercise yourself before you look.

- [exercise-1.cpp](solutions/exercise-1.cpp)
- [exercise-2.cpp](solutions/exercise-2.cpp)
