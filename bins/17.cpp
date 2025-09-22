
#include <iostream>
#include <vector>

using namespace std;


int BinarySearch(vector<int>&nums, int target, int left, int right)
{
	if(left==right&&nums[left]!=target){
		return -1;
	}
	int mid =(left+right)/2;
	if(nums[mid]==target)
		return mid;
	else if(nums[mid]>target){
		return BinarySearch(nums, target, left, mid-1);
	}
	else{
		return BinarySearch(nums, target, mid+1, right);
	}
	return mid;
}


vector<int> searchRange(vector<int>&nums, int target)
{
	int dauhieu=BinarySearch(nums, target, 0, nums.size()-1);
	if(dauhieu==-1){
		return {-1, -1};
	}
	else{
		vector<int> result;
		result.push_back(dauhieu);
		int biendo=1;

		while(dauhieu-biendo>=0||dauhieu+biendo<=nums.size()-1){
			if(nums[dauhieu-biendo]==target){
				result.insert(nums.begin(), dauhieu-biendo);
			}
			if(nums[dauhieu+biendo]==target){
				result.push_back(dauhieu+biendo);
			}
			biendo++;
		}

		return result;
	}


}


int main()
{
	int n;
	cin>>n;
	vector<int> nums(n);
	for(int i=0; i<n; i++){
		cin>>nums[i];
	}
	int target;
	cin>>target;

	vector<int>result=searchRange(nums, target);
	cout<<"\n[";
	for(int x:result){
		cout<<x<<" ";
	}
	cout<<"]";



	return 0;
}
