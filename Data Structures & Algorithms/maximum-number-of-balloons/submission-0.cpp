class Solution {
public:
    int maxNumberOfBalloons(string text) {
        
        map<char,int>ourmap;
        for(int i=0;i<text.size();i++){
            ourmap[text[i]]++;
        }
        int freq1=ourmap['b'];
        int freq2=ourmap['a'];
        int freq3=ourmap['l'];
        int freq4=ourmap['o'];
        int freq5=ourmap['n'];
        if(freq1==0 || freq2==0|| freq3==0 || freq4==0 || freq5==0){
            return 0;
        }
        int num1=freq1;
        int num2=freq2;
        int num3=freq3/2;
        int num4=freq4/2;
        int num5=freq5;
        return min(min(num1,num2),min(num3,min(num4,num5)));
    }
};