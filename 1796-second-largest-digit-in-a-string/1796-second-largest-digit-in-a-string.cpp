class Solution {
public:
    int secondHighest(string s) {
        int n=s.size();
        vector<int>ans;
        for(char p:s){
            int t=p-'0';
            if(t>=0 && t<=9){
              ans.push_back(t);
            }
        }
        sort(ans.begin(),ans.end());
        unordered_map<int,int>mp;
        for(int i=0;i<ans.size();i++){
            mp[ans[i]]++;
        }
        int count=0;
        for(auto  &t:mp){
            count++;
            if(count==2){
                return t.first;
            }
        }
        return -1;
    }
};