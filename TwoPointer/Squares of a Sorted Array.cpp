class Solution {
public:
    vector<int> sortedSquares(vector<int>& nums) {
        vector<int>a;
        vector<int>b;
        for(int i=0;i<nums.size();i++){
            if(nums[i]<0){
                a.push_back(nums[i]);
            }
            else{
                b.push_back(nums[i]);
            }
        }
        vector<int>res(a.size()+b.size());
        if(a.size()==0){
            for(int i=0;i<b.size();i++){
                res[i]=b[i]*b[i];
            }
            return res;
        }
        if(b.size()==0){
            for(int i=0;i<a.size();i++){
                res[i]=a[i]*a[i];
            }
            reverse(res.begin(),res.end());
            return res;
        } 
        for(int i=0;i<a.size();i++){
            a[i]=a[i]*a[i];
        }
        reverse(a.begin(),a.end());
        for(int i=0;i<b.size();i++){
                b[i]=b[i]*b[i];
        } 
        int i=0;
        int j=0;
        int k=0;
        while(i<a.size() & j<b.size()){
            if(a[i]<b[j]){
                res[k]=a[i];
                i++;
                k++;
            }
            else{
                res[k]=b[j];
                j++;
                k++;
            }
        } 
        while(i<a.size()){
            res[k]=a[i];
            i++;
            k++;
        }  
        while(j<b.size()){
            res[k]=b[j];
            j++;
            k++;
        }  
        return res;
    }
};
