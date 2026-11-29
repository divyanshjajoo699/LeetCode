class Solution {
public:
    vector<int> nextGreaterElement(vector<int>& arr1, vector<int>& arr2) {
        int n1=arr1.size();
        int n2=arr2.size();
        stack<int>st;
        int nge[n2];
        for(int i=n2-1;i>=0;i--){
            while(!st.empty()&&st.top()<=arr2[i]){
                st.pop();
            }
            if(st.empty()){
                nge[i]=-1;}
            else {nge[i]=st.top();}

            st.push(arr2[i]);
        }
        vector<int>ans;
        for(int i=0;i<n1;i++){
            for(int j=0;j<n2;j++){
                if(arr1[i]==arr2[j]){
                    ans.push_back(nge[j]);
                    break;
                }
            }
        }
        return ans;
    }
};