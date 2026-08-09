#include <vector>
#include <utility>
#include <unordered_map>

using namespace std;

pair<int, int> findPair(const vector<int>& events, int k){
    unordered_map<int, int> seen; // value --> original index

    for (i = 0; i < static_cast<int>(events.size()); i++){
        int x = events[i];
        int needed = k - x;
        
        // Get an iterator: can we find the needed value in the hash map?
        auto it = seen.find(needed);

        // If needed value not found, iterator points to end
        if (it != seen.end()){
            // it->second gets the second element in the pair
            return {it->second, i};
        }

        seen[x] = i;
    }
    return {-1,-1};
}