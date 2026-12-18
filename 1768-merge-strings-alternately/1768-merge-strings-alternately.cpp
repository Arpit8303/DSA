class Solution {
public:
    string mergeAlternately(string word1, string word2) {

        string s = "";
        int n = word1.size();
        int m = word2.size();
        int i=0;
        while(i<n && i<m){
            s.push_back(word1[i]);
            s.push_back(word2[i]);
            i++;
        }
        while(i<n){
          s.push_back(word1[i]);
          i++;
        }
        while(i<m){
             s.push_back(word2[i]);
             i++;
        }
        return s;
    }
};