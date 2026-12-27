class Solution {
public:
    string trafficSignal(int timer) {
         string result = "Invalid";
        
        if (timer == 0) {
            result = "Green";
        } 
         if (timer == 30) {
            result = "Orange";
        } 
         if (timer > 30 && timer <= 90) {
            result = "Red";
        }
        
        return result;
    }
};