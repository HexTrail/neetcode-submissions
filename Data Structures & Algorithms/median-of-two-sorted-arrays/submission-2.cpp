class Solution {
public:
    double findMedianSortedArrays(vector<int>& nums1, vector<int>& nums2) {
        int i=0,j=0, m=nums1.size(), n=nums2.size(), c = 0, t = (m+n)/2, t2=-1, res=0;
        if((m+n)%2==0) t2 = t-1;
        while(i<m && j<n){
            if(nums1[i]<=nums2[j]){
                if((t2!=-1 && c==t2) || c==t) res+= nums1[i];
                i++;
            }
            else{
                if((t2!=-1 && c==t2) || c==t) res+= nums2[j];
                j++;
            }
            c++;
        }
        while(i<m){
            if((t2!=-1 && c==t2) || c==t) res+= nums1[i];
            c++;
            i++;
        }
        while(j<n){
            if((t2!=-1 && c==t2) || c==t) res+= nums2[j];
            c++; 
            j++;
        }
        if(t2!=-1) return (double)res/2;
        else return res;
    }
};
