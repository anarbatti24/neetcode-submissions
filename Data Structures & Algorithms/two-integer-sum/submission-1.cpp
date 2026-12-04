class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {

        std::unordered_map<int, int> myMap;

        for (int i = 0; i < nums.size(); i++) {

            if (myMap.contains(target - nums[i])) {
                return {myMap[target - nums[i]], i};
            }

            myMap[nums[i]] = i;
        }

        return {};
        
    }
};
