# TCS NQT Preparation Sheet 2027

A personal preparation workspace for the **TCS National Qualifier Test (TCS NQT)**. It organises coding practice in C++ and provides a routine for preparing the aptitude and communication skills covered by the test.

Use the linked [TCS NQT preparation guide from takeUforward](https://takeuforward.org/blogs/interview-preparation/tcs-nqt-sheet) for topic lessons, practice sets, mock tests, and coding question ideas. Exam patterns, eligibility, dates, and registration details can change between hiring cycles, so confirm them through the current [TCS Careers](https://www.tcs.com/careers) and [TCS NextStep](https://nextstep.tcs.com/) information.

## Preparation areas

- **Quantitative aptitude:** Build accuracy with arithmetic, algebra, geometry, probability, and other syllabus topics.
- **Logical reasoning:** Practise identifying patterns, interpreting information, and solving timed reasoning questions.
- **Verbal ability:** Work on comprehension, vocabulary, grammar, and sentence-level questions.
- **Coding:** Solve problems from the topic folders below. Focus on correct input/output handling, problem-solving, implementation, and testing.
- **Technical interview:** Be ready to explain your code and revise programming fundamentals and projects relevant to your role.

Check the current notification for the exact sections and syllabus applicable to your test.

## Repository structure

The numbered folders organise coding problems by the main technique or topic. Use lowercase, descriptive filenames with hyphens.

```text
TCS-NQT-Coding-Practice-Sheet/
├── README.md
├── progress.csv
├── 01-number-logic-and-prime-numbers/
├── 02-number-representation-and-bit-manipulation/
├── 03-arrays-and-rearrangement/
├── 04-frequency-counting-and-hashing/
├── 05-strings-and-text-processing/
├── 06-sorting-and-binary-search/
├── 07-prefix-sums-and-sliding-windows/
├── 08-matrices/
├── 09-scenario-based-implementation/
├── 10-parentheses-and-monotonic-stacks/
├── 11-greedy-selection-intervals-and-heaps/
├── 12-dynamic-programming-and-backtracking/
└── 13-graph-and-grid-traversal/
```

| # | Folder | Practice focus |
|---:|---|---|
| 01 | Number Logic and Prime Numbers | Divisibility, factors, primes, GCD, and LCM |
| 02 | Number Representation and Bit Manipulation | Binary representation and bitwise operations |
| 03 | Arrays and Rearrangement | Traversal, in-place changes, and rearrangement |
| 04 | Frequency Counting and Hashing | Maps, sets, counts, and duplicates |
| 05 | Strings and Text Processing | Character handling, parsing, and string operations |
| 06 | Sorting and Binary Search | Sorting, search boundaries, and answer-based search |
| 07 | Prefix Sums and Sliding Windows | Range calculations and fixed- or variable-size windows |
| 08 | Matrices | Matrix traversal and transformations |
| 09 | Scenario-Based Implementation | Simulation and condition-driven problems |
| 10 | Parentheses and Monotonic Stacks | Balanced parentheses and monotonic stack patterns |
| 11 | Greedy Selection, Intervals and Heaps | Greedy choices, interval problems, and priority queues |
| 12 | Dynamic Programming and Backtracking | State-based solutions, recursion, and pruning |
| 13 | Graph and Grid Traversal | BFS, DFS, connected components, and path traversal |

Example:

```text
03-arrays-and-rearrangement/
├── maximum-subarray.cpp
└── rearrange-array-elements.cpp
```

## Suggested practice routine

Use a flexible weekly cycle and adjust it to the time remaining before your test:

1. **Coding session:** Choose a topic folder, solve a few problems, and test edge cases.
2. **Aptitude session:** Review one concept, practise questions, and note slow or inaccurate question types.
3. **Reasoning session:** Practise timed sets and record the patterns you missed.
4. **Verbal session:** Mix comprehension and language questions; review the reason for each error.
5. **Mock and review:** Take a timed mixed mock, analyse mistakes, then use the next cycle to target weak areas.

Start with fundamentals before increasing difficulty. In every section, review incorrect answers instead of only counting completed questions.

## Coding problem workflow

For each coding problem:

1. Read the full statement and identify input/output format, constraints, and edge cases.
2. Work through sample and boundary cases by hand.
3. Consider a straightforward solution, then improve it if the constraints require it.
4. Write a complete C++ program that reads the required input and prints only the required output.
5. Test normal cases, boundary cases, and cases with repeated or extreme values.
6. Record the approach, complexity, and any mistake to revisit.
7. Re-solve the problem later without looking at the saved implementation.

Do not rely only on memorising code. Make sure you can explain why the approach works and how it handles the constraints.

## Progress tracker

Use [`progress.csv`](progress.csv) to record coding problems by problem name, pattern, difficulty, and status. Keep it current as problems are attempted and revised. Aptitude, reasoning, and verbal practice can be tracked separately if you want a fuller record of your preparation.

Suggested status values:

| Status | Meaning |
|---|---|
| `Not started` | The problem has not been attempted. |
| `Attempted` | An attempt was made but is not yet complete. |
| `Solved with help` | Hints or a solution reference were needed. |
| `Solved independently` | The solution was derived and implemented without help. |
| `Needs revision` | The problem was solved before but cannot yet be reproduced confidently. |

## Compile and run C++ solutions

Write exam-style solutions that read from standard input and write to standard output. For a standalone C++17 file, compile in PowerShell with:

```powershell
g++ -std=c++17 -Wall -Wextra -O2 solution.cpp -o solution.exe
.\solution.exe
```

Avoid extra prompts or debug output because online judges compare the program output with the expected format.

## Solution notes template

Use a short note at the top of a solution when it helps with review:

```cpp
/*
Problem: <Problem Name>
Topic: <Folder Topic>
Difficulty: <Easy / Medium / Hard>

Approach:
<Explain the key idea.>

Time Complexity: O(?)
Space Complexity: O(?)

Edge Cases:
<List important cases tested.>

Revision:
[ ] Re-solved without notes
*/
```

## Useful resources

- [takeUforward TCS NQT preparation guide](https://takeuforward.org/blogs/interview-preparation/tcs-nqt-sheet) — Coding ideas, aptitude topics, practice sets, mock tests, and preparation guidance.
- [TCS Careers](https://www.tcs.com/careers) — Check current recruitment and test information.
- [TCS NextStep](https://nextstep.tcs.com/) — Check the relevant candidate and application portal.
- [C++ reference](https://en.cppreference.com/w/) — Language and standard-library reference.

---

*Prepare consistently, practise under time limits, and use every mistake to guide your next revision.*
