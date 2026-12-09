class Solution {
    unordered_map<char, unordered_map<char, bool>> charMap;
    int sizeOfS, sizeOfSub;
public:
    bool checkPattern(string &s, string &sub, int sInd){
        for(int ind = 0; ind < sizeOfSub; ++ind){
            if(s[sInd] != sub[ind] && !charMap[sub[ind]][s[sInd]])
                return false;
            ++sInd;
        }
        return true;
    }
    bool matchReplacement(string s, string sub, vector<vector<char>>& mappings) {
        for(auto& chars : mappings)
            charMap[chars[0]][chars[1]] = true;

        sizeOfS = s.size();
        sizeOfSub = sub.size();

        for(int ind = 0; ind + sizeOfSub <= sizeOfS; ++ind){
            if(checkPattern(s , sub, ind))
                return true;
        }
        return false;
    }
};