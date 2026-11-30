# Length of last word 

*Given a string `s` consists of words and
spaces, return the length of the last word in
the string.*

*A word is a maximal substring consisting of
non-space characters only.*

#### Example 1:
```
Input: s = "Hello World"
Output: 5
```

#### Example 2:
```
Input: s = "   fly me   to   the moon"
Output: 4
```

#### Example 3:
```
Input: s = "luffy is still joyboy"
Output: 6
```

#### Constraints:
* `1 <= s.length <= 10^4`
* `s` consists of only English letters 
and spaces `' '`.
* There will be at least one word in `s`

#### Run tests
```
 g++ test_solution.cpp Solution.cpp 
 -lgtest -lgtest_main -pthread -o test_solution
 ./test_solution
 ```
