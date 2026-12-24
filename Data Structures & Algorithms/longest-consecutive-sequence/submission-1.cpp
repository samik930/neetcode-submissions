class Solution {
public:
    int longestConsecutive(vector<int>& nums) {
        unordered_set<int> st;
        for(int num : nums) st.insert(num);
        int longest = 0;
        int i=0;
        for(int num : st){
            if(st.find(num-1)==st.end()) {
                int curr_len = 1;  
                int curr = num; 
                while(st.find(curr+1)!=st.end()) {
                    curr = curr+1;
                    curr_len++;
                }
                longest = max(curr_len,longest);
                i++;
            }
        }
        return longest;
    }
};
