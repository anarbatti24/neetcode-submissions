class Solution {
public:
    bool checkInclusion(string s1, string s2) {

        std::array<int, 26> s1Array = {};
        std::array<int, 26> s2Array = {};
        int s1Length = s1.length();
        int l = 0;

        for (const auto& c : s1) {
            s1Array[c - 'a']++;
        }

        for (int r = 0; r < s2.length(); r++) {
    
            s2Array = {};
            std::string substring = s2.substr(l, s1Length);

            for (const auto& c : substring) {
                s2Array[c - 'a']++;
            }

            if (s1Array == s2Array) {
                return (true);
            }
            l++;
        }
        return (false);
    }

};
