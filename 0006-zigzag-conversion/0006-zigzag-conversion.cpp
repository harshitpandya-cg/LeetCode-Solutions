class Solution {
public:
    string convert(string s, int numRows) {
        if (numRows==1 || numRows>=s.length()){
            return s;
        }
        vector<string> rows(numRows);
        int currRow = 0;
        bool down = true;
        for (int i = 0; i < s.length(); i++){
            rows[currRow] += s[i];
            if(currRow == 0){
                down=true;
            }
            else if(currRow==numRows - 1){
                down=false;
            }
            if(down){
                currRow++;
            }
            else{
                currRow--;
            }
        }
        string ans = "";
        for (int i =0;i<numRows;i++){
            ans += rows[i];
        }
        return ans;
    }
};