Q25: Influencer Scores (Leaders in an Array)

• Solution File: `influencer_scores.cpp`
• Time Complexity: O(N)
• Space Complexity: O(N) auxiliary space

Problem Statement

You work for a social analytics startup that ranks public personalities based on their daily social impact score. Each day, every individual is assigned a score, and your team is analyzing trends to identify "influencers" — people whose impact score is greater than or equal to all the individuals that appear after them in the list.
You are given a list of scores (ordered by the timeline), and you need to find all the influencer scores. These are the scores that are not overshadowed by any future scores.

Input Format & Constraints

• N (Integer): The first line of input contains an integer N, the number of persons (1 <= N <= 20).
• Impact_Scores (Integer Array): The second line of input contains N space-separated integers representing the impact score of each person (1 <= Impact_Scores[i] <= 1000).

Test Cases

Case 1

Input:

6
16 17 4 3 5 2

Output:

17 5 2

Explanation:
• 17 is greater than everything to its right.
• 5 is greater than 2.
• 2 is the last element, so it is an influencer by default.

Case 2

Input:

6
7 10 4 6 5 2

Output:

10 6 5 2


Case 3

Input:

4
1 2 3 4

Output:

4


Case 4

Input:
text
5
50 40 30 20 10

Output:

50 40 30 20 10
