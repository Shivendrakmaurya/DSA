class Solution {
public:
    int findCenter(vector<vector<int>>& edges) {
        unordered_map<int,int> x;
        for(auto &it : edges){
            int v = it[0];
            int u = it[1];

            x[u]++;
            x[v]++;
        }
        for(auto &it : x){
            if(it.second == edges.size()){
                return it.first;
            }
        }
        return -1;
    }
};