class Solution {
public:
    double fractionalKnapsack(vector<long long>& val, vector<long long>& wt, long long capacity) {
        vector<pair<double, int>> ratio;
        for(int i=0; i<val.size(); i++){
            ratio.push_back({(double)val[i]/wt[i], i});
        }
        sort(ratio.rbegin(), ratio.rend());
        double value = 0;

        for (const auto& i : ratio){
            int j = i.second;
            if(wt[j]<=capacity){
                value += val[j];
                capacity -= wt[j];
            }else{
                value += val[j] * ((double)capacity/wt[j]);
                break;
            }
        }
        return round(value * 1e6) / 1e6;
    }
};