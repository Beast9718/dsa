class Solution {
public:
    int caldist(vector<int> &point){
        long long x=point[0];
        long long y=point[1];

        return x*x+y*y;
    }
    struct cmp{
        bool operator()(pair<vector<int>,long long>&a,pair<vector<int>,long long>&b){
            return a.second<b.second;
        }
    };

    vector<vector<int>> kClosest(vector<vector<int>>& points, int k) {
        priority_queue<pair<vector<int>,long long>,vector<pair<vector<int>,long long>>,cmp>pq;
        
        for(auto& point:points){
            pq.push({point,caldist(point)});
            if(pq.size()>k)pq.pop();
        }
        
        vector<vector<int>>ans;
        while(!pq.empty()){
            ans.push_back(pq.top().first);
            pq.pop();
        }
        return ans;

    }
};