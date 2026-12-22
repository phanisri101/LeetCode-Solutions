class Solution {
public:
    int findTheWinner(int n, int k) {
        vector<int>frd;
        for(int i=1;i<=n;i++){
            frd.push_back(i);
        }
        int cou=0;
        while(frd.size()>1){
            cou = (cou + k - 1) % frd.size();
            frd.erase(frd.begin() + cou);
        }
        return frd[0];
    }
};