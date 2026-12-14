🚀 DSA_180_Days – My Data Structures & Algorithms Journey

Welcome to my 180 Days of DSA Challenge!

I am consistently improving my problem-solving skills through Data Structures and Algorithms using C++.

My goal is to develop strong programming fundamentals, master DSA concepts, and prepare for software engineering opportunities at leading technology companies.

🎯 Goals

- Solve LeetCode problems consistently.
- Complete the LeetCode 75 study plan.
- Master Data Structures and Algorithms using C++.
- Understand time and space complexity.
- Develop problem-solving and analytical thinking.
- Maintain consistency through GitHub.

💻 Tech Stack

- Language: C++
- Practice Platform: LeetCode
- IDE: Visual Studio Code
- Version Control: Git & GitHub

📚 Repository Structure

DSA_180_Days/
│
├── LeetCode/
│   ├── Strings/
│   │   └── 1768_Merge_Strings_Alternately.cpp
│   │
│   ├── Arrays/
│   ├── Two_Pointers/
│   ├── Binary_Search/
│   ├── Linked_List/
│   ├── Stack_Queue/
│   ├── Trees/
│   ├── Graphs/
│   └── Dynamic_Programming/
│
├── Daily_Progress/
│
└── README.md

🏆 LeetCode Progress

DAY 1(problem statement)

Problem| Topic| Difficulty| Status
1768. Merge Strings Alternately| Strings| Easy| Accepted

Problems completed: 1

📈 My Learning Approach

For every problem, I focus on:

1. Understanding the problem statement.
2. Developing the logic independently.
3. Implementing the solution in C++.
4. Performing a dry run.
5. Analyzing time and space complexity.
6. Testing and submitting the solution.
7. Documenting my learning.

🌱 My Commitment

Consistency over perfection.

Every problem solved is another step towards becoming a better software engineer.

180 Days. Consistent Learning. Better Problem Solving.

DAY 2(problem statement)
## DAY 2 – Problem Statement

| Problem | Topic | Difficulty | Status |
|---|---|---|---|
| 1071. Greatest Common Divisor of Strings | Strings, Mathematics, GCD | Easy | Accepted |

