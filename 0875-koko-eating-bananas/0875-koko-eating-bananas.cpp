class Solution {
public:
int maxiele(vector<int>&v){
    int maxi=INT_MIN;
    int n=v.size();
    for(int i=0;i<n;i++){
        maxi=max(maxi,v[i]);
    }
    return maxi;
}
long long  ho(vector<int>&v,int hour){
    long long totalhours=0;
    int n=v.size();
    for(int i=0;i<n;i++){
        totalhours+=(ceil((double)v[i] / hour));
    }
    return totalhours;
}
    int minEatingSpeed(vector<int>& v, int h) {
        int low=1;
        int high=maxiele(v);
        while(low<=high){
            int mid=low+(high-low)/2;
            long long total=ho(v,mid);
            if(total<=h){
                high=mid-1;
            }
            else{
                low=mid+1;
            }
        }
        return low;
    }
};
