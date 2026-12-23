class Solution {
public:
    vector<int> rearrangeArray(vector<int>& nums) {
        vector<int>pos;
        vector<int>neg;
        for(int i =0;i<nums.size();i++)
        {
            if(nums[i]<0)
            {
                neg.push_back(nums[i]);
            }
            else
            {
                pos.push_back(nums[i]);
            }
        }
        if(pos.size() >neg.size())
        {
            for(int i =0;i<neg.size();i++)
            {
                nums[i*2]=pos[i];
                nums[i*2+1]=neg[i];
            }
            int index= neg.size()*2;
            for(int i=neg.size();i<pos.size();i++)
            {
                nums[i]=pos[i];
                index++;
            }
        }
        
        else
        {
            for(int i =0;i<pos.size();i++)
            {
                nums[i*2]=pos[i];
                nums[i*2+1]=neg[i];
            }
            int index= pos.size()*2;
            for(int i=pos.size();i<neg.size();i++)
            {
                nums[i]=neg[i];
                index++;
            }

        }
        return nums;
    }
};