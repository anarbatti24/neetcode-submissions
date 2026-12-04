class Solution {
public:
    int longestConsecutive(vector<int>& nums) {

        std::unordered_set<int> mySet;
        int sequence = 0;
        int longest = 0;

        for (const auto& n : nums) {

            mySet.insert(n);

        }

        //nums=[100,4,200,1,3,2]

        for (auto n : mySet) {

            if (!mySet.contains(n - 1)) {
                int current = n;
                sequence = 1;

                while (mySet.contains(current + 1)) {
                    sequence++;
                    current++;
                }
                if (sequence > longest) {
                    longest = sequence;
                }
            }
        }
        return longest;
    }
};