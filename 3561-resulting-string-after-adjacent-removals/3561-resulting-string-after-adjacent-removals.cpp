class Solution {
public:
    string resultingString(string s) {
        int n=s.size();
        string res="";
       for(int i=0;i<n;i++){
           if(res==""){
            res.push_back(s[i]);
            continue;
           }
           int t=abs(res.back()-s[i]);
           if(t==1 || t==25){
              res.pop_back();
           } else{
            res.push_back(s[i]);
           }
       }
        return res;
    }
};