**Problem Link:** [LeetCode 1071 – Greatest Common Divisor of Strings](https://leetcode.com/problems/greatest-common-divisor-of-strings/)

### Concepts Learned
- Greatest Common Divisor (GCD).
- String concatenation.
- String length and prefix extraction.
- C++ `substr()` function.
- Pattern matching in strings.

### My Approach
1. Compare `str1 + str2` with `str2 + str1`.
2. If they are different, return an empty string.
3. Calculate the lengths of both strings.
4. Find the GCD of the two lengths.
5. Extract the prefix of length GCD from `str1`.
6. Return the common repeating string.

### Example

**Input:**
- str1 = "ABCABC"
- str2 = "ABC"

**Output:** "ABC"

**Key Learning:**

I learned how the mathematical concept of GCD can be applied to string problems. I also understood how string concatenation helps identify a common repeating pattern.

### Complexity Analysis
- Time Complexity: O(n + m)
- Auxiliary Space: O(n + m) for concatenation.

### My Learning Reflection

Today, I improved my understanding of string manipulation and mathematical problem-solving. I learned to connect string patterns with the GCD concept and implement the solution using C++.

### Progress
- Problems completed today: 1
- Total problems completed: 2
- Language: C++
- Platform: LeetCode

**Consistency over perfection. One problem at a time!**


## 📅 DAY 3 – Kids With the Greatest Number of Candies

### 📝 Problem Details

| Problem | Topic | Difficulty | Status |
|---|---|---|---|
| 1431. Kids With the Greatest Number of Candies | Arrays | Easy | Accepted |

**LeetCode:** [1431 – Kids With the Greatest Number of Candies](https://leetcode.com/problems/kids-with-the-greatest-number-of-candies/)

### 🎯 Problem Understanding

Given an integer array `candies`, where each element represents the number of candies a child has, and an integer `extraCandies`.

For each child, determine whether giving them all the extra candies would make their total greater than or equal to the maximum number of candies currently held by any child.

### 🧠 Approach & Logic

1. Initialize a variable `maxCandies` with 0.
2. Traverse the array to find the maximum number of candies.
3. Create a Boolean vector named `result`.
4. Traverse the array again.
5. Check whether `candies[i] + extraCandies >= maxCandies`.
6. If the condition is true, insert `true` into the result vector.
7. Otherwise, insert `false`.
8. Return the result vector.

### 💡 Key Concepts Learned

- Array traversal using loops.
- Finding the maximum element.
- Conditional statements (`if-else`).
- Boolean vectors (`vector<bool>`).
- `push_back()` function.
- Comparing values using the `>=` operator.

### 🔍 Example

**Input:**
- candies = [2, 3, 5, 1, 3]
- extraCandies = 3

**Output:**

`[true, true, true, false, true]`

### ⏱️ Complexity Analysis

- **Time Complexity:** O(n)
  - First traversal finds the maximum element.
  - Second traversal checks every child.
- **Space Complexity:** O(n)
  - The result vector stores n Boolean values.

### 📚 My Learning & Takeaways

- Learned how to find the maximum element in an array.
- Understood how to use two separate traversals to solve a problem.
- Improved my understanding of Boolean conditions.
- Practiced storing results using a vector.
- Learned why we use `>=` instead of `>` when equal maximum values are allowed.

### 📊 Progress Tracker

- Problems completed today: 1
- Total problems completed: 3
- Day 1: Merge Strings Alternately – Accepted
- Day 2: Greatest Common Divisor of Strings – Accepted
- Day 3: Kids With the Greatest Number of Candies – Accepted
- Language: C++
- Platform: LeetCode

**Consistency over perfection. Small improvements every day lead to big achievements!** 🚀


Day 4 – Can Place Flowers 🌱

Problem Details

- Platform: LeetCode
- Problem Number: 605
- Problem Name: Can Place Flowers
- Difficulty: Easy
- Topic: Arrays, Greedy
- Language: C++

Problem Link

"LeetCode – Can Place Flowers" (https://leetcode.com/problems/can-place-flowers/)

Problem Understanding

Given a flowerbed represented by an array:

- "0" represents an empty plot.
- "1" represents a plot that already contains a flower.

We need to determine whether "n" new flowers can be planted without placing flowers in adjacent plots.

Approach: Greedy Algorithm

1. Traverse the flowerbed using a loop.
2. Check whether the current position is empty.
3. Check whether the left neighbour is empty or the current position is the first index.
4. Check whether the right neighbour is empty or the current position is the last index.
5. If all conditions are satisfied, plant a flower by updating the current position to "1".
6. Increase the flower count.
7. Return "true" if the required number of flowers has been planted; otherwise, return "false".

Important Concepts Learned

- Array traversal
- Greedy algorithm
- Accessing neighbouring elements
- Boundary conditions
- Logical AND ("&&") and OR ("||")
- Updating array elements
- Time and space complexity

Complexity Analysis

- Time Complexity: O(m), where m is the length of the flowerbed.
- Auxiliary Space Complexity: O(1), because only a constant number of extra variables are used.

Key Learning

Today I learned how to solve an array problem using a greedy approach. I understood how to check neighbouring elements, handle boundary conditions, and update an array while traversing it.

180-Day Challenge Progress

- Day 1: Merge Strings Alternately
- Day 2: Greatest Common Divisor of Strings
- Day 3: Kids With the Greatest Number of Candies
- Day 4: Can Place Flowers

Progress: 4 / 180 Days Completed 🚀

Consistency, logic building, and problem-solving — one day at a time.



Day 5 – Reverse Vowels of a String

Problem Details

- Platform: LeetCode
- Problem Number: 345
- Problem Name: Reverse Vowels of a String
- Difficulty: Easy
- Topics: Strings, Two Pointers
- Language: C++

Problem Link

"LeetCode – Reverse Vowels of a String" (https://leetcode.com/problems/reverse-vowels-of-a-string/)

Problem Understanding

Given a string "s", reverse only its vowels while keeping all consonants and other characters in their original positions.

The vowels include:

- Lowercase: a, e, i, o, u
- Uppercase: A, E, I, O, U

Approach: Two Pointers

I used the Two Pointers technique to reverse the vowels efficiently.

1. Create an "isVowel()" function to identify vowels.
2. Initialise "left" at the beginning of the string.
3. Initialise "right" at the end of the string.
4. Move the left pointer forward until it finds a vowel.
5. Move the right pointer backward until it finds a vowel.
6. Swap the two vowels.
7. Move both pointers towards the centre.
8. Repeat until the pointers meet or cross.
9. Return the modified string.

Example

Input:

s = "IceCreAm"

Output:

"AceCreIm"

The vowels "I, e, e, A" become "A, e, e, I", while the consonants remain in their original positions.

Important Concepts Learned

- Two Pointers technique
- String traversal
- Character comparison
- Vowel identification
- "while" loops
- Logical operators ("&&", "||", "!")
- "swap()" function
- Working with string indices

Complexity Analysis

- Time Complexity: O(m), where m is the length of the string.
- Auxiliary Space Complexity: O(1), excluding the input string copy.

Key Learning

Today I learned how to use the Two Pointers technique to process a string from both ends.

I understood how to skip unwanted characters, identify valid characters, swap them, and move both pointers towards the centre.

This problem improved my understanding of string manipulation and efficient pointer movement.

180-Day DSA Challenge Progress

- Day 1: Merge Strings Alternately
- Day 2: Greatest Common Divisor of Strings
- Day 3: Kids With the Greatest Number of Candies
- Day 4: Can Place Flowers
- Day 5: Reverse Vowels of a String

Progress: 5 / 180 Days Completed 🚀

Consistency over perfection. Building logic one problem at a time.



Day 6 – Reverse Words in a String

Problem Details

- Platform: LeetCode
- Problem Number: 151
- Problem Name: Reverse Words in a String
- Difficulty: Medium
- Topics: Strings, String Manipulation
- Language: C++

Problem Link

"LeetCode – Reverse Words in a String" (https://leetcode.com/problems/reverse-words-in-a-string/)

Problem Understanding

Given a string containing words separated by spaces, reverse the order of the words.

The final string must:

- Have exactly one space between words.
- Have no leading spaces.
- Have no trailing spaces.
- Preserve the original spelling of each word.

Approach: Stringstream + Vector

1. Create a "stringstream" using the input string.
2. Extract individual words using "ss >> word".
3. Store each extracted word in a vector using "push_back()".
4. Reverse the vector using "reverse()".
5. Create an empty result string.
6. Append each word to the result.
7. Add a space before every word except the first.
8. Return the final string.

Example

Input:

"  hello   world  "

Extracted words:

["hello", "world"]

After reversing:

["world", "hello"]

Output:

"world hello"

Important Concepts Learned

- String manipulation
- Stringstream
- Vector of strings
- Word extraction
- "push_back()"
- "reverse()" function
- String concatenation
- Handling extra spaces
- Time and space complexity

Complexity Analysis

- Time Complexity: O(n), where n is the input string length.
- Auxiliary Space Complexity: O(n), for storing the extracted words and constructing the result.

Key Learning

Today I learned how to extract individual words from a sentence, handle multiple spaces, reverse the order of words, and construct a clean output string.

I also understood how "stringstream", vectors, and the STL "reverse()" function work together to solve string manipulation problems efficiently.

180-Day DSA Challenge Progress

- Day 1: Merge Strings Alternately
- Day 2: Greatest Common Divisor of Strings
- Day 3: Kids With the Greatest Number of Candies
- Day 4: Can Place Flowers
- Day 5: Reverse Vowels of a String
- Day 6: Reverse Words in a String

Progress: 6 / 180 Days Completed 🚀

Learning consistently, improving logical thinking, and becoming a better problem solver.
\


Day 7 – Product of Array Except Self

Problem Details

- Platform: LeetCode
- Problem Number: 238
- Problem Name: Product of Array Except Self
- Difficulty: Medium
- Topics: Arrays, Prefix Product, Suffix Product
- Language: C++

Problem Link

"LeetCode – Product of Array Except Self" (https://leetcode.com/problems/product-of-array-except-self/)

Problem Understanding

Given an integer array "nums", return an array "answer" where each element contains the product of all elements in the original array except the element at the same index.

The solution must:

- Run in O(n) time.
- Not use division.
- Use O(1) auxiliary space, excluding the output array.

Approach: Prefix Product and Suffix Product

I solved this problem using two traversals.

First Pass – Prefix Product

1. Create an answer array initialised with 1.
2. Initialise a variable "prefix = 1".
3. Traverse the array from left to right.
4. Store the current prefix product in "answer[i]".
5. Multiply prefix by the current array element.

Second Pass – Suffix Product

1. Initialise a variable "suffix = 1".
2. Traverse the array from right to left.
3. Multiply "answer[i]" by the current suffix product.
4. Update suffix by multiplying it with "nums[i]".

The final answer contains the product of all elements except the current element.

Example

Input:

nums = [1, 2, 3, 4]

Prefix products:

[1, 1, 2, 6]

Suffix products:

[24, 12, 4, 1]

Output:

[24, 12, 8, 6]

Important Concepts Learned

- Array traversal
- Prefix product
- Suffix product
- Left-to-right traversal
- Right-to-left traversal
- Space optimisation
- Handling zero values
- Avoiding division
- Time and space complexity

Complexity Analysis

- Time Complexity: O(n), because the array is traversed twice.
- Auxiliary Space Complexity: O(1), excluding the output array.

Key Learning

Today I learned how prefix and suffix products work together to solve an array problem efficiently.

I understood how to calculate products from both directions without using division or an additional prefix/suffix array.

This problem improved my understanding of array traversal, mathematical logic, and space optimisation.

180-Day DSA Challenge Progress

- Day 1: Merge Strings Alternately
- Day 2: Greatest Common Divisor of Strings
- Day 3: Kids With the Greatest Number of Candies
- Day 4: Can Place Flowers
- Day 5: Reverse Vowels of a String
- Day 6: Reverse Words in a String
- Day 7: Product of Array Except Self

Progress: 7 / 180 Days Completed 🚀

Building strong fundamentals through consistent practice.

Day 8 – Increasing Triplet Subsequence

Problem Details

- Platform: LeetCode
- Problem Number: 334
- Problem Name: Increasing Triplet Subsequence
- Difficulty: Medium
- Topics: Arrays, Greedy
- Language: C++

Problem Link

"LeetCode – Increasing Triplet Subsequence" (https://leetcode.com/problems/increasing-triplet-subsequence/)

Problem Understanding

Given an integer array, determine whether there are three indices i, j, and k such that:

- i < j < k
- nums[i] < nums[j] < nums[k]

Return true if an increasing triplet exists; otherwise, return false.

Approach: Greedy Algorithm

1. Initialise two variables, "first" and "second", with "INT_MAX".
2. Traverse the array from left to right.
3. If the current element is less than or equal to "first", update "first".
4. Otherwise, if it is less than or equal to "second", update "second".
5. Otherwise, an increasing triplet has been found, so return true.
6. If traversal finishes without finding a triplet, return false.

Example

Input:

[2, 1, 5, 0, 4, 6]

Increasing triplet:

0 < 4 < 6

Output:

true

Important Concepts Learned

- Array traversal
- Greedy algorithm
- Maintaining two minimum values
- Conditional statements
- Strictly increasing subsequences
- INT_MAX
- Optimised problem solving

Complexity Analysis

- Time Complexity: O(n), because the array is traversed once.
- Auxiliary Space Complexity: O(1), because only two variables are maintained.

Key Learning

Today I learned how to identify an increasing triplet subsequence using a greedy approach.

I understood how maintaining two minimum values helps identify a valid increasing sequence without using nested loops or additional arrays.

180-Day DSA Challenge Progress

- Day 1: Merge Strings Alternately
- Day 2: Greatest Common Divisor of Strings
- Day 3: Kids With the Greatest Number of Candies
- Day 4: Can Place Flowers
- Day 5: Reverse Vowels of a String
- Day 6: Reverse Words in a String
- Day 7: Product of Array Except Self
- Day 8: Increasing Triplet Subsequence

Progress: 8 / 180 Days Completed 🚀

Consistency, problem-solving, and continuous improvement.



# Day 9 – String Compression

## Problem Details
- **Platform:** LeetCode
- **Problem Number:** 443
- **Problem Name:** String Compression
- **Difficulty:** Medium
- **Topics:** Strings, Arrays, Two Pointers
- **Language:** C++

## Problem Link
[LeetCode – String Compression](https://leetcode.com/problems/string-compression/)

## Problem Understanding

Given an array of characters, compress consecutive repeated characters.

- Write each character once.
- If it appears more than once consecutively, write its frequency after the character.
- Modify the original array in-place.
- Return the length of the compressed result.

## Approach: Two Pointers

1. Initialise a reading pointer `i` and writing pointer `write`.
2. Traverse the array using the reading pointer.
3. Store the current character.
4. Count its consecutive occurrences.
5. Write the character at the writing position.
6. If the count is greater than one, convert it into a string and write each digit.
7. Return the writing pointer as the compressed length.

## Example

**Input:**
```cpp
['a','a','b','b','c','c','c']
```

**Output:**
```cpp
['a','2','b','2','c','3']
```

**Compressed length:** 6

## Important Concepts Learned

- Two Pointers technique
- In-place array modification
- Consecutive character counting
- Frequency counting
- `to_string()` function
- String traversal
- Time and space complexity

## Complexity Analysis

- Time Complexity: O(n)
- Auxiliary Space Complexity: O(1)

## Key Learning

Today I learned how to compress consecutive repeated characters using two pointers.

I understood the difference between the reading pointer and writing pointer, how to count repeated characters, and how to convert an integer frequency into individual characters.

## 180-Day DSA Challenge Progress

- Day 1: Merge Strings Alternately
- Day 2: Greatest Common Divisor of Strings
- Day 3: Kids With the Greatest Number of Candies
- Day 4: Can Place Flowers
- Day 5: Reverse Vowels of a String
- Day 6: Reverse Words in a String
- Day 7: Product of Array Except Self
- Day 8: Increasing Triplet Subsequence
- Day 9: String Compression

**Progress: 9 / 180 Days Completed 🚀**

Learning the logic, writing my own code, and improving every day.


Day 10 -- LeetCode 283: Move Zeroes
Study plan: LeetCode 75
Topic: Array / Two Pointers
Difficulty: Easy
Language: C++
1. Problem statement
Given an integer array nums, move all 0s to the end of the array
while maintaining the relative order of the non-zero elements.

You must modify the original array in-place. Do not make a copy of
the array.
What the question means
1. Every non-zero number must appear before every zero.
2. The non-zero numbers must keep their original order.
3. The original nums array must be changed directly.
4. The function does not need to return an array. LeetCode checks the
   modified array.
Example 1
Input
nums = {0, 1, 0, 3, 12};
Expected array after the function runs
{1, 3, 12, 0, 0}
The non-zero numbers were 1, 3, 12, and their order stays the same.
Other useful cases
  Input               Array after moving zeroes
  {0}               {0}
{1, 2, 3}         {1, 2, 3}
{0, 0, 5}         {5, 0, 0}
{4, 0, 5, 0, 2}   {4, 5, 2, 0, 0}
2. Understand the Two Pointers idea
We use two index variables for two different jobs:
- i scans the array from left to right.
- position marks the next index where a non-zero number should be
  placed.
Think of position as the next available place in the front section of
the array.

Initially:
int position = 0;
Why zero? Because the first non-zero number we find should be placed at
the beginning of the array.

As we scan:
- If nums[i] is zero, skip it. Do not move position.
- If nums[i] is non-zero, swap it with nums[position], then
  increase position.
This gradually collects all non-zero values at the front, in their
original order. The zeroes are left behind at the end.
3. Dry run: step by step
Start with:
nums = {0, 1, 0, 3, 12};
position = 0;
`i`   `nums[i]` What happens                Array after action     `position`

  0           0 Zero: skip                  `{0, 1, 0, 3, 12}`              0
  1           1 Swap index 1 with index 0   `{1, 0, 0, 3, 12}`              1
  2           0 Zero: skip                  `{1, 0, 0, 3, 12}`              1
  3           3 Swap index 3 with index 1   `{1, 3, 0, 0, 12}`              2
  4          12 Swap index 4 with index 2   `{1, 3, 12, 0, 0}`              3
Final array:
{1, 3, 12, 0, 0}
The key observation
position only increases when a non-zero number is found.

It does not increase when we see zero. This is what allows the next
non-zero number to fill the earliest zero position.
4. C++ solution
This is the code to enter in the LeetCode editor shown in the
screenshot:
class Solution {
public:
    void moveZeroes(vector<int>& nums) {
        int position = 0;

        for (int i = 0; i < nums.size(); i++) {
            if (nums[i] != 0) {
                swap(nums[position], nums[i]);
                position++;
            }
        }
    }
};
If your editor does not already include the standard headers, vector
and swap are commonly provided by:
#include <vector>
#include <algorithm>
using namespace std;
LeetCode generally provides the required environment, so use the class
and function template it gives you.
5. Explain every line
Function signature
void moveZeroes(vector<int>& nums)
- void: The function does not return a value.
- vector<int>: The input is a vector of integers.
- &: Pass by reference, so changes affect the original vector.
- nums: The name of the input vector.
Position variable
int position = 0;
Stores the next index for a non-zero element.
Loop
for (int i = 0; i < nums.size(); i++)
Visits every element once. i is the scanning pointer.
Condition
if (nums[i] != 0)
Only non-zero elements need to be moved to the front.
Swap
swap(nums[position], nums[i]);
Places the current non-zero element into the next available front
position. The value at that front position is moved to index i.

When i == position, this swaps an element with itself, which is safe.
Advance the placement pointer
position++;
The next non-zero element should go in the next position.
6. Why does this work?
At any point in the loop, the section before position contains the
non-zero elements we have found so far, in their original relative
order.

When we find another non-zero value at index i, we put it at
position, immediately after the non-zero values already collected.
Then we increase position.

At the end:
- The front section contains every non-zero element in original order.
- All remaining positions contain zeroes.
The loop does not need a separate step to fill zeroes. The swaps
naturally leave them in the remaining positions.
7. Complexity analysis
Let n be the number of elements in nums.
- Time complexity: O(n) -- the loop scans the vector once. Each
  iteration does constant-time work.
- Auxiliary space complexity: O(1) -- only the two integer
  indices are used; no second array is created.
This satisfies the in-place requirement.
8. Common mistakes
1. Increasing position for every element: Wrong. Increase it only
   when a non-zero element is found.
2. Using && or an unnecessary second loop: A single scan is
   enough for this approach.
3. Sorting the vector: Sorting can change the relative order of
   non-zero elements.
4. Creating a second vector: The question explicitly requires
   in-place modification.
5. Returning nums: The required function returns void; modify
   the vector through its reference.
9. Practice before looking at the solution
Try this input by hand:
nums = {0, 5, 0, 2, 0, 8, 9};
Expected final vector:
{5, 2, 8, 9, 0, 0, 0}
Answer these questions in your own words:
1. What is the job of i?
2. What is the job of position?
3. Why does position stay unchanged when nums[i] == 0?
4. Why do we preserve the order of non-zero elements?
5. Why is the space complexity O(1)?
10. Day 10 takeaways
- A Two Pointers solution can use two indices for different
  responsibilities.
- One pointer scans; the other tracks where to place a value.
- Understand what each pointer represents before writing the loop.
- In-place means modifying the original data structure rather than
  creating a copy.
- Do a dry run to check how indices and array values change.
Core logic to remember:
Scan every element. When it is non-zero, swap it into the next
available front position and advance that position.

Do not memorize the code. Understand why position moves only for
non-zero values.





Day 11 – Is Subsequence

Problem Details

- Platform: LeetCode
- Problem Number: 392
- Problem Name: Is Subsequence
- Difficulty: Easy
- Topics: Two Pointers, Strings
- Language: C++

Problem Link

LeetCode – Is Subsequence
https://leetcode.com/problems/is-subsequence/

Problem Understanding

Given two strings "s" and "t", return true if "s" is a subsequence of "t". Otherwise, return false.

A subsequence is a string that can be formed by deleting zero or more characters from another string without changing the relative order of the remaining characters.

The solution checks whether every character of "s" can be found in "t" in the same order. Characters may be skipped in "t", but the order of the characters in "s" must be maintained.

Approach: Two Pointers

I solved this problem using two pointers and one traversal of string "t".

Pointer "i" tracks the current character in string "s".
Pointer "j" traverses string "t" to search for the required characters.

1. Initialise "i = 0" and "j = 0".
2. Traverse string "t" while "j" is less than the length of "t".
3. Check whether "i" is less than the length of "s" and whether "s[i]" is equal to "t[j]".
4. If the characters match, increment "i" because one character of "s" has been found.
5. Increment "j" in every iteration to continue scanning string "t".
6. After the traversal, check whether "i" is equal to the length of "s".
7. If they are equal, all characters of "s" were found in the correct order, so return true. Otherwise, return false.

C++ Code

class Solution {
public:
    bool isSubsequence(string s, string t) {
        int i = 0;
        int j = 0;

        while (j < t.size()) {
            if (i < s.size() && s[i] == t[j]) {
                i++;
            }

            j++;
        }

        return i == s.size();
    }
};

Example 1

Input:
s = "abc"
t = "ahbgdc"

Output:
true

Explanation:
- Match 'a' with the first character of "t".
- Skip 'h' and find 'b'.
- Skip 'g' and 'd', then find 'c'.
- All characters of "s" are found in the correct order.

Example 2

Input:
s = "axc"
t = "ahbgdc"

Output:
false

Explanation:
- The character 'a' is found.
- The next required character is 'x'.
- The remaining part of "t" does not contain 'x'.
- Therefore, "s" is not a subsequence of "t".

Important Concepts Learned

- Two Pointers technique
- String traversal
- Character comparison
- Maintaining relative order
- Skipping characters while searching
- Using a condition to avoid out-of-range access
- Understanding subsequences
- Time and space complexity

Complexity Analysis

- Time Complexity: O(n), where n is the length of string "t", because the second string is traversed once.
- Auxiliary Space Complexity: O(1), because only two pointer variables are used and no additional array or string is created.

Key Learning

Today I learned how to use the Two Pointers technique to check whether one string is a subsequence of another.

I understood that pointer "i" moves only when a matching character is found, while pointer "j" moves through string "t" in every iteration.

This ensures that characters are matched in the correct order without using extra space.

180-Day DSA Challenge Progress

- Day 1: Merge Strings Alternately
- Day 2: Greatest Common Divisor of Strings
- Day 3: Kids With the Greatest Number of Candies
- Day 4: Can Place Flowers
- Day 5: Reverse Vowels of a String
- Day 6: Reverse Words in a String
- Day 7: Product of Array Except Self
- Day 11: Is Subsequence

Progress: 11 / 180 Days Completed

Building strong fundamentals through consistent practice.

Day 12 – Container With Most Water

Problem Details

- Platform: LeetCode
- Problem Number: 11
- Problem Name: Container With Most Water
- Difficulty: Medium
- Topics: Arrays, Two Pointers, Greedy
- Language: C++

Problem Link

LeetCode – Container With Most Water
https://leetcode.com/problems/container-with-most-water/

Problem Understanding

Given an integer array "height", find two lines that, together with the x-axis, can form a container that holds the maximum amount of water.

Each element represents the height of a vertical line, and its index represents its position.

The amount of water depends on the distance between the two selected lines and the height of the shorter line.

The solution must find the maximum possible area.

Approach: Two Pointers

I solved this problem using the Two Pointers technique.

I used two pointers:

- "left" starts from the beginning of the array.
- "right" starts from the end of the array.

I also used a variable "maxArea" to store the maximum water area.

The logic works as follows:

1. Initialise "left = 0".
2. Initialise "right = height.size() - 1".
3. Initialise "maxArea = 0".
4. Run a loop while "left < right".
5. Calculate the width using "right - left".
6. Find the smaller height using "min(height[left], height[right])".
7. Calculate the current area by multiplying width and the smaller height.
8. Update "maxArea" if the current area is greater.
9. If the left height is smaller than the right height, increment "left".
10. Otherwise, decrement "right".
11. Continue until both pointers meet.
12. Return "maxArea".

C++ Code

class Solution {
public:
    int maxArea(vector<int>& height) {

        int left = 0;
        int right = height.size() - 1;

        int maxArea = 0;

        while (left < right) {

            int width = right - left;

            int h = min(height[left], height[right]);

            int area = width * h;

            maxArea = max(maxArea, area);

            if (height[left] < height[right]) {
                left++;
            }
            else {
                right--;
            }
        }

        return maxArea;
    }
};

Example

Input:

height = [1, 8, 6, 2, 5, 4, 8, 3, 7]

Output:

49

Explanation:

- Initially, left = 0 and right = 8.
- Calculate the width and smaller height.
- Area = 8 * min(1, 7) = 8.
- Move the left pointer because its height is smaller.
- Continue calculating the area and moving the pointer with the smaller height.
- When left = 1 and right = 8, the area becomes 7 * min(8, 7) = 49.
- The maximum area found is 49.

Important Concepts Learned

- Two Pointers technique
- Array traversal
- Finding maximum area
- Width and height calculation
- Using the minimum of two heights
- Greedy approach
- Pointer movement
- Optimizing brute force solutions
- Time and space complexity

Complexity Analysis

- Brute Force Time Complexity: O(n²), because every possible pair of lines is checked.
- Optimized Time Complexity: O(n), because both pointers move towards each other and each position is visited at most once.
- Auxiliary Space Complexity: O(1), because only a few variables are used and no additional array is created.

Key Learning

Today I learned how to solve the Container With Most Water problem using the Two Pointers technique.

I understood that the amount of water depends on the width between two lines and the height of the shorter line.

I also learned why moving the pointer with the smaller height helps us eliminate pairs that cannot improve the current area.

This problem improved my understanding of Two Pointers, greedy thinking, mathematical calculations, and optimization from O(n²) to O(n).

180-Day DSA Challenge Progress

- Day 1: Merge Strings Alternately
- Day 2: Greatest Common Divisor of Strings
- Day 3: Kids With the Greatest Number of Candies
- Day 4: Can Place Flowers
- Day 5: Reverse Vowels of a String
- Day 6: Reverse Words in a String
- Day 7: Product of Array Except Self
- Day 10: Move Zeroes
- Day 11: Is Subsequence
- Day 12: Container With Most Water

Progress: 12 / 180 Days Completed 🚀

Building strong fundamentals through consistent practice.


# Day 13 – Max Number of K-Sum Pairs 🔢

## Problem Details

**Platform:** LeetCode

**Problem Number:** 1679

**Problem Name:** Max Number of K-Sum Pairs

**Difficulty:** Medium

**Topic:** Array, Hash Map, Two Pointers

**Language:** C++

---

## Problem Link

**LeetCode – Max Number of K-Sum Pairs**

https://leetcode.com/problems/max-number-of-k-sum-pairs/

---

## Problem Understanding

You are given:

- An integer array `nums`
- An integer `k`

In one operation, you can select two numbers whose sum equals `k` and remove them from the array.

The goal is to find the **maximum number of operations** that can be performed.

### Example

```text
nums = [1,2,3,4]
k = 5

1 + 4 = 5
2 + 3 = 5

Answer = 2
```

---

## Approach: Hash Map

Instead of checking every possible pair using nested loops, we use a Hash Map to store frequencies of numbers.

For each number:

1. Find the number needed to make the sum equal to `k`.
2. Check whether that required number is already available.
3. If available, form a pair and increase the operation count.
4. Otherwise, store the current number for future pairing.

### Logic

If the current number is:

```text
num
```

then the required complement is:

```text
k - num
```

Example:

```text
k = 6
num = 2

Required = 6 - 2 = 4
```

If `4` is available, we can form a valid pair.

---

## Important Concepts Learned

- Hash Map (`unordered_map`)
- Frequency counting
- Complement technique (`k - num`)
- Greedy pairing
- Array traversal
- Efficient O(1) lookup
- Optimization from O(n²) to O(n)

---

## Complexity Analysis

### Time Complexity

**O(n)**

The array is traversed only once.

### Space Complexity

**O(n)**

The Hash Map may store up to `n` elements.

---

## Key Learning

Today I learned how to solve pair-sum problems efficiently using a Hash Map. Instead of comparing every pair, I used the complement technique (`k - num`) to instantly check if a matching number already exists. This reduced the complexity from O(n²) to O(n), which is much better for large inputs.

---

## Interview Pattern Learned

Whenever a problem contains:

- Pair Sum
- Two Numbers
- Target Sum
- Complement
- Maximum Number of Pairs

Think about:

```text
Hash Map + Frequency Count
```

This is one of the most common interview patterns.

---

## 180-Day Challenge Progress

✅ Day 1: Merge Strings Alternately

✅ Day 2: Greatest Common Divisor of Strings

✅ Day 3: Kids With the Greatest Number of Candies

✅ Day 4: Can Place Flowers

✅ Day 5: Reverse Vowels of a String

✅ Day 6: Reverse Words in a String

✅ Day 7: Product of Array Except Self

✅ Day 8: Increasing Triplet Subsequence

✅ Day 9: String Compression

✅ Day 10: Move Zeroes

✅ Day 11: Is Subsequence

✅ Day 12: Container With Most Water

✅ Day 13: Max Number of K-Sum Pairs

### Progress: 13 / 180 Days Completed 🚀

**Consistency, logic building, and problem-solving — one day at a time.**


# Day 14 – Maximum Average Subarray I 📊

## Problem Details

**Platform:** LeetCode

**Problem Number:** 643

**Problem Name:** Maximum Average Subarray I

**Difficulty:** Easy

**Topic:** Array, Sliding Window

**Language:** C++

---

## Problem Link

**LeetCode – Maximum Average Subarray I**

https://leetcode.com/problems/maximum-average-subarray-i/ 【1-29a0c0】

---

## Problem Understanding

You are given:

- An integer array `nums`
- An integer `k`

You need to find the **contiguous subarray** of length `k` that has the **maximum average value** and return that average. 【1-29a0c0】

### Example

```text
nums = [1,12,-5,-6,50,3]
k = 4

Subarrays of length 4:

[1,12,-5,-6] → sum = 2
[12,-5,-6,50] → sum = 51
[-5,-6,50,3] → sum = 42

Maximum sum = 51

Average = 51/4 = 12.75
```

Answer:

```text
12.75
```

---

## Approach: Sliding Window

A brute-force solution would calculate the sum of every subarray of size `k`, resulting in unnecessary repeated work.

Instead, we use the **Sliding Window** technique.

### Idea

1. Calculate the sum of the first `k` elements.
2. Store it as the current maximum sum.
3. Move the window one step to the right:
   - Add the new element entering the window.
   - Remove the element leaving the window.
4. Update the maximum sum if needed.
5. At the end, return:

```text
Maximum Sum / k
```

---

## Logic

### First Window

```text
[1,12,-5,-6]
```

Sum:

```text
2
```

Current Max Sum:

```text
2
```

---

### Slide Window

Move one step right:

```text
[12,-5,-6,50]
```

Instead of calculating again:

```text
New Sum = Previous Sum
          - Removed Element
          + Added Element
```

```text
2 - 1 + 50 = 51
```

Update:

```text
Max Sum = 51
```

---

### Slide Again

```text
[-5,-6,50,3]
```

```text
51 - 12 + 3 = 42
```

Maximum remains:

```text
51
```

---

## C++ Solution

```cpp
class Solution {
public:
    double findMaxAverage(vector<int>& nums, int k) {
        long long sum = 0;

        for (int i = 0; i < k; i++)
            sum += nums[i];

        long long maxSum = sum;

        for (int i = k; i < nums.size(); i++) {
            sum += nums[i] - nums[i - k];
            maxSum = max(maxSum, sum);
        }

        return (double)maxSum / k;
    }
};
```

---

## Important Concepts Learned

- Sliding Window Technique
- Fixed-size window problems
- Efficient sum updates
- Array traversal
- Maximizing a value while scanning
- Time optimization from O(n × k) to O(n)

---

## Complexity Analysis

### Time Complexity

```text
O(n)
```

Each element is processed only once.

### Space Complexity

```text
O(1)
```

Only a few variables are used.

---

## Key Learning

Today I learned the Sliding Window technique. Instead of recalculating the sum of every subarray, I reused the previous window's sum by removing one element and adding another. This significantly improves efficiency and is a common pattern in interview questions involving contiguous subarrays.

---

## Interview Pattern Learned

Whenever you see:

- Contiguous Subarray
- Fixed Size `k`
- Maximum / Minimum Sum
- Average of Subarrays

Think:

```text
Sliding Window
```

This is one of the most important array patterns for technical interviews.

---

## 180-Day Challenge Progress

✅ Day 1: Merge Strings Alternately

✅ Day 2: Greatest Common Divisor of Strings

✅ Day 3: Kids With the Greatest Number of Candies

✅ Day 4: Can Place Flowers

✅ Day 5: Reverse Vowels of a String

✅ Day 6: Reverse Words in a String

✅ Day 7: Product of Array Except Self

✅ Day 8: Increasing Triplet Subsequence

✅ Day 9: String Compression

✅ Day 10: Move Zeroes

✅ Day 11: Is Subsequence

✅ Day 12: Container With Most Water

✅ Day 13: Max Number of K-Sum Pairs

✅ Day 14: Maximum Average Subarray I

### Progress: 14 / 180 Days Completed 🚀

**Every Sliding Window problem you solve today becomes a template for dozens of future interview questions.**



# Day 15 – Maximum Number of Vowels in a Substring of Given Length 🔤

## Problem Details

**Platform:** LeetCode

**Problem Number:** 1456

**Problem Name:** Maximum Number of Vowels in a Substring of Given Length

**Difficulty:** Medium

**Topic:** String, Sliding Window

**Language:** C++

---

## Problem Link

**LeetCode – Maximum Number of Vowels in a Substring of Given Length**

https://leetcode.com/problems/maximum-number-of-vowels-in-a-substring-of-given-length/

---

## Problem Understanding

You are given:

- A string `s`
- An integer `k`

Your task is to find the **maximum number of vowels** present in any substring of length `k`.

Vowels are:

```text
a, e, i, o, u
```

### Example

```text
Input:
s = "abciiidef"
k = 3

Substrings:

abc -> 1 vowel
bci -> 1 vowel
cii -> 2 vowels
iii -> 3 vowels
iid -> 2 vowels
ide -> 2 vowels
def -> 1 vowel

Output:
3
```

---

## Approach: Sliding Window

Instead of counting vowels separately for every substring, we use a **Sliding Window** of size `k`.

### Steps

1. Count vowels in the first window of size `k`.
2. Store this count as the current maximum.
3. Slide the window one character at a time.
4. If the new character is a vowel, increase the count.
5. If the removed character is a vowel, decrease the count.
6. Update the maximum vowel count after each move.

This avoids recalculating the vowel count for every substring.

---

## Logic

For every window:

```text
Add incoming character
Remove outgoing character
Update answer
```

Example:

```text
Window 1: abc
Vowels = 1

Window 2: bci
Remove 'a'
Add 'i'

Vowels = 1
```

Continue this process until the end of the string.

---

## Important Concepts Learned

- Sliding Window Technique
- Fixed-size window problems
- String traversal
- Vowel checking
- Efficient count updates
- Time optimization

---

## Complexity Analysis

### Time Complexity

```text
O(n)
```

The string is traversed only once.

### Space Complexity

```text
O(1)
```

Only a few variables are used.

---

## Key Learning

Today I learned how to apply the Sliding Window pattern on strings. Instead of counting vowels for every substring individually, I updated the count dynamically by adding the new character entering the window and removing the character leaving the window. This reduced the complexity from O(n × k) to O(n).

---

## Interview Pattern Learned

Whenever you see:

- Fixed-length substring
- Maximum count
- Characters in a window
- Substring of size `k`

Think:

```text
Sliding Window
```

This is one of the most common patterns in coding interviews and competitive programming.

---

## 180-Day Challenge Progress

✅ Day 1: Merge Strings Alternately

✅ Day 2: Greatest Common Divisor of Strings

✅ Day 3: Kids With the Greatest Number of Candies

✅ Day 4: Can Place Flowers

✅ Day 5: Reverse Vowels of a String

✅ Day 6: Reverse Words in a String

✅ Day 7: Product of Array Except Self

✅ Day 8: Increasing Triplet Subsequence

✅ Day 9: String Compression

✅ Day 10: Move Zeroes

✅ Day 11: Is Subsequence

✅ Day 12: Container With Most Water

✅ Day 13: Max Number of K-Sum Pairs

✅ Day 14: Maximum Average Subarray I

✅ Day 15: Maximum Number of Vowels in a Substring of Given Length

### Progress: 15 / 180 Days Completed 🚀

**Consistency, logic building, and problem-solving — one day at a time.**

# Day 16 – Max Consecutive Ones III 🔥

## Problem Details

**Platform:** LeetCode

**Problem Number:** 1004

**Problem Name:** Max Consecutive Ones III

**Difficulty:** Medium

**Topic:** Array, Sliding Window

**Language:** C++

---

## Problem Link

**LeetCode – Max Consecutive Ones III**

https://leetcode.com/problems/max-consecutive-ones-iii/

---

## Problem Understanding

You are given a binary array `nums` and an integer `k`.

You can flip at most `k` zeros into ones.

Your task is to find the maximum number of consecutive 1s possible after performing at most `k` flips.

### Example

```text
nums = [1,1,1,0,0,0,1,1,1,1,0]
k = 2

Output = 6
```

---

## Approach: Sliding Window

Use two pointers to maintain a window that contains at most `k` zeros.

- Expand the window by moving the right pointer.
- Count the zeros inside the window.
- If zeros become greater than `k`, shrink the window from the left.
- Keep track of the maximum valid window size.

---

## Important Concepts Learned

- Variable Size Sliding Window
- Two Pointer Technique
- Window Expansion and Shrinking
- Counting Elements Inside a Window
- Maximizing Subarray Length

---

## Complexity Analysis

### Time Complexity

```text
O(n)
```

Each element is visited at most twice.

### Space Complexity

```text
O(1)
```

Only constant extra space is used.

---

## Key Learning

Today I learned how to solve variable-size Sliding Window problems. Instead of actually flipping zeros, I tracked the number of zeros in the current window and maintained a valid window containing at most `k` zeros. This helped me find the longest possible subarray efficiently in O(n) time.

---

## Interview Pattern Learned

Whenever you see:

- Longest Subarray
- At Most K Changes
- At Most K Zeros
- Maximum Consecutive Elements

Think:

```text
Variable Size Sliding Window
```

---

## 180-Day Challenge Progress

✅ Day 13: Max Number of K-Sum Pairs

✅ Day 14: Maximum Average Subarray I

✅ Day 15: Maximum Number of Vowels in a Substring of Given Length

✅ Day 16: Max Consecutive Ones III

### Progress: 16 / 180 Days Completed 🚀

**Fixed-size windows taught us how to slide. Variable-size windows teach us when to expand and when to shrink.**


# Day 17 – Longest Subarray of 1's After Deleting One Element 🚀

## Problem Details

**Platform:** LeetCode

**Problem Number:** 1493

**Problem Name:** Longest Subarray of 1's After Deleting One Element

**Difficulty:** Medium

**Topic:** Array, Sliding Window

**Language:** C++

---

## Problem Link

**LeetCode – Longest Subarray of 1's After Deleting One Element**

https://leetcode.com/problems/longest-subarray-of-1s-after-deleting-one-element/

---

## Problem Understanding

You are given a binary array `nums`.

You must delete exactly one element from the array.

Return the length of the longest non-empty subarray containing only 1's after deleting one element.

### Example

```text
nums = [1,1,0,1]

Delete 0

Result = [1,1,1]

Output = 3
```

---

## Approach: Sliding Window

Maintain a sliding window containing at most one zero.

- Expand the window using the right pointer.
- Count the number of zeros in the current window.
- If the number of zeros becomes greater than one, shrink the window from the left.
- Since one element must be deleted, the effective length becomes:

```text
Window Size - 1
```

which is:

```text
right - left
```

---

## Important Concepts Learned

- Variable Size Sliding Window
- Two Pointer Technique
- Maintaining Window Constraints
- Counting Special Elements
- Longest Valid Subarray Problems

---

## Complexity Analysis

### Time Complexity

```text
O(n)
```

Each element is processed at most twice.

### Space Complexity

```text
O(1)
```

Only constant extra space is used.

---

## Key Learning

Today I learned how to modify the Sliding Window pattern for problems involving deletions. By maintaining a window with at most one zero and treating that zero as the deleted element, I was able to efficiently find the longest valid subarray in O(n) time.

---

## Interview Pattern Learned

Whenever you see:

- Delete one element
- Longest subarray
- Binary array
- At most one exception

Think:

```text
Variable Size Sliding Window
```

---

## 180-Day Challenge Progress

✅ Day 13: Max Number of K-Sum Pairs

✅ Day 14: Maximum Average Subarray I

✅ Day 15: Maximum Number of Vowels in a Substring of Given Length

✅ Day 16: Max Consecutive Ones III

✅ Day 17: Longest Subarray of 1's After Deleting One Element

### Progress: 17 / 180 Days Completed 🚀

**Every Sliding Window problem teaches a new condition. Day 17 teaches how to handle deletions while maintaining a valid window.**


# Day 18 – Find the Highest Altitude ⛰️

## Problem Details

**Platform:** LeetCode

**Problem Number:** 1732

**Problem Name:** Find the Highest Altitude

**Difficulty:** Easy

**Topic:** Array, Prefix Sum

**Language:** C++

---

## Problem Link

**LeetCode – Find the Highest Altitude**

https://leetcode.com/problems/find-the-highest-altitude/

---

## Problem Understanding

A biker starts at altitude `0`.

You are given an array `gain` where each element represents the altitude gain or loss between two points.

Your task is to find the highest altitude reached during the trip.

### Example

```text
gain = [-5,1,5,0,-7]

Altitudes:
0 → -5 → -4 → 1 → 1 → -6

Highest Altitude = 1
```

Output:

```text
1
```

---

## Approach: Prefix Sum

The altitude at any point depends on the sum of all previous gains.

### Steps

1. Start from altitude `0`.
2. Add each gain to the current altitude.
3. Track the maximum altitude reached.
4. Return the maximum altitude.

---

## Important Concepts Learned

- Prefix Sum
- Running Sum
- Array Traversal
- Tracking Maximum Value
- Simulation Problems

---

## Complexity Analysis

### Time Complexity

```text
O(n)
```

Single traversal of the array.

### Space Complexity

```text
O(1)
```

Only constant extra space is used.

---

## Key Learning

Today I learned how Prefix Sum can be used to track cumulative changes. Instead of storing all altitudes, I maintained the current altitude and updated the maximum altitude during traversal, making the solution efficient and simple.

---

## Interview Pattern Learned

Whenever you see:

- Running Total
- Cumulative Sum
- Altitude Changes
- Balance Updates
- Continuous Gain/Loss

Think:

```text
Prefix Sum
```

---

## 180-Day Challenge Progress

✅ Day 13: Max Number of K-Sum Pairs

✅ Day 14: Maximum Average Subarray I

✅ Day 15: Maximum Number of Vowels in a Substring of Given Length

✅ Day 16: Max Consecutive Ones III

✅ Day 17: Longest Subarray of 1's After Deleting One Element

✅ Day 18: Find the Highest Altitude

### Progress: 18 / 180 Days Completed 🚀

**Consistency, logic building, and problem-solving — one day at a time.**


# Day 19 – Find Pivot Index ⚖️

## Problem Details

**Platform:** LeetCode

**Problem Number:** 724

**Problem Name:** Find Pivot Index

**Difficulty:** Easy

**Topic:** Array, Prefix Sum

**Language:** C++

---

## Problem Link

**LeetCode – Find Pivot Index**

https://leetcode.com/problems/find-pivot-index/

---

## Problem Understanding

Given an integer array `nums`, find the leftmost index where:

```text
Sum of elements on the left
=
Sum of elements on the right
```

If no such index exists, return `-1`.

### Example

```text
nums = [1,7,3,6,5,6]

Left Sum of index 3:
1 + 7 + 3 = 11

Right Sum of index 3:
5 + 6 = 11

Output = 3
```

---

## Approach: Prefix Sum

Instead of calculating left and right sums repeatedly for every index:

1. Find the total sum of the array.
2. Maintain a running `leftSum`.
3. Calculate:

```text
rightSum = totalSum - leftSum - currentElement
```

4. If:

```text
leftSum == rightSum
```

return the current index.

---

## Important Concepts Learned

- Prefix Sum
- Running Sum
- Array Traversal
- Optimizing Sum Calculations
- Mathematical Rearrangement

---

## Complexity Analysis

### Time Complexity

```text
O(n)
```

Two linear traversals.

### Space Complexity

```text
O(1)
```

Constant extra space.

---

## Key Learning

Today I learned how Prefix Sum can help compare sums on both sides of an index efficiently. Instead of recalculating left and right sums for every position, I used the total sum and a running left sum to determine the right sum in constant time.

---

## Interview Pattern Learned

Whenever you see:

- Left Sum = Right Sum
- Balance Point
- Middle Index
- Running Sum

Think:

```text
Prefix Sum
```

---

## 180-Day Challenge Progress

✅ Day 13: Max Number of K-Sum Pairs

✅ Day 14: Maximum Average Subarray I

✅ Day 15: Maximum Number of Vowels in a Substring of Given Length

✅ Day 16: Max Consecutive Ones III

✅ Day 17: Longest Subarray of 1's After Deleting One Element

✅ Day 18: Find the Highest Altitude

✅ Day 19: Find Pivot Index

### Progress: 19 / 180 Days Completed 🚀

**Prefix Sum is all about turning repeated calculations into constant-time operations.**


# Day 20 – Find the Difference of Two Arrays 🔍

## Problem Details

**Platform:** LeetCode

**Problem Number:** 2215

**Problem Name:** Find the Difference of Two Arrays

**Difficulty:** Easy

**Topic:** Array, Hash Set

**Language:** C++

---

## Problem Link

**LeetCode – Find the Difference of Two Arrays**

https://leetcode.com/problems/find-the-difference-of-two-arrays/

---

## Problem Understanding

You are given two integer arrays `nums1` and `nums2`.

Return:

- All distinct integers present in `nums1` but not in `nums2`.
- All distinct integers present in `nums2` but not in `nums1`.

### Example

```text
nums1 = [1,2,3]
nums2 = [2,4,6]

Distinct values in nums1 only:
[1,3]

Distinct values in nums2 only:
[4,6]

Output:
[[1,3],[4,6]]
```

---

## Approach: Hash Set

Use two hash sets to store unique elements of both arrays.

### Steps

1. Convert both arrays into sets.
2. Traverse the first set and find elements not present in the second set.
3. Traverse the second set and find elements not present in the first set.
4. Return both result arrays.

---

## Important Concepts Learned

- Hash Set (`unordered_set`)
- Removing Duplicates
- Fast Lookup
- Set Difference
- Array Traversal

---

## Complexity Analysis

### Time Complexity

```text
O(n + m)
```

Where `n` and `m` are the lengths of the two arrays.

### Space Complexity

```text
O(n + m)
```

Used for storing unique elements.

---

## Key Learning

Today I learned how Hash Sets can simplify problems involving unique elements and membership checking. By storing elements in sets, duplicates are removed automatically, and lookups become very efficient.

---

## Interview Pattern Learned

Whenever you see:

- Distinct Elements
- Unique Values
- Common Elements
- Missing Elements
- Difference Between Arrays

Think:

```text
Hash Set
```

---

## 180-Day Challenge Progress

✅ Day 13: Max Number of K-Sum Pairs

✅ Day 14: Maximum Average Subarray I

✅ Day 15: Maximum Number of Vowels in a Substring of Given Length

✅ Day 16: Max Consecutive Ones III

✅ Day 17: Longest Subarray of 1's After Deleting One Element

✅ Day 18: Find the Highest Altitude

✅ Day 19: Find Pivot Index

✅ Day 20: Find the Difference of Two Arrays

### Progress: 20 / 180 Days Completed 🚀

**Hash Sets are one of the easiest ways to solve uniqueness and lookup problems efficiently.**


# Day 21 – Unique Number of Occurrences 📊

## Problem Details

**Platform:** LeetCode

**Problem Number:** 1207

**Problem Name:** Unique Number of Occurrences

**Difficulty:** Easy

**Topic:** Array, Hash Map, Hash Set

**Language:** C++

---

## Problem Link

**LeetCode – Unique Number of Occurrences**

https://leetcode.com/problems/unique-number-of-occurrences/

---

## Problem Understanding

Given an integer array `arr`, return:

```text
true
```

if the number of occurrences of every value is unique, otherwise return:

```text
false
```

### Example

```text
arr = [1,2,2,1,1,3]

Frequency:

1 → 3
2 → 2
3 → 1
```

All occurrence counts are different.

Output:

```text
true
```

---

## Approach: Hash Map + Hash Set

### Step 1

Count the occurrence of every element using a Hash Map.

### Step 2

Store the frequencies in a Hash Set.

### Step 3

If a frequency already exists in the set, return `false`.

### Step 4

If all frequencies are unique, return `true`.

---

## Important Concepts Learned

- Hash Map (`unordered_map`)
- Frequency Counting
- Hash Set (`unordered_set`)
- Duplicate Detection
- Fast Lookup

---

## Complexity Analysis

### Time Complexity

```text
O(n)
```

Single pass for counting and checking.

### Space Complexity

```text
O(n)
```

Extra space for map and set.

---

## Key Learning

Today I learned how to combine a Hash Map and Hash Set to solve frequency-based problems efficiently. The Hash Map helped count occurrences, while the Hash Set helped verify that each frequency value appeared only once.

---

## Interview Pattern Learned

Whenever you see:

- Frequency Count
- Occurrences
- Count of Elements
- Duplicate Frequency

Think:

```text
Hash Map + Hash Set
```

---

## 180-Day Challenge Progress

✅ Day 13: Max Number of K-Sum Pairs

✅ Day 14: Maximum Average Subarray I

✅ Day 15: Maximum Number of Vowels in a Substring of Given Length

✅ Day 16: Max Consecutive Ones III

✅ Day 17: Longest Subarray of 1's After Deleting One Element

✅ Day 18: Find the Highest Altitude

✅ Day 19: Find Pivot Index

✅ Day 20: Find the Difference of Two Arrays

✅ Day 21: Unique Number of Occurrences

### Progress: 21 / 180 Days Completed 🚀

**Counting frequencies is one of the most common interview patterns. Hash Maps make it simple and efficient.**



# Day 22 – Determine if Two Strings Are Close 🔤

## Problem Details

**Platform:** LeetCode

**Problem Number:** 1657

**Problem Name:** Determine if Two Strings Are Close

**Difficulty:** Medium

**Topic:** Hash Map, String, Sorting, Counting

**Language:** C++

---

## Problem Link

**LeetCode – Determine if Two Strings Are Close**

https://leetcode.com/problems/determine-if-two-strings-are-close/

---

## Problem Understanding

Two strings are considered close if one can be transformed into the other using the allowed operations.

### Example

```text
word1 = "abc"
word2 = "bca"
```

We can rearrange the characters to obtain:

```text
abc -> bca
```

Output:

```text
true
```

---

## Approach: Frequency Counting + Sorting

The key observation is:

### Condition 1

Both strings must contain the same set of characters.

### Condition 2

The frequency distribution of characters must be identical.

To verify this:

1. Count frequencies of characters in both strings.
2. Ensure both strings contain the same characters.
3. Sort the frequency arrays.
4. Compare the sorted frequency arrays.

If both conditions are satisfied, return `true`.

---

## Important Concepts Learned

- Frequency Counting
- Character Mapping
- Sorting
- Hashing Concepts
- String Analysis
- Pattern Recognition

---

## Complexity Analysis

### Time Complexity

```text
O(n)
```

Where `n` is the length of the string.

### Space Complexity

```text
O(1)
```

Only fixed-size frequency arrays are used.

---

## Key Learning

Today I learned how to focus on what remains unchanged after a series of operations. Instead of simulating the transformations, I identified two invariants: the set of characters and the frequency distribution. Comparing these properties leads to an efficient solution.

---

## Interview Pattern Learned

Whenever you see:

- String Transformations
- Character Frequencies
- Rearrangement Operations
- Character Swapping

Think:

```text
Frequency Counting + Sorting
```

---

## 180-Day Challenge Progress

✅ Day 13: Max Number of K-Sum Pairs

✅ Day 14: Maximum Average Subarray I

✅ Day 15: Maximum Number of Vowels in a Substring of Given Length

✅ Day 16: Max Consecutive Ones III

✅ Day 17: Longest Subarray of 1's After Deleting One Element

✅ Day 18: Find the Highest Altitude

✅ Day 19: Find Pivot Index

✅ Day 20: Find the Difference of Two Arrays

✅ Day 21: Unique Number of Occurrences

✅ Day 22: Determine if Two Strings Are Close

### Progress: 22 / 180 Days Completed 🚀

**Great solutions often come from identifying what cannot change rather than simulating every operation.**


# Day 23 – Equal Row and Column Pairs 🔲

## Problem Details

**Platform:** LeetCode

**Problem Number:** 2352

**Problem Name:** Equal Row and Column Pairs

**Difficulty:** Medium

**Topic:** Matrix, Hash Map, Array

**Language:** C++

---

## Problem Link

**LeetCode – Equal Row and Column Pairs**

https://leetcode.com/problems/equal-row-and-column-pairs/

---

## Problem Understanding

Given an `n × n` matrix `grid`, count the number of pairs `(row, column)` such that the row and column contain exactly the same values in the same order.

### Example

```text
Row 2 = [2,7,7]

Column 1 = [2,7,7]
```

They are equal.

Therefore:

```text
Answer = 1
```

---

## Approach: Hash Map

### Steps

1. Store every row in a map with its frequency.
2. Build each column as a vector.
3. Check whether the column exists in the map.
4. Add its frequency to the answer.

---

## Important Concepts Learned

- Matrix Traversal
- Hash Map
- Frequency Counting
- Row and Column Construction
- Vector Comparison

---

## Complexity Analysis

### Time Complexity

```text
O(n²)
```

Rows and columns are processed once.

### Space Complexity

```text
O(n²)
```

Used for storing rows.

---

## Key Learning

Today I learned how to compare rows and columns efficiently by converting both into the same representation and storing rows in a Hash Map. This avoids repeatedly comparing every row with every column and helps reduce complexity significantly.

---

## Interview Pattern Learned

Whenever you see:

- Matrix Comparison
- Row vs Column
- Duplicate Patterns
- Frequency Storage

Think:

```text
Hash Map + Matrix Traversal
```

---

## 180-Day Challenge Progress

✅ Day 13: Max Number of K-Sum Pairs

✅ Day 14: Maximum Average Subarray I

✅ Day 15: Maximum Number of Vowels in a Substring of Given Length

✅ Day 16: Max Consecutive Ones III

✅ Day 17: Longest Subarray of 1's After Deleting One Element

✅ Day 18: Find the Highest Altitude

✅ Day 19: Find Pivot Index

✅ Day 20: Find the Difference of Two Arrays

✅ Day 21: Unique Number of Occurrences

✅ Day 22: Determine if Two Strings Are Close

✅ Day 23: Equal Row and Column Pairs

### Progress: 23 / 180 Days Completed 🚀

**Rows and columns may look different in a matrix, but converting them into the same structure often reveals a much simpler solution.**



# sDay 24 – Removing Stars From a String ⭐

## Problem Details

**Platform:** LeetCode

**Problem Number:** 2390

**Problem Name:** Removing Stars From a String

**Difficulty:** Medium

**Topic:** String, Stack

**Language:** C\+\+

---

## Problem Link

**LeetCode – Removing Stars From a String**

[https://leetcode.com/problems/removing\-stars\-from\-a\-string/](https://leetcode.com/problems/removing-stars-from-a-string/)

---

## Problem Understanding

You are given a string containing lowercase letters and stars \*.

Whenever a star appears:

- Remove the star.
- Remove the closest non\-star character to its left.

Return the final string after all removals.

### Example

Input:

"leet\*\*cod\*e"

Output:

"lecoe"

---

## Approach: Stack

The most recent character before a star is always removed.

This follows:

Last In First Out (LIFO)

which is exactly how a Stack works.

### Steps

1. Traverse the string.
2. If the character is not a star, push it into the stack.
3. If the character is a star, remove the top character from the stack.
4. Return the remaining characters.

---

## Important Concepts Learned

- Stack
- LIFO Principle
- String Traversal
- Character Processing
- Simulation Problems

---

## Complexity Analysis

### Time Complexity

O(n)

Each character is processed once.

### Space Complexity

O(n)

The stack may store all characters.

---

## Key Learning

Today I learned how Stack can be used to solve removal problems efficiently. Whenever the latest inserted element needs to be removed, Stack becomes a natural choice because of its Last In First Out behavior.

---

## Interview Pattern Learned

Whenever you see:

- Undo Operation
- Remove Previous Character
- Backspace
- Recent Element Removal

Think:

Stack

---

## 180\-Day Challenge Progress

✅ Day 21: Unique Number of Occurrences

✅ Day 22: Determine if Two Strings Are Close

✅ Day 23: Equal Row and Column Pairs

✅ Day 24: Removing Stars From a String

### Progress: 24 / 180 Days Completed 🚀

**Stacks are excellent whenever the most recent item needs to be processed or removed first.**



# Day 25 – Asteroid Collision ☄️

## Problem Details

**Platform:** LeetCode

**Problem Number:** 735

**Problem Name:** Asteroid Collision

**Difficulty:** Medium

**Topic:** Array, Stack, Simulation

**Language:** C\+\+

---

## Problem Link

**LeetCode – Asteroid Collision**

[https://leetcode.com/problems/asteroid\-collision/](https://leetcode.com/problems/asteroid-collision/)

---

## Problem Understanding

You are given an array of asteroids.

- Positive values move right.
- Negative values move left.

When two asteroids moving in opposite directions meet:

- Smaller asteroid explodes.
- Equal\-sized asteroids both explode.
- Larger asteroid survives.

Return the final state after all collisions.

---

## Approach: Stack

Use a stack to store surviving asteroids.

### Steps

1. Traverse the array.
2. Push asteroids moving safely.
3. When a left\-moving asteroid meets a right\-moving asteroid at the top of the stack, simulate collisions.
4. Continue until: 
    - One asteroid survives, or
    - Both are destroyed.
5. Return the stack.

---

## Important Concepts Learned

- Stack
- Simulation
- Collision Handling
- While\-loop Processing
- Conditional Logic

---

## Complexity Analysis

### Time Complexity

O(n)

Each asteroid is pushed and popped at most once.

### Space Complexity

O(n)

Used by the stack.

---

## Key Learning

Today I learned how Stack can be used to simulate collisions efficiently. Since a new asteroid only interacts with the most recent surviving asteroid, Stack naturally models the collision process.

---

## Interview Pattern Learned

Whenever you see:

- Collision
- Undo
- Recent Element Interaction
- Removal of Previous Elements

Think:

Stack

---

## 180\-Day Challenge Progress

✅ Day 21: Unique Number of Occurrences

✅ Day 22: Determine if Two Strings Are Close

✅ Day 23: Equal Row and Column Pairs

✅ Day 24: Removing Stars From a String

✅ Day 25: Asteroid Collision

### Progress: 25 / 180 Days Completed 🚀

**Stacks shine whenever the current element interacts with the most recently processed element.**



# Day 26 – Decode String 🔓

## Problem Details

**Platform:** LeetCode

**Problem Number:** 394

**Problem Name:** Decode String

**Difficulty:** Medium

**Topic:** String, Stack

**Language:** C++

---

## Problem Link

**LeetCode – Decode String**

https://leetcode.com/problems/decode-string/

---

## Problem Understanding

You are given an encoded string following the pattern:

```text
k[encoded_string]
```

where `encoded_string` is repeated exactly `k` times.

### Example

```text
Input:
3[a2[c]]

Output:
accaccacc
```

---

## Approach: Stack

Whenever we encounter:

```text
[
```

we save:

- Current string
- Current repeat count

Whenever we encounter:

```text
]
```

we:

- Retrieve the saved string
- Retrieve the repeat count
- Repeat the current decoded string
- Append it to the previous string

---

## Important Concepts Learned

- Stack
- Nested Structures
- String Building
- Multi-digit Number Handling
- Simulation

---

## Complexity Analysis

### Time Complexity

```text
O(n + decoded_length)
```

### Space Complexity

```text
O(n)
```

---

## Key Learning

Today I learned how stacks help manage nested expressions. Instead of decoding everything at once, I saved the current state before entering brackets and restored it when leaving them. This makes handling nested encodings straightforward.

---

## Interview Pattern Learned

Whenever you see:

- Nested Brackets
- Nested Expressions
- Recursive Structure
- Need to Remember Previous State

Think:

```text
Stack
```

---

## 180-Day Challenge Progress

✅ Day 24: Removing Stars From a String

✅ Day 25: Asteroid Collision

✅ Day 26: Decode String

### Progress: 26 / 180 Days Completed 🚀

**Stacks are not only for removing items. They are also excellent for handling nested structures and remembering previous states.**



# Day 27 – Number of Recent Calls 📞

## Problem Details

**Platform:** LeetCode

**Problem Number:** 933

**Problem Name:** Number of Recent Calls

**Difficulty:** Easy

**Topic:** Queue, Data Stream

**Language:** C++

---

## Problem Link

**LeetCode – Number of Recent Calls**

https://leetcode.com/problems/number-of-recent-calls/

---

## Problem Understanding

You are implementing a `RecentCounter` class.

For each request at time `t`, return the number of requests that occurred within the inclusive range:

```text
[t - 3000, t]
```

### Example

```text
ping(1)    -> 1
ping(100)  -> 2
ping(3001) -> 3
ping(3002) -> 3
```

Explanation:

For:

```text
ping(3002)
```

Valid range:

```text
[2, 3002]
```

Request `1` is outside this range, so it is removed.

Remaining requests:

```text
[100, 3001, 3002]
```

Count:

```text
3
```

---

## Approach: Queue

Since requests arrive in increasing order of time:

```text
Oldest Request → Front
Newest Request → Back
```

We can use a Queue.

### Steps

1. Add the current request time into the queue.
2. Remove all requests older than `t - 3000`.
3. Return the size of the queue.

---

## Logic

For every incoming request:

```cpp
q.push(t);
```

Store it.

---

Remove outdated requests:

```cpp
while(q.front() < t - 3000)
```

These requests are no longer inside the valid time window.

---

Return:

```cpp
q.size();
```

because the queue now contains only valid requests.

---

## Important Concepts Learned

- Queue
- FIFO (First In First Out)
- Sliding Time Window
- Data Stream Processing
- Maintaining Recent Elements

---

## Complexity Analysis

### Time Complexity

```text
O(n)
```

Overall, each request enters and leaves the queue at most once.

### Space Complexity

```text
O(n)
```

The queue stores recent requests.

---

## Key Learning

Today I learned how to process a stream of incoming data using a Queue. Since requests arrive in sorted order of time, Queue allows efficient removal of outdated requests and maintenance of the current valid time range.

---

## Interview Pattern Learned

Whenever you see:

- Recent Requests
- Last K Seconds
- Last K Minutes
- Sliding Time Window
- Stream of Events

Think:

```text
Queue
```

Because old elements are removed from the front while new elements are added to the back.

---

## 180-Day Challenge Progress

✅ Day 24: Removing Stars From a String

✅ Day 25: Asteroid Collision

✅ Day 26: Decode String

✅ Day 27: Number of Recent Calls

### Progress: 27 / 180 Days Completed 🚀

**Queues are perfect for processing events in the order they arrive and removing outdated information efficiently.**



# Day 28 – Dota2 Senate 🏛️

## Problem Details

**Platform:** LeetCode

**Problem Number:** 649

**Problem Name:** Dota2 Senate

**Difficulty:** Medium

**Topic:** Queue, Greedy, Simulation

**Language:** C++

---

## Problem Link

**LeetCode – Dota2 Senate**

https://leetcode.com/problems/dota2-senate/

---

## Problem Understanding

The senate contains two parties:

```text
R = Radiant
D = Dire
```

Each senator can ban one senator from the opposite party.

The process continues until only one party remains.

Return:

```text
"Radiant"
```

or

```text
"Dire"
```

depending on the winner.

---

## Approach: Queue Simulation

Store the indices of Radiant and Dire senators separately.

### Steps

1. Put all Radiant indices into one queue.
2. Put all Dire indices into another queue.
3. Compare the front senators.
4. The senator with the smaller index acts first and bans the opponent.
5. Reinsert the winning senator with index `currentIndex + n`.
6. Continue until one queue becomes empty.

---

## Important Concepts Learned

- Queue
- FIFO Principle
- Greedy Strategy
- Simulation
- Index-Based Processing

---

## Complexity Analysis

### Time Complexity

```text
O(n)
```

### Space Complexity

```text
O(n)
```

---

## Key Learning

Today I learned how Queue can simulate turn-based processes. Instead of removing senators directly from the string, I tracked their positions and repeatedly allowed the earlier senator to ban the later senator.

---

## Interview Pattern Learned

Whenever you see:

- Turn-Based Processing
- Voting Systems
- Simulation
- First Come First Serve

Think:

```text
Queue
```

---

## 180-Day Challenge Progress

✅ Day 24: Removing Stars From a String

✅ Day 25: Asteroid Collision

✅ Day 26: Decode String

✅ Day 27: Number of Recent Calls

✅ Day 28: Dota2 Senate

### Progress: 28 / 180 Days Completed 🚀

**Queues help simulate real-world processes where order matters more than values.**


# Day 29 – Delete the Middle Node of a Linked List 🔗

## Problem Details

**Platform:** LeetCode

**Problem Number:** 2095

**Problem Name:** Delete the Middle Node of a Linked List

**Difficulty:** Medium

**Topic:** Linked List, Fast & Slow Pointers

**Language:** C++

---

## Problem Link

**LeetCode – Delete the Middle Node of a Linked List**

https://leetcode.com/problems/delete-the-middle-node-of-a-linked-list/

---

## Problem Understanding

Given the head of a linked list, delete the middle node and return the modified list.

For a list of size `n`, the middle node is located at:

```text
⌊n / 2⌋
```

using zero-based indexing.

### Example

```text
1 → 3 → 4 → 7 → 1 → 2 → 6
```

Middle node:

```text
7
```

Output:

```text
1 → 3 → 4 → 1 → 2 → 6
```

---

## Approach: Fast and Slow Pointers

Use:

- Slow Pointer → moves 1 step.
- Fast Pointer → moves 2 steps.
- Previous Pointer → tracks node before slow.

When fast reaches the end:

```text
Slow reaches the middle.
```

Then remove the middle node.

---

## Important Concepts Learned

- Linked List Traversal
- Slow and Fast Pointer Technique
- Node Deletion
- Pointer Manipulation
- One-Pass Solution

---

## Complexity Analysis

### Time Complexity

```text
O(n)
```

Only one traversal is required.

### Space Complexity

```text
O(1)
```

No extra memory is used.

---

## Key Learning

Today I learned one of the most important Linked List patterns: Fast and Slow Pointers. By moving one pointer twice as fast as the other, I can efficiently locate the middle node without calculating the length of the list first.

---

## Interview Pattern Learned

Whenever you see:

- Middle Node
- Cycle Detection
- Halfway Point
- Linked List Traversal

Think:

```text
Fast & Slow Pointers
```

---

## 180-Day Challenge Progress

✅ Day 27: Number of Recent Calls

✅ Day 28: Dota2 Senate

✅ Day 29: Delete the Middle Node of a Linked List

### Progress: 29 / 180 Days Completed 🚀

**Fast and Slow Pointers are one of the most powerful linked list patterns and appear frequently in coding interviews.**



# Day 30 – Odd Even Linked List 🔗

## Problem Details

**Platform:** LeetCode

**Problem Number:** 328

**Problem Name:** Odd Even Linked List

**Difficulty:** Medium

**Topic:** Linked List, Two Pointers

**Language:** C++

---

## Problem Link

**LeetCode – Odd Even Linked List**

https://leetcode.com/problems/odd-even-linked-list/

---

## Problem Understanding

Given a singly linked list, group all nodes that are at odd positions together followed by all nodes that are at even positions.

The relative order inside both groups must remain unchanged.

### Example

```text
Input:
1 → 2 → 3 → 4 → 5

Output:
1 → 3 → 5 → 2 → 4
```

Important:

```text
Odd/Even refers to positions, not values.
```

---

## Approach: Two Pointers

Maintain:

- Odd pointer
- Even pointer
- Head of even list

### Steps

1. Build odd-position chain.
2. Build even-position chain.
3. Connect odd chain with even chain.
4. Return head.

---

## Important Concepts Learned

- Linked List Manipulation
- Two Pointers
- In-Place Rearrangement
- Pointer Rewiring
- List Splitting

---

## Complexity Analysis

### Time Complexity

```text
O(n)
```

Single traversal.

### Space Complexity

```text
O(1)
```

No extra data structures.

---

## Key Learning

Today I learned how to split a linked list into two separate chains and reconnect them efficiently. Instead of creating a new list, I modified the next pointers in-place while preserving the original order of odd and even positioned nodes.

---

## Interview Pattern Learned

Whenever you see:

- Rearrange Linked List
- Group Nodes
- Maintain Relative Order
- In-Place Modification

Think:

```text
Pointer Manipulation
```

---

## 180-Day Challenge Progress

✅ Day 27: Number of Recent Calls

✅ Day 28: Dota2 Senate

✅ Day 29: Delete the Middle Node of a Linked List

✅ Day 30: Odd Even Linked List

### Progress: 30 / 180 Days Completed 🚀

**Linked List problems become easy once you focus on changing pointers rather than changing values.**
# Day 31 – Reverse Linked List 🔄

## Problem Details

**Platform:** LeetCode

**Problem Number:** 206

**Problem Name:** Reverse Linked List

**Difficulty:** Easy

**Topic:** Linked List, Pointer Manipulation

**Language:** C++

---

## Problem Link

**LeetCode – Reverse Linked List**

https://leetcode.com/problems/reverse-linked-list/

---

## Problem Understanding

Given the head of a singly linked list, reverse the list and return the new head.

### Example

```text
Input:
1 → 2 → 3 → 4 → 5

Output:
5 → 4 → 3 → 2 → 1
```

---

## Approach: Three Pointers

Use:

- prev
- curr
- nextNode

### Steps

1. Save the next node.
2. Reverse the current link.
3. Move pointers forward.
4. Repeat until the list ends.
5. Return `prev`.

---

## Important Concepts Learned

- Linked List Traversal
- Pointer Manipulation
- In-Place Reversal
- Iterative Approach
- Three Pointer Technique

---

## Complexity Analysis

### Time Complexity

```text
O(n)
```

Each node is visited once.

### Space Complexity

```text
O(1)
```

Only constant extra memory is used.

---

## Key Learning

Today I learned one of the most important linked list operations: reversing a list in-place. The key insight is to save the next node before reversing the current pointer, ensuring that no part of the list is lost during traversal.

---

## Interview Pattern Learned

Whenever you see:

- Reverse List
- Reverse Part of List
- Reverse in Groups
- Linked List Rearrangement

Think:

```text
Three Pointers
(prev, curr, next)
```

---

## 180-Day Challenge Progress

✅ Day 29: Delete the Middle Node of a Linked List

✅ Day 30: Odd Even Linked List

✅ Day 31: Reverse Linked List

### Progress: 31 / 180 Days Completed 🚀

**Mastering pointer manipulation is the key to becoming strong at Linked List problems.**

# Day 32 – Maximum Twin Sum of a Linked List 👯‍♂️

## Problem Details

**Platform:** LeetCode

**Problem Number:** 2130

**Problem Name:** Maximum Twin Sum of a Linked List

**Difficulty:** Medium

**Topic:** Linked List, Two Pointers, Reverse Linked List

**Language:** C++

---

## Problem Link

**LeetCode – Maximum Twin Sum of a Linked List**

https://leetcode.com/problems/maximum-twin-sum-of-a-linked-list/

---

## Problem Statement

You are given the head of a linked list of even length.

For a linked list of size `n`, the twin of node `i` is:

```text
(n - 1 - i)
```

The twin sum is:

```text
node(i) + node(n-1-i)
```

Return the maximum twin sum of the linked list.

---

## Example

### Input

```text
5 → 4 → 2 → 1
```

### Twin Pairs

```text
5 + 1 = 6

4 + 2 = 6
```

### Output

```text
6
```

---

## Intuition

The problem asks us to find:

```text
First Node + Last Node

Second Node + Second Last Node

Third Node + Third Last Node
```

However, a linked list only allows traversal in the forward direction.

To efficiently find the twin nodes:

1. Find the middle of the linked list.
2. Reverse the second half.
3. Compare nodes from the first half and reversed second half.
4. Calculate the maximum twin sum.

---

## Approach

### Step 1: Find Middle

Use the Fast and Slow Pointer technique.

```text
Slow Pointer → moves 1 step

Fast Pointer → moves 2 steps
```

When fast reaches the end:

```text
Slow reaches the middle.
```

---

### Step 2: Reverse the Second Half

Example:

```text
Original:

5 → 4 → 2 → 1
```

Second half:

```text
2 → 1
```

After reversing:

```text
1 → 2
```

Now twin nodes become aligned.

---

### Step 3: Calculate Twin Sum

Compare:

```text
5 ↔ 1

4 ↔ 2
```

Compute:

```text
5 + 1 = 6

4 + 2 = 6
```

Store the maximum value.

---

## Algorithm

1. Find the middle node.
2. Reverse the second half of the linked list.
3. Traverse both halves simultaneously.
4. Compute twin sums.
5. Return the maximum twin sum.

---

## C++ Solution

```cpp
class Solution {
public:

    ListNode* reverse(ListNode* head) {

        ListNode* prev = nullptr;
        ListNode* curr = head;

        while(curr) {

            ListNode* nextNode = curr->next;

            curr->next = prev;

            prev = curr;
            curr = nextNode;
        }

        return prev;
    }

    int pairSum(ListNode* head) {

        ListNode* slow = head;
        ListNode* fast = head;

        while(fast && fast->next) {
            slow = slow->next;
            fast = fast->next->next;
        }

        ListNode* secondHalf = reverse(slow);

        int ans = 0;

        while(secondHalf) {

            ans = max(ans, head->val + secondHalf->val);

            head = head->next;
            secondHalf = secondHalf->next;
        }

        return ans;
    }
};
```

---

## Dry Run

### Input

```text
4 → 2 → 2 → 3
```

### Find Middle

```text
Slow points to third node (2)
```

### Reverse Second Half

```text
2 → 3

becomes

3 → 2
```

### Compare

```text
4 + 3 = 7

2 + 2 = 4
```

Maximum:

```text
7
```

### Output

```text
7
```

---

## Complexity Analysis

### Time Complexity

```text
O(n)
```

- Find middle → O(n)
- Reverse second half → O(n)
- Calculate twin sums → O(n)

Overall:

```text
O(n)
```

---

### Space Complexity

```text
O(1)
```

Only pointers are used.

---

## Key Learning

Today I learned how multiple Linked List patterns can be combined to solve a more advanced problem.

The solution uses:

```text
Fast & Slow Pointer
+
Reverse Linked List
+
Two Pointer Traversal
```

This is an important interview pattern because it appears in several linked list questions such as:

- Palindrome Linked List
- Reorder List
- Twin Sum Problems
- Reverse Second Half Problems

---

## Interview Pattern Learned

Whenever you see:

```text
First Node with Last Node
Second Node with Second Last Node
Front vs Back Comparison
```

Think:

```text
Find Middle
↓
Reverse Second Half
↓
Compare Both Halves
```

---

## 180-Day Challenge Progress

✅ Day 29: Delete the Middle Node of a Linked List

✅ Day 30: Odd Even Linked List

✅ Day 31: Reverse Linked List

✅ Day 32: Maximum Twin Sum of a Linked List

### Progress: 32 / 180 Days Completed 🚀

**Combining multiple linked-list patterns is the key to solving medium and hard interview questions efficiently.**