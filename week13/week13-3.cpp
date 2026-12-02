//week13-3.cpp 學習計畫 Math 第六題
//LeetCode 67. Add Binary
class Solution {
public:
    string addBinary(string a, string b) {
        int N1=a.length(),N2=b.length();
        int carry=0;
        string ans;
        int i=N1-1,j=N2-1;
        while(i>=0||j>=0){
            if(i>=0 && a[i]=='1')carry+=1;
            if(j>=0 && b[j]=='1')carry+=1;
            if(carry%2==1)ans="1"+ans;
            else ans="0"+ans;
            carry=carry/2;
            i--;
            j--;
        }
        if(carry)ans="1"+ans;
        return ans;
    }
};
