class Solution {
public:
    int findMin(vector<int> &nums) {
        int n = nums.size();
        if(1==n) return nums[0];
        int l = 0,r=n-1,mid=(r+l)/2;
        int ret = nums[l];
        while(l<=r){
            if(nums[l]<nums[r]){
                ret = min(ret,nums[l]);
                break;
            }
            mid = (l+r)/2;
            ret = min(nums[mid],ret);
            if(nums[mid]>=nums[l]) l = mid+1;
            else if(nums[mid]<=nums[r]) r = mid-1;
        }
        return ret;
    }
};
