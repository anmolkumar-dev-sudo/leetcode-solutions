class Solution {
public:
    void merge(vector<int>&nums,int st,int mid,int end){
        int n=mid-st+1,m=end-mid;
        vector<int>L(mid-st+1),R(end-mid);
        int k=0;
        for(int i=st;i<=mid;i++){
            L[k++]=nums[i];
        }
        k=0;
        for(int i=mid+1;i<=end;i++){
            R[k++]=nums[i];
        }
        int idx=st;
        int i=0,j=0;
        while(i<n && j<m){
            if(L[i]<R[j])nums[idx++]=L[i++];
            else nums[idx++]=R[j++];
        }
        while(i<n)nums[idx++]=L[i++];
        while(j<m)nums[idx++]=R[j++];
    }
    void mergeSort(vector<int>&nums,int st,int end){
        int n=nums.size();
        if(st>=end)return;
        int mid=st+(end-st)/2;
        mergeSort(nums,st,mid);
        mergeSort(nums,mid+1,end);
        merge(nums,st,mid,end);
    }
    vector<int> sortArray(vector<int>& nums) {
        if (!nums.empty()) {
            mergeSort(nums, 0, (int)nums.size() - 1);
        }
        return nums;
    }
};