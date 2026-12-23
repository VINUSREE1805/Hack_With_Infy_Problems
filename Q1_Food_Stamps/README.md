# 1. EASY: FOOD STAMPS

## Problem Statement

You want to buy food from a store. There are `n` different types of food.

Each food type provides a certain number of taste points when purchased. However, purchasing the same food repeatedly reduces the taste points earned.

For the `t-th` purchase of food type `i`, the taste points earned are:

`v[i] - d[i] * (t - 1)`

Where:
- `v[i]` represents the initial taste points.
- `d[i]` represents the reduction in taste points for each subsequent purchase.
- `t` represents the purchase number of that food type.

You can purchase any type of food multiple times, provided that the total number of purchases does not exceed `m`.

The objective is to maximize the total taste points earned.

## Input Format

- The first line contains two integers `n` and `m`.
- The second line contains `n` space-separated integers representing the initial taste points `v[i]`.
- The third line contains `n` space-separated integers representing the reduction values `d[i]`.

## Output Format

Print the maximum total taste points achievable.

## Constraints

**Implementation-specific constraints:**

- `1 <= n <= 10^5`
- `1 <= m <= 10^5`
- `1 <= v[i] <= 10^9`
- `1 <= d[i] <= 10^9`

## Sample Test Cases

### Case 1

**Input:**
```text
1 1
5
2
```

**Output:**
```text
5
```

**Explanation:**

Only one meal can be purchased, providing 5 taste points.

### Case 2

**Input:**
```text
2 2
5 7
2 4
```

**Output:**
```text
12
```

**Explanation:**

Purchase one meal of each type.

Total taste points = `5 + 7 = 12`.

### Case 3

**Input:**
```text
3 5
5 7 9
2 4 6
```

**Output:**
```text
27
```

**Explanation:**

Purchase:
- 2 meals of the first type: `5 + 3 = 8`
- 2 meals of the second type: `7 + 3 = 10`
- 1 meal of the third type: `9`

Total taste points = `8 + 10 + 9 = 27`.

## Approach: Greedy + Multiset

The problem is solved using a greedy strategy with a multiset to maintain the available taste points in descending order.

### 1. Initialize the Multiset

Insert every food type into a multiset as a pair:

`{current taste points, reduction value}`

A custom comparator maintains the food types in descending order of their current taste points.

### 2. Greedy Selection

At each iteration:

- Select the food type with the highest available taste points.
- Add its current taste points to the answer.
- Remove that food type from the multiset.
- Reduce its taste points by its corresponding reduction value.
- If the updated taste points are positive, insert the updated pair back into the multiset.

### 3. Repeat the Process

Continue selecting the food type with the maximum available taste points until:

- `m` purchases have been made, or
- No positive taste-point purchase remains.

### 4. Calculate the Result

The accumulated taste points represent the maximum total achievable using the greedy selection strategy.

## Complexity Analysis

Let `n` be the number of food types and `m` be the maximum number of purchases.

- **Time Complexity:** `O(n + m log n)` — Initializing the multiset takes `O(n log n)` in the worst case, and each purchase requires multiset operations taking `O(log n)`. More precisely, the total complexity is `O((n + m) log n)`.
- **Space Complexity:** `O(n)` — The multiset stores at most one current entry for each food type.

## Key Concepts

- Greedy Algorithm
- Multiset
- Custom Comparator
- Priority-Based Selection
- STL Containers
