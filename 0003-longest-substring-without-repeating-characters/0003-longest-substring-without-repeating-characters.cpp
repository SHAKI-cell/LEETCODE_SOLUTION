class Solution {
public:
    int lengthOfLongestSubstring(string s) {
       int n=s.size();
       unordered_map<char,int>mp;
       for(int i=0;i<n;i++){
          mp[s[i]]=-1;
       }
       int i=0;
       int j=0;
       int maxlen=0;
       int len=0;
       while(j<n){
          if(mp[s[j]]!=-1){
            if(mp[s[j]]>=i){
                i=mp[s[j]]+1;
            }
          }
          len=j-i+1;
          maxlen=max(maxlen,len);
          mp[s[j]]=j;
          j++;
       }
       return maxlen;
    }
};