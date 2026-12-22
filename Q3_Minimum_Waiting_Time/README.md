## Q3. Minimum Waiting Time

### Problem Statement

A ticket counter serves customers one at a time. Each customer requires a certain amount of time to complete their transaction.

Given an array of integers representing the service time required by each customer, determine the **minimum possible total waiting time** by arranging the customers in an optimal serving order.

The waiting time of a customer is the total service time of all customers served before them.

Your task is to find the minimum sum of waiting times across all customers.

### Input Format

- A single line containing space-separated integers.
- Each integer represents the service time required by a customer.
- The number of customers is not explicitly provided.

### Output Format

- Print a single integer representing the minimum total waiting time.

### Constraints

- Each service time is a positive integer.
- At least one customer is present.

### Example

**Input:**
```text
3 2 1 2 6
```

**Output:**
```text
17
```

### Explanation

To minimize the total waiting time, customers should be served in ascending order of their service times.

The optimal arrangement is:

```text
1 2 2 3 6
```

The individual waiting times are:

| Customer | Service Time | Waiting Time |
|---|---:|---:|
| 1 | 1 | 0 |
| 2 | 2 | 1 |
| 3 | 2 | 3 |
| 4 | 3 | 5 |
| 5 | 6 | 8 |

Therefore, the minimum total waiting time is:

```text
0 + 1 + 3 + 5 + 8 = 17
```

### Approach: Greedy Algorithm

1. Read all customer service times until the end of input (EOF).
2. Sort the service times in ascending order.
3. Calculate the total waiting time using the contribution of each customer's service time to all customers behind them.
4. Print the resulting minimum waiting time.

### Complexity Analysis

- **Time Complexity:** `O(n log n)` — sorting the service times.
- **Space Complexity:** `O(n)` — storing the input array.

### Key Concepts

- Greedy Algorithm
- Sorting
- Arrays / Vectors
- Mathematical Optimization
- EOF-Based Input Handling

### Implementation

The solution is implemented in C++.

**Source File:** `Q3_Waiting_Time/waiting_time.cpp`
