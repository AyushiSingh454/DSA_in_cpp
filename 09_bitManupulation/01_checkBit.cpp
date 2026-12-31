class Solution {
public:
    bool checkIthBit(int n, int i) {
        if((n & (1<<i))==1) return true;
        return false;
    }
};