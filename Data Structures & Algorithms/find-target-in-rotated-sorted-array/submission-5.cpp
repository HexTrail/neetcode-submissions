class Solution {
public:
    int binarySearch(vector<int>&nums, int l, int r, int target){
        while(l<=r){
            int m= (l+r)/2;
            if(nums[m]==target) return m;
            else if(nums[m]>target) r = m-1;
            else l=m+1;
        }
        return -1;
    }
    int search(vector<int>& nums, int target) {
        int l = 0, n=nums.size(), r= n-1, br=-1;
        for(int i=0;i<n-1;i++){
            if(nums[i]>nums[i+1]){
                br = i;
                break;
            }
        }
        if(br!=-1){
            //array is rotated
            if(nums[br]==target) return br;
            if(br==0 || target<nums[0]) l=br+1;
            else r=br-1;
        }
       return binarySearch(nums, l, r, target);
    }
};
