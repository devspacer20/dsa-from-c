# DSA From C Roadmap — From C Basics

> **Your current status:** ✅ Finished basics of C from GeeksforGeeks article
> **Your starting point for DSA:** After C basics
> **Language:** C
> **Main resource:** GeeksforGeeks (GfG) + practice by coding yourself

This file includes everything discussed so far:

1. How to convert any algorithm into code
2. Is DSA necessary for programming?
3. Is GeeksforGeeks helpful or not?
4. Self-test after C basics
5. Complete roadmap from where you are now

Use the checkboxes `[ ]` to track your progress.

---

## 1. How To Convert Any Algorithm Into Code

**Core idea:**

> Algorithm = Recipe in English
> Code = Same recipe in C / Python / Java

### The Universal 7-Step Method

1. **Understand the problem**
   - Input: What data do I get?
   - Output: What should I return/print?
   - Example: One small test case and its expected result.

2. **Write pseudocode in plain English**
   - Do not worry about syntax yet. Just write the logic.

3. **Break it into building blocks**

   | In Algorithm | In Code |
   | :--- | :--- |
   | Store a value | Variable |
   | Make a decision | `if / else` |
   | Repeat work | `for / while` loop |
   | Do a separate task | Function |

4. **Choose your data structure**
   - Array, list, stack, queue, tree, etc. depending on the data.

5. **Translate line-by-line**
   - Convert pseudocode to real C syntax. Do not change the logic.

6. **Dry run manually**
   - Run your code on paper with a small example. Check every variable step by step.

7. **Test edge cases**
   - Empty input, single element, duplicates, negative numbers, large input.
   - Check for off-by-one errors and initialization bugs.

### Example: Find the Largest Number in an Array

**Pseudocode:**

```text
Input: array arr[5] = [2, 9, 4, 7, 5]
Output: 9

Algorithm:
1. largest = arr[0]
2. Repeat for i from 1 to n-1:
3.   If arr[i] > largest, then largest = arr[i]
4. Print largest
```

**Converted to C:**

```c
#include <stdio.h>

int main() {
    int arr[] = {2, 9, 4, 7, 5};
    int n = 5;
    int largest = arr[0];          // Step 1

    for (int i = 1; i < n; i++) {  // Step 2: Loop
        if (arr[i] > largest) {    // Step 3: Decision
            largest = arr[i];
        }
    }
    printf("%d", largest); // Output: 9
    return 0;
}
```

**Reusable template for any problem:**

```text
Input:
Output:

Variables needed:
1.
2.

Algorithm:
1.
2.
3. ...

Edge Cases to test:
-
-
```

**Tip for recursion:** Every recursive algorithm has 2 parts — a **base case** (when to stop) and a **recursive case** (call yourself with a smaller problem).

---

## 2. Is DSA a Necessary Skill for Programming?

**Short answer:** DSA is not necessary to *start* programming, but the basics are necessary to become a strong programmer.

- **Programming** = Building software (websites, apps, tools)
- **DSA** = Solving problems efficiently (which data structure? how fast? how much memory?)

### When is DSA needed?

| Goal / Job Type | DSA Needed? |
| :--- | :--- |
| Website / CRUD App / Freelancing | **Low** - Mostly libraries and frameworks |
| Frontend Development | **Low-Medium** - Mostly arrays, objects, maps |
| Backend / Mobile Development | **Medium** - Databases, APIs, data handling |
| AI / ML / Data Science | **Medium** - More math + data structures |
| Game Engine, Database, OS, Compiler | **High** - DSA *is* the core work |
| Big Tech Interviews | **High** - Interviews test it heavily |
| Competitive Programming | **Very High** - That is the whole game |

### The 20% of DSA used 80% of the time

Learn these first, skip the rest for now:

1. Big O / Time Complexity
2. Arrays, Strings, HashMap/Set
3. Stack, Queue
4. Sorting & Binary Search
5. Recursion
6. Basic Trees & Graphs (BFS/DFS concept)

**Skip for now:** Segment trees, advanced DP on trees, Red-Black tree implementation, KMP string matching.

> LeetCode hard problems $\ne$ real job work. Real work is databases, APIs, debugging, and unclear requirements. DSA interviews are artificial, but you still need the basics to pass them and to grow as a programmer.

**Recommended ratio:** 60% Building projects + 40% DSA basics. Do not do DSA-only for months without building anything.

---

## 3. Is GeeksforGeeks Helpful For DSA From C?

**Verdict:** Yes, helpful — about 7/10 if used actively, 3/10 if read passively.

### Pros

- [x] Structured theory: definitions, diagrams, pseudocode, time/space complexity
- [x] C is supported (most other sites focus on Python/C++)
- [x] Practice problems with test cases after every topic
- [x] Company/interview tags show what companies actually ask

### Cons / Traps

- Encourages reading, not thinking — "tutorial hell"
- Some articles are shallow, outdated, or only show final code
- Too many topics with no fixed order — easy to jump randomly
- Ads/popups, and you may memorize code instead of understanding logic

### Correct Way To Use GfG

Wrong flow: `Read article -> Feel understood -> Close tab -> Forget`

Correct flow:

1. Read GfG for the concept + diagram
2. Close the tab and code it yourself from scratch
3. Dry-run on paper with a small example, e.g. `[2, 5, 1]`
4. Solve 3-5 practice problems on that topic on GfG Practice
5. Write down your mistakes

> If you can explain the topic without looking at GfG, it was helpful. If you only recognize the code, it was not.

### Best Combo (Use GfG + One Visual Source)

