class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        bool arr[101] ={false};

        for(int &bulb : bulbs){
            arr[bulb] = !arr[bulb];
        }

        vector<int> result;
        result.reserve(100);
        for(int i = 1; i<=100; i++){
            if(arr[i]){
                result.push_back(i);
            }
        }
        return result;
    }
};