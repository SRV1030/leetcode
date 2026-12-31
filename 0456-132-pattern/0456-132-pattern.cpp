class Solution {
public:
    bool find132pattern(vector<int>& nums) {
        int size = nums.size();
        vector<int> leftMin(size);
        leftMin[0] = nums[0];
        for(int ind = 1; ind < size; ++ind)
            leftMin[ind] = min(nums[ind], leftMin[ind - 1]);
        
        stack<int> st;

        for(int ind = size - 1; ind >= 0; --ind){
            while(!st.empty() && st.top() <= leftMin[ind])
                st.pop();
            if(!st.empty() && st.top() < nums[ind])
                return true;
            st.push(nums[ind]);
        }
        return false;
    }
};