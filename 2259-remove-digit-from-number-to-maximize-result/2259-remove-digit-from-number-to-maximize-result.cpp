class Solution {
public:
    string removeDigit(string number, char digit) {
        int n=number.size();
        int p=digit-'0';
        string ans1="";
        int count=0;
        int idx1=-1;
        int i=0;
        for(;i<n && count==0;i++){
            int t=number[i]-'0';
            if(t==p){
               idx1=i;
               if(i+1<n && number[i]<number[i+1]){
                   break;
               }
            }
        }
     for(int j=0;j<n;j++){
        if(j!=idx1){
           ans1+=number[j];
        }
     }
       return ans1;
    }
};