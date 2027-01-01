class Solution {
public:
    bool ispossible(vector<int>& citations,int guess){
        bool ans=true;
        int h=guess;
        int i=citations.size()-1;
        while(guess--){
            if(citations[i]<h)ans=false;
            i--;
        }
        return ans;
    }
    int hIndex(vector<int>& citations) {
        int lo=0;
        int hi=citations.size();
        while(lo<hi){
            int mid=lo+(hi-lo+1)/2;
            if(ispossible(citations,mid))lo=mid;
            else hi=mid-1;
        }
        return lo;
    }
};