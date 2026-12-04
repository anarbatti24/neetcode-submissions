struct ArrayHasher {

    template <typename T, std::size_t N>
    
    std::size_t operator()(const std::array<T, N>& arr) const {

        std::size_t seed = 0;

        for (const auto& elem : arr) {
            seed ^= std::hash<T>{}(elem) + 0x9e3779b9 + (seed << 6) + (seed >> 2);
        }
        return (seed);
    }
};


class Solution {
public:
    vector<vector<string>> groupAnagrams(vector<string>& strs) {

        std::unordered_map<std::array<int, 26>, std::vector<std::string>, ArrayHasher> myMap;
        std::vector<std::vector<std::string>> myVector;

        for (const auto& s : strs) {
            std::array<int, 26> myArray = {};

            for (const auto& c : s) {
                myArray[c - 'a']++;
            }

            //if (myMap.contains(myArray)) {
                myMap[myArray].emplace_back(s);
            //}

        }

        for (const auto& it : myMap) {
            myVector.emplace_back(it.second);
        }

        return (myVector);
        
    }
};
