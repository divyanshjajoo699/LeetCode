class Solution {
public:
    vector<int> Findpse(vector<int>&arr){
        int n=arr.size();
        vector<int>pse(n);
        stack<int>st;

        for(int i=0;i<n;i++){
            while(!st.empty()&&arr[st.top()]>=arr[i]){
                st.pop();
            }
            if(st.empty()) pse[i]=-1;
            else  pse[i]=st.top();

            st.push(i);
        }
            return pse;
    }


    vector<int> Findnse(vector<int>&arr){
        int n=arr.size();
        vector<int>nse(n);
        stack<int>st;
        for(int i=n-1;i>=0;i--){
            while(!st.empty()&&arr[st.top()]>arr[i]){
                st.pop();
            }
            if(st.empty()) nse[i]=n;
            else nse[i]=st.top();

            st.push(i);
        }
        return nse;
    }
    int sumSubarrayMins(vector<int>& arr) {
        long long sum=0;int n=arr.size();
        int mod=int(1e9+7);
        vector<int>pse=Findpse(arr);
        vector<int>nse=Findnse(arr);
        
        for(int i=0;i<n;i++){
            long long left=i-pse[i];
            long long right=nse[i]-i;

            long long contribution=(1LL*arr[i]*left*right)%mod;
            sum=(sum+contribution)%mod;
        }
        return (int)sum;
    }
};