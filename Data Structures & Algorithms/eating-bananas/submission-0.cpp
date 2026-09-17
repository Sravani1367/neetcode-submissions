class Solution {
public:

    bool canEatBananas(vector<int>& piles, int h, int mid) {

        long long actualHours = 0;

        for(int x : piles) {

            actualHours += x / mid;

            if(x % mid != 0)
                actualHours++;

            if(actualHours > h)
                return false;
        }

        return true;
    }

    int minEatingSpeed(vector<int>& piles, int h) {

        int low = 1;
        int high = *max_element(piles.begin(), piles.end());

        int ans = high;

        while(low <= high) {

            int mid = low + (high - low) / 2;

            if(canEatBananas(piles, h, mid)) {

                ans = mid;
                high = mid - 1;
            }
            else {
                low = mid + 1;
            }
        }

        return ans;
    }
};