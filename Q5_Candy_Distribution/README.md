# 5. Candy Distribution

## Problem Statement

There are `n` children standing in a line, each having a rating value. Each child must receive at least one candy.

Additionally, any child with a higher rating than their immediate neighbor must receive more candies than that neighbor.

The objective is to distribute candies while minimizing the total number of candies given.

## Input Format

An integer array `ratings` of length `n`, where `ratings[i]` represents the rating of the `i-th` child.

## Output Format

An integer representing the minimum total number of candies required.

## Example

**Input:**
```text
ratings = [1, 0, 2]
```

**Output:**
```text
5
```

**Explanation:**

One optimal candy distribution is `[2, 1, 2]`.

- The second child has a lower rating than the first child and therefore receives fewer candies.
- The third child has a higher rating than the second child and therefore receives more candies.

The minimum total number of candies is:

`2 + 1 + 2 = 5`

## Approach: Greedy (Two-Pass Traversal)

The problem can be solved using a greedy approach with two traversals of the ratings array.

### Step 1: Initialize

- Create a `candies` array of size `n`.
- Initialize every element to `1`, ensuring that each child receives at least one candy.

### Step 2: Left-to-Right Traversal

Traverse the ratings array from left to right.

- If the current child's rating is greater than the left neighbor's rating, assign one more candy than the left neighbor.
- Otherwise, retain the minimum of one candy.

This ensures that the condition is satisfied with respect to the left neighbor.

### Step 3: Right-to-Left Traversal

Traverse the ratings array from right to left.

- If the current child's rating is greater than the right neighbor's rating, ensure that the current child receives at least one more candy than the right neighbor.
- Use the maximum of the existing candy allocation and the newly calculated requirement to preserve the condition established during the first traversal.

This ensures that both neighboring conditions are satisfied.

### Step 4: Calculate the Result

Sum all the elements in the `candies` array to obtain the minimum total number of candies required.

## Complexity Analysis

Let `n` be the number of children.

- **Time Complexity:** `O(n)` — Two traversals of the ratings array, followed by calculating the total sum.
- **Space Complexity:** `O(n)` — An additional candies array of size `n`.

## Key Concepts

- Greedy Algorithm
- Array Traversal
- Two-Pass Technique
- Space and Time Complexity Analysis
