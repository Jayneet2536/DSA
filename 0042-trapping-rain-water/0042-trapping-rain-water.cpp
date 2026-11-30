class Solution {
public:
    vector<int> LeftMax(vector<int>& height) {
        int n = height.size();
        vector<int> ans(n, 0);

        ans[0] = height[0];

        for (int i = 1; i < n; i++) {
            ans[i] = max(height[i], ans[i-1]);
        }

        return ans;
    }
    vector<int> RightMax(vector<int>& height) {
        int n = height.size();
        vector<int> ans(n, 0);

        ans[n-1] = height[n-1];

        for (int i = n-2; i >= 0; i--) {
            ans[i] = max(height[i], ans[i+1]);
        }

        return ans;
    }
    int trap(vector<int>& height) {
        int total = 0;
        int n = height.size();
        vector<int> rightMax = RightMax(height); 
        int leftMax = INT_MIN;
        for(int i = 0; i < n; i++) {
            leftMax = max(leftMax, height[i]);
            int maxheight = min(rightMax[i], leftMax);

            total += maxheight - height[i]; 
        }
        return total;
    }
};