- **GeeksforGeeks** — Theory + Practice
- **Abdul Bari (YouTube)** — Best for *why* an algorithm works, very visual
- **myCodeSchool / Neso Academy (YouTube)** — Good for Linked List, Stack, Queue, Trees in C

Flow: Watch 1 video -> Read GfG -> Code yourself

---

## 4. Where You Are Now: C Basics Finished

You have finished the basics of C from the GfG article.

### C Basics Checklist (Tick What You Actually Know)

- [ ] Variables & Data Types
- [ ] Operators
- [ ] Conditionals `if / else / switch`
- [ ] Loops `for / while / do-while`
- [ ] Functions (definition, declaration, return)
- [ ] Arrays
- [ ] Strings
- [ ] Pointers
- [ ] Structures `struct`
- [ ] Dynamic Memory `malloc / calloc / free`
- [ ] Recursion basics

> **Important:** Pointers, structs, and `malloc` are the bridge from C Basics to DSA. If they are weak, revise them for 2-3 days first. Without pointers, Linked List in C will be very difficult.

### Self-Test — Try Without Looking At Any Article

If you can do at least 4 of these 5, you are ready for DSA:

- [ ] **1. Function + Array:** Find the largest number in an array using a function
- [ ] **2. String:** Reverse a string / count vowels in a string
- [ ] **3. Pointer:** Swap two numbers using pointers
- [ ] **4. Struct:** Create a `Student` struct and print its details
- [ ] **5. Recursion:** Find factorial of a number using recursion

If pointers / structs fail, go back to GfG and revise only those topics first.

---

## 5. Complete DSA Roadmap From C Basics

Follow this order. Do not jump randomly.

### Phase 0: Fill C Gaps (2-3 Days If Needed)

- [ ] Revise Pointers (pointer arithmetic, pointer to array, pointer to struct)
- [ ] Revise Structs
- [ ] Revise `malloc` / `free`
- [ ] Complete the 5-program self-test above

### Week 1-2: Foundation

- [ ] Time Complexity — Big O, Omega, Theta (concept only, do not over-study)
- [ ] Recursion — base case, recursive case, problems: factorial, Fibonacci, tower of Hanoi concept
- [ ] Arrays — traversal, insertion, deletion, searching
- [ ] Array problems: max/min, reverse, rotate, two-sum concept

### Week 3: Core Structures

- [ ] Strings — traversal, palindrome check, length, reverse
- [ ] Searching — Linear Search, Binary Search
- [ ] Sorting — Bubble, Selection, Insertion (concept + code), then Merge/Quick idea
- [ ] Linked List — singly linked list: create, traverse, insert at head/tail, delete, reverse

### Week 4: Linear Structures

- [ ] Stack — using array, push/pop/peek, applications (valid parentheses)
- [ ] Queue — using array, enqueue/dequeue, circular queue concept
- [ ] Hashing — HashMap/HashSet concept, frequency counting problems

### Week 5-6: Advanced Basics

- [ ] Trees — binary tree basics, traversal: inorder, preorder, postorder (iterative concept + recursive code)
- [ ] Binary Search Tree (BST) — search, insert, basics
- [ ] Graphs — concept only, BFS and DFS traversal idea

### Later (Only After Above Is Strong)

- [ ] Greedy basics
- [ ] Dynamic Programming basics (only if goal is interviews)
- [ ] More practice problems topic-wise on GfG Practice

---

## 6. Daily Routine & Rules

### Daily Routine (Repeat Every Day)

```text
1 Concept on GfG / Video
        ↓
Code it yourself from scratch (close the tab)
        ↓
Dry-run on paper with a small example
        ↓
2 Practice Problems on same topic
        ↓
Revise mistakes / notes
```

### Golden Rules

1. **Read less, code more.** Reading is not learning.
2. **Do not copy-paste final code from GfG first.** Try yourself, then check.
3. **Draw diagrams** for Linked List, Stack, Queue, Trees on paper.
4. **Learn complexity with every problem:** Ask "What is Big O of my solution?"
5. **Revise weekly:** Re-code old topics from memory every Sunday.
6. **Track in this file:** Tick topics only when you can code them without help.

### Progress Tracker

| Topic | Read | Coded Myself | Practice Problems | Can Explain Without Looking |
| :--- | :---: | :---: | :---: | :---: |
| Complexity | [ ] | [ ] | [ ] | [ ] |
| Recursion | [ ] | [ ] | [ ] | [ ] |
| Arrays | [ ] | [ ] | [ ] | [ ] |
| Strings | [ ] | [ ] | [ ] | [ ] |
| Searching / Sorting | [ ] | [ ] | [ ] | [ ] |
| Linked List | [ ] | [ ] | [ ] | [ ] |
| Stack | [ ] | [ ] | [ ] | [ ] |
| Queue | [ ] | [ ] | [ ] | [ ] |
| Hashing | [ ] | [ ] | [ ] | [ ] |
| Trees | [ ] | [ ] | [ ] | [ ] |
| Graphs (BFS/DFS) | [ ] | [ ] | [ ] | [ ] |

---

## 7. Next Immediate Step

1. Tick the C Basics Checklist in Section 4 honestly.
2. Do the 5-program self-test.
3. If pointers/structs are weak → revise them (Phase 0).
4. If self-test passes → start **Week 1: Time Complexity + Recursion**.

**Remember:** You don't need DSA to write your first program — you already did that with C basics. Now DSA basics will make you a strong, hireable programmer who writes efficient code, not just working code.
