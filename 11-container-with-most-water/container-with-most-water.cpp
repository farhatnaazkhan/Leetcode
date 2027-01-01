class Solution {
public:
    int maxArea(vector<int>& height) {
        int i=0;
        int j=height.size()-1;
        int maxa=0;
        while(i<j){
            int h=min(height[i], height[j]);
            int w=(j-i);
            int a=h*w;
            maxa=max(maxa, a);

            if(height[i]<height[j]){
                i++;
            }
            else{
                j--;
            }
        }
        return maxa;
    }
};