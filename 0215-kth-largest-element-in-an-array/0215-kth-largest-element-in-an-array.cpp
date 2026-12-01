class Solution {
public:

    void heapify(vector<int>&arr,int size,int i){
        int largest=i;
        int left=2*i+1;
        int right=2*i+2;
        if(left<size&&arr[left]>arr[largest]){
            largest=left;
        }
        if(right<size&&arr[right]>arr[largest]){
            largest=right;
        }
        if(largest!=i){
            swap(arr[i],arr[largest]);
            heapify(arr,size,largest);
        }
    }
    void deletionMaxHeap(vector<int>&arr,int &n){
        if(n==0) return;
        arr[0]=arr[n-1];
        n--;
        if(n>0){
        heapify(arr,n,0);
        }
    }
    void buildMaxHeap(vector<int>& arr,int &n){
        for(int i=n/2-1;i>=0;i--){
            heapify(arr,n,i);
        }
    }
    int findKthLargest(vector<int>& arr, int k) {
        int n=arr.size();
        buildMaxHeap(arr,n);
        
        for(int i=0;i<k-1;i++){
        deletionMaxHeap(arr,n);
        }
        return arr[0];
    }
};