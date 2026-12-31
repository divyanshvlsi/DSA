class Solution {
public:
    int removeDuplicates(vector<int>& nums) {
        int i=0,j=1,ans=1;//ans=1 as there will be atleast 1 unique element
        while(j<nums.size())
{

           if(nums[j]==nums[j-1])
           j++;
           else {
           nums[i+1]=nums[j];
           i++;
           j++;
           ans++;
           }



}
return ans;
        
    }
};