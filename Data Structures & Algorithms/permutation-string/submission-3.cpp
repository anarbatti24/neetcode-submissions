class Solution {
public:
    bool checkInclusion(string s1, string s2) {

        if (s1.length() > s2.length()) return false;

        std::array<int, 26> s1Array = {};
        std::array<int, 26> s2Array = {};

        int s1Length = s1.length();

        for (const auto& c : s1) {
            s1Array[c - 'a']++;
        }

        for (int r = 0; r < s2.length(); r++) {

            s2Array[s2[r] - 'a']++;

            if (r >= s1Length) {
                s2Array[s2[r - s1Length] - 'a']--;
            }

            if (s1Array == s2Array) {
                return true;
            }
        }

        return false;
    }
};
