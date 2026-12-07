class Solution {
public:
    int search(vector<int>& nums, int target) {
        int l = 0, n=nums.size(), r= n-1, br=-1;
        while(l<=r){
            int m= (l+r)/2;
            if(nums[m]==target) return m;
            if(nums[l]<=nums[m]){
                //meaning the left part is sorted.
                if(nums[l]<=target && target <nums[m]) r = m-1;
                else l = m+1;
            }
            else{
                //if the left part is not sorted, then the right part would be sorted definitely. At all times, one side of the array is sorted. 
                if(nums[r]>=target && target> nums[m]) l=m+1;
                else r = m-1;
            }
        }
        return -1;
        
    }
};
