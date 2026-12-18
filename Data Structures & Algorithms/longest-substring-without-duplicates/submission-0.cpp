class Solution {
public:
    int lengthOfLongestSubstring(string s) {
        std::unordered_set<char>seen;
        int maxLength = 0;
        int i = 0;
        int j = 0; 
        int n = s.length();
        while(j < n){
            while(seen.find(s[j]) != seen.end()){
                seen.erase(s[i]);
                i++;
            }
            seen.insert(s[j]);
            maxLength = max(maxLength, j - i + 1);
            j++;
        }
        return maxLength;
    }
};
