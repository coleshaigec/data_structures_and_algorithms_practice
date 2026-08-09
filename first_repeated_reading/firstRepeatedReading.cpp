#include <vector>
#include <utility> //for pair<int,int>
#include <unordered_map>
#include <iostream>

using namespace std;

pair<int,int> firstRepeat(const vector<int>& readings){
    unordered_map<int, int> seen; // {hash of sensor reading, index}

    for (int i = 0; i < static_cast<int>(readings.size()); i++){
        int value = readings[i];

        auto iterator = seen.find(value);

        if (iterator != seen.end()){
            return {iterator->second, i};
        }

        seen[value] = i;
    }

    return {-1, -1};
}

int main() {
    vector<int> testPair1 = {3,5,1,2,4,7,3};
    vector<int> testPair2 = {2,2,2,2,2};
    vector<int> testPair3 = {};
    vector<int> testPair4 = {1,2,3,4};

    pair<int,int> result1 = firstRepeat(testPair1);
    pair<int,int> result2 = firstRepeat(testPair2);
    pair<int,int> result3 = firstRepeat(testPair3);
    pair<int,int> result4 = firstRepeat(testPair4);

    cout << result1.first << " " << result1.second << endl;
    cout << result2.first << " " << result2.second << endl;
    cout << result3.first << " " << result3.second << endl;
    cout << result4.first << " " << result4.second << endl;
}

