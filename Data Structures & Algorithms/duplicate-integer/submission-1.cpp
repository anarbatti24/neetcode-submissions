class Solution {
public:
    bool hasDuplicate(vector<int>& nums) {

        std::unordered_map<int, int> myMap;

        for (const auto n : nums) {

            if (myMap.contains(n)) {
                return (true);
            }
            myMap[n]++;

        }
        
        return (false);
    }
};