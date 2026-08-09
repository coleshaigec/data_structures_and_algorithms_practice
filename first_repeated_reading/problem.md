Transfer Problem — First Repeated Reading

Target: 15 minutes. No hints.

You are given a sequence of integer sensor readings in time order.

Return the indices of the first pair of equal readings encountered during a left-to-right scan.

More precisely, at each index i, if readings[i] has appeared previously, immediately return:

{previous_index, i}

where previous_index is the earliest index at which that same value appeared.

If no value repeats, return {-1, -1}.

Example:

readings = [7, 3, 9, 4, 3, 7]

output = [1, 4]

because when the scan reaches index 4, value 3 has already appeared at index 1. Even though 7 also repeats later, the 3 repetition is encountered first.

Implement:

pair<int, int> firstRepeat(const vector<int>& readings);

Before coding, spend at most 3 minutes writing:

your representation;
the invariant maintained during the scan;
time complexity;
auxiliary-space complexity.

Then code it in C++ with the compiler available.

Do not look back at Event Pairing. Do not ask whether this is “a hash map problem.” Solve it from the contract.

When you send it back, include only:

your brief paper reasoning;
code;
elapsed time;
compiler errors/fixes;
tests you chose.

That will tell us whether the hash-map repair actually transferred.