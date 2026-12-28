#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int maximumWealth(vector<vector<int>>& accounts) {

        int maxi = 0;

        // Using 2D Array
        for(int i = 0; i < accounts.size(); i++) {
            int sum = 0;

            for(int j = 0; j < accounts[i].size(); j++) {
                sum += accounts[i][j];
            }

            if(sum > maxi) {
                maxi = sum;
            }
        }

        return maxi;
    }
};

int main() {

    vector<vector<int>> accounts = {
        {1, 2, 9},
        {3, 2, 1}
    };

    Solution obj;
    cout << obj.maximumWealth(accounts);

    return 0;
}


// Using Array

/*
#include <bits/stdc++.h>
using namespace std;

int main() {

    int accounts[2][3] = {
        {1, 2, 3},
        {3, 2, 1}
    };

    int maxi = 0;

    for(int i = 0; i < 2; i++) {
        int sum = 0;

        for(int j = 0; j < 3; j++) {
            sum += accounts[i][j];
        }

        if(sum > maxi) {
            maxi = sum;
        }
    }

    cout << maxi;

    return 0;
}
*/