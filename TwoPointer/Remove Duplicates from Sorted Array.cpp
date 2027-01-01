class Solution {
public:
    int removeDuplicates(vector<int>& nums) {
        int low=0;
        int high=1;
        int res=1;
        while(high<nums.size()){
            if(nums[high]!=nums[high-1]){
                nums[low+1]=nums[high];
                low++;
                res++;
            }
            
            high++;
        }
        return res;
        
    }
};
