class Solution {
public:
    bool isPalindrome(string s) {

        std::string t = "";

        for (auto c : s) {
            c = static_cast<char>(std::tolower(static_cast<unsigned char>(c)));

            if (c >= 97 && c <= 122 || c >= 48 && c <= 57) {
                t += c;
            }
        }

        for (int i = 0; i < t.length()/2; i++) {
            if (t[i] != t[t.length() - 1 - i]) {
                return false;
            }
        }

        return true;
    }
};
