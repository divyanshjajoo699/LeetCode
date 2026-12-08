class Solution {
public:
    long long subArrayRanges(vector<int>& arr) {
        long long n= arr.size();
        long long sum=0;
        long long range=0;
        for(long long i=0;i<n;i++){
            int  mini=arr[i];
            int largest=arr[i];
            for(int j=i;j<n;j++){
                mini=min(mini,arr[j]);
                largest=max(largest,arr[j]);
                range=largest-mini;
                sum+=range;
            }
        }
        return sum;
    }
};