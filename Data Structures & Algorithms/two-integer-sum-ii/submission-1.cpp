class Solution {
public:
    vector<int> twoSum(vector<int>& numbers, int target) {

        int lowerIndex = 0;
        int upperIndex = numbers.size() - 1;

        while (numbers[lowerIndex] + numbers[upperIndex] != target) {
            if (numbers[lowerIndex] + numbers[upperIndex] > target) {
                upperIndex--;
            }

            if (numbers[lowerIndex] + numbers[upperIndex] < target) {
                lowerIndex++;
            }
        }


        return {lowerIndex + 1, upperIndex + 1};

    }
};
