class Solution {
public:
    int findFirst(vector<int>& nums,int& target){
        int lo=0;
        int hi=nums.size()-1;
        int res=-1;
        while(lo<=hi){
            int mid=(hi+lo)/2;
            if(nums[mid]<target){lo=mid+1;}
            else if(nums[mid]>target){hi=mid-1;}
            else{
                res=mid;
                hi=mid-1;
            }
        }
        return res;
    }
    int findLast(vector<int>& nums,int& target){
        int lo=0;
        int hi=nums.size()-1;
        int res=-1;
        while(lo<=hi){
            int mid=(hi+lo)/2;
            if(nums[mid]<target){lo=mid+1;}
            else if(nums[mid]>target)hi=mid-1;
            else{
                res=mid;
                lo=mid+1;
            }
        }
        return res;
    }
    vector<int> searchRange(vector<int>& nums, int target) {
        vector<int>result;
        result.push_back(findFirst(nums,target));
        result.push_back(findLast(nums,target));
        return result;
    }
};