class Solution {
public:
    vector<vector<int>> threeSum(vector<int>& n) {
      vector<vector<int>> ans;
      sort(n.begin(), n.end());
      int size = n.size();
      for(int index = 0; index < size - 2; ++index){
        if(index && n[index] == n[index -  1])
            continue;
        int left = index + 1, right = size - 1;
        while(left < right){
            int sum = n[left] + n[right] + n[index];
            if(sum == 0){
                ans.push_back({n[index], n[left], n[right]});
                while(left < right && n[left] == n[left + 1])
                    ++left;
                while(left < right && n[right] == n[right - 1])
                    --right;
                ++left;
                --right;
            }
            else if(sum > 0)
                --right;
            else 
                ++left;
        }
      }
      return ans;
    }
};