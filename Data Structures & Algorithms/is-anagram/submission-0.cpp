class Solution {
public:
    bool isAnagram(string s, string t) {
        int a=s.length();
        int i;
            for(int k=97;k<124;k++){
            int e=freq(t,char(k));
            int f=freq(s,char(k));
            if(e!=f)
            return false;
            }
        return true;
    }

    int freq(string t, char c){
        int b=t.length();
        int j=0;
        int count=0;
        for(j=0;j<b;j++){
            if(c==t[j])
            count++;
        }
        return count;
    }
};
