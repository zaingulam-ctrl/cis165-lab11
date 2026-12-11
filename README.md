# CIS 165 Lab 11: Reverse an Array In Place
Course section:CIS 165-W099

## Plan
- Make an int array with a named constant SIZE (9) and fill it in a loop with rand() values from 1 to 100.
- Print the array.
- Swap the first and last elements, then the second and second to last, and keep going until the middle. I need a temp variable so a value doesn't get lost.
- Print the same array again. It should be the original in reverse order.

## Compile and run
  Use onlineGDB and select c++ language and test the code .
## Tests
| Data | Expected | Actual | Match? |
|---|---|---|---|
| 1 4 9 16 9 7 4 9 11 | 11 9 4 7 9 16 9 4 1 |11 9 4 7 9 16 9 4 1 | yes|
| 1 2 3 4 **(SIZE 4)**  | 4 3 2 1 | 4 3 2 1 | yes|
| 5 (SIZE 1) | 5 | 5 |yes |
| -3 5 5 0 -8 2  (SIZE 6)| 2 -8 0 5 5 -3 |2 -8 0 5 5 -3 | yes|
| Random run, 42 7 93 15 7 68 3 50 21	: | 21 50 3 68 7 15 93 7 42| 21 50 3 68 7 15 93 7 42|yes |

Temporary changes I restored:I  restored SIZE to 9 and the rand() loop, and compiled and ran the final version again.

## Explanation
**How are left and right paired, and where does the loop stop?**
right is SIZE - 1 - left, so index 0 goes with the last index, 1 with the one before it, and so on. The loop runs while left < SIZE / 2.

**First two swaps in the nine-element example**
Start: 1 4 9 16 9 7 4 9 11
Swap indices 0 and 8: 11 4 9 16 9 7 4 9 1
Swap indices 1 and 7: 11 9 9 16 9 7 4 4 1

**Changing the array vs. printing it backward**
Printing backward only changes the order on screen. The values stay where they were. Swapping moves them, so printing from index 0 afterward shows the reverse.

**Odd length, even length, and one element**
With 9 elements there are 4 swaps and the middle one stays put. With 4 elements there are 2 swaps and every element moves. With 1 element, SIZE / 2 is 0, so the loop never runs.
