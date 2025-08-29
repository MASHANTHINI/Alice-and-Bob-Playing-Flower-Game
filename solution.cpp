class Solution {
public:
    //BRUTEFORCE
    // long long flowerGame(int n, int m) {
    //     long long ans=0;
    //     for(int i=1;i<=n;i++){
    //         for(int j=1;j<=m;j++){
    //             if(i%2!=j%2){
    //                 ans++;
    //             }
    //         }
    //     }
    //     return ans;
    // }
     long long flowerGame(int n, int m) {
        unordered_map<int,int>mp;
        for(int i=1;i<=m;i++){
            mp[i%2]++;
        }
        long long ans=0;
        for(int i=1;i<=n;i++){
            if(mp.find(!(i%2))!=mp.end()){
              auto ind=mp.find(!(i%2));
                ans+=ind->second;
            }
        }
        return ans;
     }
};
