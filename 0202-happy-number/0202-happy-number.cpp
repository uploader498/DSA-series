class Solution {
public:
    bool isHappy(int n) {
        unordered_map<int,int>m;
        while(1){
            int total=0;
            while(n>9){
                int num=0;
                num=n%10;
                total += num*num;
                n=n/10;
            }
            total += n*n;
            if(total == 1){
                return true;
            }
            if(m.count(total)){
                return false;
            }
            n=total;
            m[total]++;
        }
        return true;
    }
};