class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {

        if (nums.size() == 1) {
            return nums;
        }

        std::unordered_map<int, int> myMap;
        std::vector<std::pair<int, int>> myVector;
        std::vector<int> answer;

        for (const auto& n : nums) {
            myMap[n]++;
        }

        for (const auto& it : myMap) {

            myVector.push_back({it.second, it.first});

        }

        std::sort(myVector.begin(), myVector.end(), [](std::pair<int, int> a, std::pair<int, int>b) {
            return a.first > b.first;
        });

        for (int i = 0; i < k; i++) {
            answer.emplace_back(myVector[i].second);
        }
        
        return (answer);
    }
};
