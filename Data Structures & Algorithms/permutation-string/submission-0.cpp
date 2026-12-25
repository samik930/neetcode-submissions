class Solution {
public:
    bool checkInclusion(string s1, string s2) {
        vector<int> freqA(26,0);
        vector<int> freqB(26,0);
        for(char c : s1) freqA[c-'a']++;
        int k = s1.size();
        for(int i=0;i<s2.size();i++) {
            char c = s2[i];
            freqB[c-'a']++;
            if(i >= k) {
                freqB[s2[i-k]-'a']--;
            }
            if(freqA == freqB) return true;
        }
        return false;
    }
};
