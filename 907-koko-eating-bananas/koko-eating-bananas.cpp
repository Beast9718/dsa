class Solution {
public:
    bool caneat(vector<int>& piles, int& h, int&k){
        int sum=0;
        for(int i=0;i<piles.size();i++){
if(piles[i]%k==0)sum+=piles[i]/k;
else sum+=piles[i]/k+1;
        }
        if(sum<=h)return true;
        else return false;

    }
    int minEatingSpeed(vector<int>& piles, int h) {
        int lo=1;
        int n=piles.size();
        int hi=0;
        for(int i=0;i<piles.size();i++){
            hi=max(hi,piles[i]);
        }
        while(lo<hi){
            int mid=(lo+hi)/2;
            if(caneat(piles,h,mid))hi=mid;
            else lo=mid+1;
        }
        return lo;
    }
};