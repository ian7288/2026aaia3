//week17-1.cpp 學習計畫 Basic 最後一題
//LeetCode 13. Roman to Integer
//羅馬數字
class Solution {
public:
    int table(char c){

        if(c=='I')return 1;
        if(c=='V')return 5;
        if(c=='X')return 10;
        if(c=='L')return 50;
        if(c=='C')return 100;
        if(c=='D')return 500;
        if(c=='M')return 1000;
        return 0;
    }
    int romanToInt(string s) {
        int ans=0,prev=0;
        for(char c:s){
            int now=table(c);
            if(prev<now)ans-=prev*2;
            ans+=table(c);
            prev=now;
        }
        return ans;
    }
};
