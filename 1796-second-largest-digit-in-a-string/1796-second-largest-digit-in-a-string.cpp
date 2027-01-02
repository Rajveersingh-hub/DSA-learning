class Solution {
public:
    int secondHighest(string s) {
        int high=-1;
        int secondhigh=-1;
        for(int i=0;i<s.length();i++){
            char ch=s[i];
            if(isdigit(ch)){
                int digit=ch-'0';
                if(digit>high){
                secondhigh=high;
                high=digit;
                }
                if(digit<high && digit>secondhigh){
                    secondhigh=digit;

                }
            }
        }
        return secondhigh;
        
    }
};