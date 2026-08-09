Problem 1 — Event Pairing

Target: 15 minutes

You are given an unsorted vector<int> events containing integer event IDs and an integer target k.

Determine whether there exist two distinct elements whose values sum to k. If so, return their original indices. Otherwise return {-1, -1}.

Example:

events = [14, 3, 8, 21, 5]
k = 13

output = [2, 4]

because events[2] + events[4] = 8 + 5 = 13.

Requirements:

Explain your approach before coding.
State time and auxiliary-space complexity.
Then implement:
pair<int,int> findPair(const vector<int>& events, int k);

Do not assume values are unique.