class Solution {
public:
    bool isDigitorialPermutation(int n) {
       
        int x=n;
        long sum=0;
        while(x>0){
            int m=x%10;
            long fact=1; 
            for(int i=1;i<=m;i++){
                fact*=i;
            }
            sum+=fact;
            x/=10;
        }
        string n1=to_string(n);
        string n2=to_string(sum);
        sort(n1.begin(),n1.end());
        sort(n2.begin(),n2.end());
        if(n1==n2){
            return true;
        }
        else{
            return false;
        }
    }
};