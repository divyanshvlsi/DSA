class Solution {
public:
    vector<int> sortedSquares(vector<int>& nums) {

         
          vector<int>a;
          vector<int>b;
          //code for seprating arrays for case 3
          for(int i=0 ;i<nums.size();i++){
            if(nums[i]>=0){
                b.push_back(nums[i]);

            }
            else
            a.push_back(nums[i]);

          }
           //case 1 if only positive elements exist
           if(a.size()==0){
            for(int i=0;i<b.size();i++){
            b[i]=b[i]*b[i];
           
            }
          return b;
           }
        if(b.size()==0)//only negative exist
        {
            for(int i=0;i<a.size();i++){
                a[i]=a[i]*a[i]; }
                reverse(a.begin(),a.end());
                return a;

           
            }


           //both a and b exist
             int i=0,j=0;
             int id=0;
             int n=a.size();
             int m=b.size();
             vector<int>ans(m+n);
             for(int i=0;i<n;i++){
                a[i]=a[i]*a[i];
              

             }
               reverse(a.begin(),a.end());
             for(int j=0;j<m;j++){
                b[j]=b[j]*b[j];


             }
             
             //from now two arrays are sorted now merge them
             while(i<n and j<m){
                if(a[i]<=b[j]){
                  ans[id]=a[i];
                   i++;
                   id++;
                }
                 else {
               ans[id]=b[j];
               id++;
                 j++;
                 }

             }
             
             while(i<n){
                ans[id]=a[i];
                id++;
                i++;
             }


    while(j<m){
                ans[id]=b[j];
                id++;
                j++;
             }


return ans;

             
            
    }
};