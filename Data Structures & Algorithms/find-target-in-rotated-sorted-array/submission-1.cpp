class Solution {
public:

    int binarySearch(vector<int>& nums , int l , int r , int target){
        while(l <= r){
            int mid = l + (r - l) / 2;
            if(nums[mid] == target){
                return mid;
            }
            else if(nums[mid] < target){
                l = mid + 1;
            }
            else{
                r = mid - 1;
            }
        }
        return -1;

    }
    int search(vector<int>& nums, int target) {
        int l = 0 , r = nums.size() - 1;
        while(l <= r){
            int mid = l + (r - l) / 2;
            if(nums[l] <= nums[mid]){
                if(nums[l] <= target && target <= nums[mid]){
                    return binarySearch(nums , l , mid , target);
                }
                else{
                    l = mid + 1;
                }
            }
            else{
                if(nums[mid] <= target && target <= nums[r]){
                    return binarySearch(nums , mid , r , target);
                }
                else{
                    r = mid - 1;
                }
            }
        }
        return -1;
    }
};
