class Solution {
public:
    int findMin(vector<int>& nums) {

        // int ans;
        // int min=INT_MAX;
        int st=0;
        int end=nums.size()-1;

        while(st<end){
            int mid=st+(end-st)/2;

            if(nums[mid]<nums[end]&&nums[st]<nums[end]){
                return nums[st];
            }

            else if(nums[st]>nums[end]&&nums[mid]<nums[end]){
                end=mid;
            }

            else if(nums[st]>nums[end]&&nums[mid]>nums[end]){
                st=mid+1;
            }

            else{
                return nums[mid];
            }
            

        }

        return nums[st];
        
    }
};