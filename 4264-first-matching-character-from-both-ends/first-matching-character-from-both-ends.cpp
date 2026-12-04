class Solution {
public:
    int firstMatchingIndex(string s) {
        int m=INT_MAX;
        int n=s.size();
        bool found=false;
        for(int i=0;i<n;i++){
            if(s[i]==s[n-i-1]){
                found=true;
                m=min(m,i);
            }
        }
        if(found){
            return m;
        }
        else{
            return -1;
        }
        
    }
};