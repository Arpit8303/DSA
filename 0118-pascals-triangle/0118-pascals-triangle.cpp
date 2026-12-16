class Solution {
public:
    vector<vector<int>> generate(int numRows) {
        vector<vector<int>> v;
        for(int i=0;i<numRows;i++){
              vector<int> rows;
            long long val =1; //c(i,j)
            for(int j=0;j<=i;j++){
                rows.push_back(val);
                val = val*(i-j)/(j+1);
            }
            v.push_back(rows);
        }
        return v;
    }
};