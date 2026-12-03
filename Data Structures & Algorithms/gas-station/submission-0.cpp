class Solution {
public:
    int canCompleteCircuit(vector<int>& gas, vector<int>& cost) {
        int totalGas=0;
        int totalCost=0;
        int balance=0;
        int start=0;
        for(int i=0;i<gas.size();i++){
           totalGas+=gas[i];
           totalCost+=cost[i];
           balance+=gas[i]-cost[i];
           if(balance<0){
            balance=0;
            start=i+1;
           }
           
        }
        if(totalGas<totalCost) return -1;
        return start;
       
    }
};
