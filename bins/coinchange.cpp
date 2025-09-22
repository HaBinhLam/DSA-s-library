#include <iostream>
#include <vector>
#include <algorithm>

using namespace std;


    void arrange(vector<int>& coins)
    {
        int n=coins.size();
        for(int i=0; i<n-1; i++){
            for(int j=i+1; j<n; j++){
                if(coins[i]>coins[j]){
                    swap(coins[i], coins[j]);
                }
            }
        }
    }



    int coinChange(vector<int>& coins, int amount) {
        if(amount==0) return 0;
        else{
            arrange(coins);
            int dem=0;
            int n=coins.size();
            for(int i=n-1;i>=0; i--){
                if(amount>=coins[i]){
                    dem+=(amount/coins[i]);
                    cout<<dem<<" "<<coins[i]<<endl;

                    amount=amount-(amount/coins[i])*coins[i];cout<<"tien con lai: "<<amount<<endl;
                }
                if(amount==0) return dem;

            }
            if(amount==0) return dem;

            return -1;
        }
    }


    int main()
    {

    	int n, amount;
    	cin>>amount>>n;vector <int> coins (n);
    	for(int i=0; i<n; i++){
			cin>>coins[i];
    	}

    	cout<< coinChange(coins, amount)<<endl;

    	return 0;
    }
