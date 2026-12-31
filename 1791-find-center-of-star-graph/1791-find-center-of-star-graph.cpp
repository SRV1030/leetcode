class Solution {
public:
    int findCenter(vector<vector<int>>& edges) {
        int size = edges.size() + 2;
        vector<int> inDeg(size);
        for(auto& edge : edges){
            inDeg[edge[0]]++;
            if(inDeg[edge[0]] > 1)
                return edge[0];
            inDeg[edge[1]]++;
            if(inDeg[edge[1]] > 1)
                return edge[1];
        }
        return -1;
    }
};