class Solution {
public:
    int missingNumber(vector<int>& nums) {
        
        int n=nums.size();

        int Rsum=n*(n+1)/2;
        int sum=0;
        int result;

        for(int i=0;i<n;i++){
             sum+=nums[i];
        };

    result=Rsum-sum;


     return result;
    }
    

};