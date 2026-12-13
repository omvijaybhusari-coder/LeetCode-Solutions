class Solution {
public:
    int lastStoneWeight(vector<int>& stones) {

        while(stones.size() > 1) {

            sort(stones.begin(), stones.end());

            int first = stones.back();
            stones.pop_back();

            int second = stones.back();
            stones.pop_back();

            if(first != second) {
                stones.push_back(first - second);
            }
        }

        if(stones.empty()) return 0;

        return stones[0];
    }
};