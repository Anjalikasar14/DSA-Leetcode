class Solution {
public:
    int sumofsq(int num){
        int sum=0;
        while(num>0){
        int d = num%10;
        sum = sum + d*d;
        num=num/10;
        }
        return sum;
    }

    bool isHappy(int n) {
        unordered_set<int> seen;
        while(n!=1 && seen.count(n)==0){
            seen.insert(n);
            n=sumofsq(n);
        }
        return n==1;
    }
};