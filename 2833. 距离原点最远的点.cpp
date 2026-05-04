#include <algorithm>
#include <cstdlib>
class Solution {
public:
    int furthestDistanceFromOrigin(string moves) {
        int cntL = ranges::count(moves, 'L');
        int cntR = ranges::count(moves, 'R');
        return abs(cntR - cntL) + moves.size() - cntR - cntL;
    }
};
