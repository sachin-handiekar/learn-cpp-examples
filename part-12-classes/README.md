# Part 12: Classes

Learn C++ classes from the ground up: member functions, const, public and private, constructors, and when a plain struct is the better choice.

| Example | From the section |
| --- | --- |
| [01-functions-that-belong-to-a-type.cpp](01-functions-that-belong-to-a-type.cpp) | Functions that belong to a type |
| [02-a-type-with-a-rule.cpp](02-a-type-with-a-rule.cpp) | A type with a rule |
| [03-start-off-right-constructors.cpp](03-start-off-right-constructors.cpp) | Start off right: constructors |
| [04-a-high-score-table.cpp](04-a-high-score-table.cpp) | Put it together: a high score table |
| [account/](account/) | A class in two files |

## Exercise solutions

Try the exercise yourself before you look.

- [exercise-1.cpp](solutions/exercise-1.cpp)
- [exercise-2.cpp](solutions/exercise-2.cpp)
- [exercise-3.cpp](solutions/exercise-3.cpp)

Build the two-file class from inside `account/`:

```bash
g++ -std=c++20 -Wall -Wextra main.cpp account.cpp -o account
./account
```
