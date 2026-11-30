class Solution {
public:
    int lengthOfLongestSubstring(string s) {
        int left = 0;
        int maxlen = 0;
        map<char,int>mp;
        for(int i=0;i<s.size();i++){
            if(mp.find(s[i])!= mp.end()){
                left = max(left, mp[s[i]] + 1);
            }
            maxlen=max(maxlen,i-left+1);
            mp[s[i]]=i;
        }

        return maxlen;
    }
};
