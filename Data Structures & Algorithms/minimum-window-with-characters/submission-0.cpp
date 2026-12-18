class Solution {
public:
    string minWindow(string s, string t) {
        std::unordered_map<char, int>targetFreq;
        int left = -1;
        int right = 0;
        int tLen = t.length();
        int sLen = s.length();
        int start = 0;
        int formed = 0;
        int minLen = INT_MAX;
        for(auto ch : t)targetFreq[ch]++;
        int required = targetFreq.size();
        while(right < sLen){
            char ch = s[right];
            if(targetFreq.count(ch)){
                if(left == -1) left = right;
                targetFreq[ch]--;
                if(targetFreq[ch] == 0)formed++;
            }
            while(formed == required){
                int currLen = right - left + 1;
                if(targetFreq.count(s[left])){
                    if(targetFreq[s[left]] == 0) formed--;
                    targetFreq[s[left]]++;
                }
                if(currLen < minLen){
                    minLen = currLen;
                    start = left;
                }
                left++;
            }
            right++;
        }
        return minLen == INT_MAX ? "" : s.substr(start, minLen);
    }
};
