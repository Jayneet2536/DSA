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
        int n = height.size();
        
        int l = 0;
        int r = n-1;
        
        int total = 0;
        int leftMax = 0;
        int rightMax = 0;
        while (l < r) {
            if (height[l] <= height[r]) {
                if (leftMax > height[l]) {
                    total += leftMax - height[l];
                }
                else {
                    leftMax = height[l];
                }

                l = l + 1;
            }
            else {
                if (rightMax > height[r]) {
                    total += rightMax - height[r];
                }
                else {
                    rightMax = height[r];
                }

                r -= 1;
            }
        
        }  

        return total; 

    }
};