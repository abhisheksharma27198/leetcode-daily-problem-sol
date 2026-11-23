class Solution {
public:
    int sumOfUnique(vector<int>& nums) {
        unordered_map<int,int>m1;
        int n=nums.size();
        for(int i=0;i<n;i++){
            m1[nums[i]]++;
        }
        int sum=0;
        for(auto a:m1){
            if(a.second==1){
                sum+=a.first;
            }
        }
        return sum;
    }
};