#include <iostream>
#include <vector>

using namespace std;

int main()
{
	int n;
	cin>>n;
	int a, b;
	cin>>a>>b;

	vector <int> ds(n);

	for(int i=0; i<n; i++){
		cin>>ds[i];
	}

	long long total_cur=ds[0];
	long long total_last=ds[0];
	int start=0, end=0, s=0;

	for(int i=1;i<n; i++){
		if(ds[i]>total_cur+ds[i]){
			total_cur=ds[i];
			s=i;

		}
		else {
			total_cur+=ds[i];
		}
		if(total_cur>total_last){
			total_last=max(total_cur, total_last);
			start=s;
			end=i;
		}
	}

	cout<<total_last;


}
