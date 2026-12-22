class Solution {
public:
    int minDeletion(string s, int k) {
        vector<int> temp (26);
        int out = 0;
        for(int i = 0 ; i < s.size() ; i++){
            temp[(int)s[i] - 'a']++;
        }
        sort(temp.rbegin() , temp.rend());
        int i = k;
        while(i < temp.size()){
                out += temp[i];
                i++;
                if(temp[i] == 0){
                    break;
                }
        }
        return out;
    }
};