# LeetCode DSA Journey

A structured collection of my **Data Structures and Algorithms (DSA)** solutions, problem-solving notes, and interview-preparation progress. This repository documents my learning journey through LeetCode using **C++**.

The goal is not just to collect accepted submissions. It is to understand the underlying patterns, compare approaches, write clean code, analyse complexity, and become confident solving problems independently in technical interviews.

> **Core principle:** Understand the problem, derive the approach, implement it independently, explain its complexity, and revisit it until the pattern becomes familiar.

---

## Contents

- [Repository Goals](#repository-goals)
- [Repository Structure](#repository-structure)
- [Topics Covered](#topics-covered)
- [Problem-Solving Workflow](#problem-solving-workflow)
- [Progress Tracker](#progress-tracker)
- [Revision Strategy](#revision-strategy)
- [How to Run Solutions](#how-to-run-solutions)
- [Problem Documentation Template](#problem-documentation-template)
- [Git Commit Convention](#git-commit-convention)
- [Useful Resources](#useful-resources)

---

## Repository Goals

- Build strong fundamentals in data structures and algorithms.
- Recognise common problem-solving patterns and know when to apply them.
- Practise writing readable, efficient, and maintainable C++ code.
- Understand brute-force, improved, and optimal approaches where applicable.
- Track mistakes, difficult problems, and revision requirements.
- Prepare for coding assessments and technical interviews at software engineering companies.

## Repository Structure

Problems are organised by **topic and pattern** rather than by the date they were solved. This makes it easier to revise a particular concept before an interview.

```text
leetcode-dsa-journey/
│
├── README.md
├── progress.csv
│
├── 01-arrays/
├── 02-strings/
├── 03-hashing/
├── 04-two-pointers/
├── 05-sliding-window/
├── 06-binary-search/
├── 07-linked-list/
├── 08-stack-queue/
├── 09-recursion-backtracking/
├── 10-trees/
├── 11-graphs/
├── 12-greedy/
├── 13-dynamic-programming/
└── 14-heap-priority-queue/
```

As the repository grows, additional folders can be added for topics such as bit manipulation, tries, disjoint set union, and advanced graph algorithms.

### File naming

Use lowercase, descriptive filenames with hyphens:

```text
01-arrays/
├── two-sum.cpp
├── best-time-to-buy-and-sell-stock.cpp
└── maximum-subarray.cpp
```

---

## Topics Covered

| # | Topic | Focus |
|---:|---|---|
| 01 | Arrays | Traversal, prefix sums, Kadane's algorithm, sorting |
| 02 | Strings | Character processing, frequency, string manipulation |
| 03 | Hashing | `unordered_map`, `unordered_set`, frequency counting |
| 04 | Two Pointers | Opposite-direction and same-direction pointers |
| 05 | Sliding Window | Fixed-size and variable-size windows |
| 06 | Binary Search | Search space, boundaries, answer-based binary search |
| 07 | Linked Lists | Reversal, cycle detection, slow and fast pointers |
| 08 | Stack and Queue | Monotonic stack, expression processing, deque |
| 09 | Recursion and Backtracking | Subsets, permutations, combinations, pruning |
| 10 | Trees | DFS, BFS, binary search trees, tree properties |
| 11 | Graphs | BFS, DFS, shortest paths, topological sorting |
| 12 | Greedy | Local choices, sorting-based strategies, intervals |
| 13 | Dynamic Programming | Memoization, tabulation, space optimisation |
| 14 | Heap and Priority Queue | Top-K problems, min-heaps, max-heaps |

Progress through these topics will depend on understanding and revision, not merely completing a fixed number of questions.

---

## Problem-Solving Workflow

Every problem should follow this workflow:

1. **Understand:** Read the statement carefully. Identify the inputs, outputs, constraints, and edge cases.
2. **Explore:** Think of a brute-force approach before optimising.
3. **Optimise:** Identify the pattern or data structure that can improve the solution.
4. **Implement:** Write the solution independently in C++ on LeetCode.
5. **Verify:** Test normal cases, boundary cases, and edge cases. Check the submitted result.
6. **Document:** Record the approach, complexity, key observation, and mistakes.
7. **Recreate locally:** Keep a clean local copy in the appropriate topic folder.
8. **Commit:** Use a meaningful Git commit message and push the changes to GitHub.
9. **Revise:** Re-solve the problem later without looking at the previous implementation.

**Important:** A copied accepted solution is not evidence of mastery. A problem is considered independently solved only when its approach and implementation can be reproduced and explained without relying on the saved code.

---

## Progress Tracker

Use the following table as a quick overview. Maintain the detailed problem-by-problem record in [`progress.csv`](progress.csv) once that file is added to the repository.

| Metric | Count |
|---|---:|
| Total problems attempted | 0 |
| Solved independently | 0 |
| Solved with hints | 0 |
| Attempted but not solved | 0 |
| Marked for revision | 0 |

### Suggested problem status values

| Status | Meaning |
|---|---|
| `Not Started` | The problem has not been attempted. |
| `Attempted` | An attempt was made, but the solution is not complete. |
| `Solved with Help` | Hints, editorials, or external guidance were required. |
| `Solved Independently` | The solution was derived and implemented without help. |
| `Needs Revision` | The problem was solved previously but cannot yet be reproduced confidently. |

Update the counts and status when your progress changes. Prefer tracking **independent solves and revision quality** over focusing only on the total submission count.

---

## Revision Strategy

Revisit problems at increasing intervals to improve recall and pattern recognition.

| Revision | What to do |
|---|---|
| Day 1 | Reconstruct the approach and code without opening the saved solution. |
| Day 7 | Solve again and explain the time and space complexity aloud. |
| Day 21 | Solve under interview-like time constraints and test edge cases. |

After each revision, record the result. If the solution is not reproducible, mark the problem as `Needs Revision` and revisit the underlying concept.

---

## How to Run Solutions

Most files are written in the format expected by LeetCode and contain a `class Solution`. These files are designed to be submitted to LeetCode; they may not run directly as standalone programs because LeetCode provides the required driver code and test harness.

For a standalone C++ file containing `main()`, compile and run with a C++17 compiler:

```bash
g++ -std=c++17 -Wall -Wextra -O2 solution.cpp -o solution
./solution
```

On Windows PowerShell, run the generated executable with:

```powershell
.\solution.exe
```

When testing a LeetCode-style `class Solution` locally, create a separate test file with the necessary headers, a `main()` function, and test cases. Avoid adding a `main()` function to the submission file unless the platform or local test setup requires it.

---

## Problem Documentation Template

Use this comment block at the top of each solution file. Fill it in after understanding the solution.

```cpp
/*
Problem: <Problem Name>
Platform: LeetCode
Problem Link: <URL>
Difficulty: <Easy / Medium / Hard>
Topic: <Primary Topic>
Pattern: <Pattern Used>

Approach:
<Explain the key idea in your own words.>

Time Complexity: O(?)
Space Complexity: O(?)

Key Observation:
<What helped identify the optimal approach?>

Edge Cases:
<List important boundary or special cases.>

Revision Status:
[ ] Re-solved on Day 1
[ ] Re-solved on Day 7
[ ] Re-solved on Day 21
*/
```

For problems with multiple meaningful approaches, add a short comparison of brute-force, improved, and optimal solutions. Do not add complexity claims without understanding what contributes to them.

---

## Git Commit Convention

Keep commits small and descriptive so the repository history is easy to understand.

```text
Initialize LeetCode DSA repository
Solve Two Sum using hashing
Add binary search boundary cases
Document sliding window approach
Revise maximum subarray solution
Refactor linked list solution
```

A typical update looks like this:

```bash
git add .
git commit -m "Solve Two Sum using hashing"
git push
```

Avoid vague messages such as `update`, `changes`, or `final code`.

---

## Useful Resources

- [LeetCode](https://leetcode.com/) — Coding problems and online judge.
- [LeetCode Study Plans](https://leetcode.com/studyplan/) — Guided practice plans.
- [C++ Reference](https://en.cppreference.com/w/) — C++ language and standard-library reference.
- [Visual Studio Code](https://code.visualstudio.com/) — Local development environment.
- [Git Documentation](https://git-scm.com/doc) — Version control reference.
- [GitHub Skills](https://skills.github.com/) — Learn GitHub workflows.

---

## Personal Learning Notes

Use this section to record recurring mistakes, patterns that are difficult to recognise, and concepts that need additional practice.

- **Common mistakes:** _Add notes as you discover them._
- **Patterns to revisit:** _Add topics or problem types that need more practice._
- **Interview explanations to improve:** _Record solutions that are difficult to explain clearly._

---

*This repository is a record of consistent practice, deliberate revision, and continuous improvement in problem solving.*
