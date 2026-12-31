class Solution {
public:
    int setRightmostUnsetBit(int n) {
        n = n|(n+1);
        return n;
    }
};