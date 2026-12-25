class Solution {
public:
    int lengthOfLongestSubstring(string s) {
        unordered_map<int,int> mp;
        int max_len = 0;
        int start = 0;
        for(int i=0;i<s.size();i++) {
            mp[s[i]]++;
            while(mp.size() != i-start+1) {
                mp[s[start]]--;
                if(mp[s[start]]==0) mp.erase(s[start]);
                start++;
            }
            max_len = max(max_len,i-start+1);
        }
        return max_len;
    }
};
