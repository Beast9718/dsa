class Solution {
public:
bool ispossible(vector<int>& bloomDay, int& m, int& k,int& guess){
    int bqt=0;
    int temp=0;
    for(int i=0;i<bloomDay.size();i++){
       
        if(bloomDay[i]<=guess){
            temp++;
            if(temp==k){bqt++;temp=0;}
        }
        
        else temp=0;
    }
    if(bqt>=m)return true;
    else return false;
}

    int minDays(vector<int>& bloomDay, int m, int k) {
        int lo=INT_MAX;
        int hi=INT_MIN;
        for(int i=0;i<bloomDay.size();i++){
            hi=max(hi,bloomDay[i]);
            lo=min(lo,bloomDay[i]);
        }
        while(lo<hi){
            int mid=(hi+lo)/2;
            if(ispossible(bloomDay,m,k,mid))hi=mid;
            else lo=mid+1;
        }
        return ispossible(bloomDay,m,k,lo)?lo:-1;
    }
};