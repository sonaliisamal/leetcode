class Solution {
public:
    int trap(vector<int>& height) {
        int n= height.size();
        int i=0;
        int j=n-1;
        int leftmax = 0;
        int rightmax = 0;
        int count =0;

        while (i<j)
        {
            if( height[i]<=height[j])
            {
                if(leftmax<=height[i])
                {
                    leftmax=height[i];
                    
                }
                else
                {
                    count+=leftmax-height[i];
                }

                i++;
            }
            else
            {
                if(rightmax<=height[j])
                {
                    rightmax=height[j];
                    
                }
                else
                {
                    count+=rightmax-height[j];
                }

                j--;
            }
        }
        return count;

    }
};