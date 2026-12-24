class Solution {
public:
    int bulbSwitch(int n) {
        return sqrt(n);
        // Brute Force:O(n^2)
        // if(n==0){
        //     return 0;
        // }
        // if(n==1){
        //     return 1;
        // }
        // vector <int> arr(n);
        // for(int i=0;i<n;i++){
        //     arr[i]=1;
        // }
        // int cnt=0;
        // for(int i=2;i<n+1;i++){
        //     for(int j=i-1;j<n;j=j+i){
        //         if(arr[j]==1) arr[j]=0;
        //         else arr[j]=1;
        //     }
        // }
        // for(int i:arr){
        //     if(i==1)cnt+=1;
        // }
        // return cnt;
    }
};