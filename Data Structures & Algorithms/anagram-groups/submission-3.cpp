class Solution {
public:
    vector<vector<string>> groupAnagrams(vector<string>& strs) {
        //input = array of strings strs[]
        //output = array of strings in strs grouped together by whether they are anagrams or not

        unordered_map<string, vector<string>> anagrams;
        vector<vector<string>> res;
        string key;
        for (const auto& s : strs) {
            key = s;
            sort(key.begin(), key.end());
            anagrams[key].push_back(s);
        }
        //need help here as well
        for (auto& [key, group] : anagrams) {
            //copying groups to anagrams is slow when copying strings, vectors, etc.
            //instead, using move() steals the memory buffer from anagrams[] and appends it to res
            res.push_back(move(group));
        }
        return res;
    }
};
