class Solution {
public:
    vector<int> nextGreaterElement(vector<int>& arr1, vector<int>& arr2) {
        int n1=arr1.size();
        int n2=arr2.size();
        bool found=false;
        vector<int>ans;
        for(int i=0;i<n1;i++){
            found=false;
            for(int j=0;j<n2;j++){
                if(arr1[i]==arr2[j]){
                    if(j==n2-1){
                        ans.push_back(-1);
                        break;
                    }
                    for(int k=j+1;k<n2;k++){

                    if(arr2[j]<arr2[k]){
                        ans.push_back(arr2[k]);
                        found=true;
                       break;
                    }
                    }
                       if(!found) ans.push_back(-1);
                }
            }
        }
        return ans;
    }
};