class Solution {
public:
    string kthDistinct(vector<string>& arr, int k) {
        unordered_map<string, int> x;

        for(string &str : arr){
            x[str]++;
        }
        for(string &str : arr){
            if(x[str] == 1){
                k--;
            }
            if(k == 0){
                return str;
            }

        }
        return "";
    }
    
};