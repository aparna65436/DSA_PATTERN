class Solution {
public:
    vector<vector<int>> threeSum(vector<int>& nums) {
        int n=nums.size();
        vector<vector<int>>v;
        for(int i=0;i<n-2;i++){
            if(i>0 && nums[i]!=nums[i-1]){
                int left=i+1;
                int right=n-1;
                int sum=-1*nums[i];
                while(left<right){
                 while(nums[left]+nums[right]==sum){
                    v.push_back(nums[i],nums[left],nums[right]);
                    left++;
                    right--;
                    while(left>n && nums[left]==nums[left+1] ){
                        left++;
                    }
                    while(right>=0 && nums[right]==nums[right--] ){
                        right--;
                    }
                }
                }

            }            
        }
    }
};
