class Solution {
public:
    vector<int> nextGreaterElements(vector<int>& arr) {
        // int n=arr.size();
        // vector<int> ans;bool  found=false;
        // for(int i=0;i<n;i++){
        //     found=false;
        //     if(i==n-1){
        //         for(int k=0;k<n;k++){
        //             if(arr[k]>arr[i]){
        //                 ans.push_back(arr[k]);
        //                 found=true;
        //                 break;
        //             }
        //         }
        //         if(!found) {
        //             ans.push_back(-1);
        //             break;
        //         }
        //     }
        //     for(int j=i+1;j<n;j=(j+1)%n){
        //         if(arr[i]<arr[j]){
        //             ans.push_back(arr[j]);
        //             found = true;
        //             break;
        //         }
        //         if(i==j) {
        //             ans.push_back(-1);
        //             found=true;
        //             break;
        //         }
        //     }
        //     if(!found) ans.push_back(-1);
        // }
        // return ans;



        int n=arr.size();
        vector<int> ans(n,-1);

        for(int i=0;i<n;i++){
            for(int offset=1;offset<n;offset++){
                int j=(i+offset)%n;
                if(arr[j]>arr[i]){
                    ans[i]=arr[j];
                    break;
                }
            }
        }
        return ans;

    }
};