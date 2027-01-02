class Solution {
public:
    int secondHighest(string s) {
        int fl = -1, sl = -1;
        for(char ch: s){
            if(ch>='0' && ch <= '9'){
                int dig = ch-'0';
                if(fl == -1 || dig > fl){
                    sl = fl;
                    fl = dig;
                }else if( dig < fl && dig > sl){
                    sl = dig;
                }
            }
        }
        return sl;
    }
};