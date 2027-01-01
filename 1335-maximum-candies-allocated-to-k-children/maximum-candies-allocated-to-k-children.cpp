class Solution {
public:
bool ispossible(vector<int>& candies, long long& k,int guess){
    long long childrens=0;
    for(int i=0;i<candies.size();i++){
        if(candies[i]<guess)continue;
        else {childrens=childrens+candies[i]/guess;}
        if(childrens>=k)return true;
    }
   return false;
}
    int maximumCandies(vector<int>& candies, long long k) {
        int lo=0;
        int hi=0;
        for(int i=0;i<candies.size();i++){
            hi=max(hi,candies[i]);
        }
        while(lo<hi){
            int mid=lo+(hi-lo+1)/2;
            if(ispossible(candies,k,mid))lo=mid;
            else hi=mid-1;
        }
        return lo;
    }
};