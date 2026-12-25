class Solution {
public:
    int characterReplacement(string s, int k) {
        int max_freq = 0;
        unordered_map<int,int> mp;
        int start = 0;
        int max_len = 0;
        for(int i=0;i<s.size();i++) {
            char c = s[i];
            mp[c]++;
            max_freq = max(max_freq,mp[c]);
            while((i-start+1)-max_freq > k) {
                mp[s[start]]--;
                if(mp[s[start]]==0) mp.erase(s[start]);
                start++;
            } 
            max_len = max(max_len,i-start+1);
        }
        return max_len;
    }
};
