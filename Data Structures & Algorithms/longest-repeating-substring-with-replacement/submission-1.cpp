class Solution {
public:
    int characterReplacement(string s, int k) {

        std::unordered_map<char, int> myMap;
        int result = 0;
        int l = 0;
        int maxFrequency = 0;

        for (int r = 0; r < s.length(); r++) {
            myMap[s[r]]++;
            maxFrequency = std::max(maxFrequency, myMap[s[r]]);

            while ((r - l + 1) - maxFrequency > k) {
                myMap[s[l]]--;
                l++;
            }
            result = std::max(result, r - l + 1);
        }
        return (result);
    }
};
