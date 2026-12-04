class Solution {
public:
    bool isAnagram(string s, string t) {

        std::array<int, 26> myArray;

        for (const auto c : s) {
            myArray[c - 'a']++;
        }

        for (const auto c : t) {
            myArray[c - 'a']--;
        }

        for (const auto n : myArray) {
            if (n != 0) {
                return (false);
            }
        }

        return (true);
        
    }
};
