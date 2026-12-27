# Part 14: Smart Pointers

Who owns an object in C++? Learn unique_ptr, shared_ptr and weak_ptr, how to pass them around, and when you don't need a pointer at all.

| Example | From the section |
| --- | --- |
| [01-one-owner-std-unique-ptr.cpp](01-one-owner-std-unique-ptr.cpp) | One owner: std::unique_ptr |
| [02-only-one-owner-at-a-time.cpp](02-only-one-owner-at-a-time.cpp) | Only one owner at a time |
| [03-passing-them-to-functions.cpp](03-passing-them-to-functions.cpp) | Passing them to functions |
| [04-cleaning-up-in-another-way.cpp](04-cleaning-up-in-another-way.cpp) | Cleaning up in another way |
| [05-several-owners-std-shared-ptr.cpp](05-several-owners-std-shared-ptr.cpp) | Several owners: std::shared_ptr |
| [06-when-owners-go-round-in-a-circle.cpp](06-when-owners-go-round-in-a-circle.cpp) | When owners go round in a circle (**broken on purpose**) |
| [07-when-owners-go-round-in-a-circle.cpp](07-when-owners-go-round-in-a-circle.cpp) | When owners go round in a circle |
| [08-folders-inside-folders.cpp](08-folders-inside-folders.cpp) | Put it together: folders inside folders |

## Exercise solutions

Try the exercise yourself before you look.

- [exercise-1.cpp](solutions/exercise-1.cpp)
- [exercise-2.cpp](solutions/exercise-2.cpp)
