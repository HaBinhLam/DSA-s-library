#include <iostream>

using namespace std;

void input(vector<int>& nums, int& n)
{
	cin>>n;
	for(int i=0; i<n; i++)
		cin>>nums[i];

	return ;
}

int lengthOFLIS(vector<int>& nums)
{
	int max_length=0;
	int cur_length=1;
	for(int i=0; i<nums.size()-1; i++)
	{
		int cur_value=nums[i];
		for(int j=i+1; j<nums.size(); j++){
			if(nums[j]>cur_value){
				cur_length++;
				cur_value=nums[j];
			}
			else if(nums[j]<cur_value&&nums[j]<)
		}
		max_length=max(max_length, cur_length);
		cur_length=1;
	}
	return max_length;
}



int main()
{


}

// 2 5 3 7 10
// 2 5 7 10
//
