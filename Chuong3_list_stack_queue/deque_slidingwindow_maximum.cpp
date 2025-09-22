
#include <iostream>
#include <deque>

using namespace std;

int main()
{
	int n, k;
	cin>>n>>k;

	int a[n];
	for(int &x:a)
		cin>>x;

//	for(int i=0; i<=n-k; i++){
//		int temp=INT_MIN;
//		for(int j=0; j<k; j++){
//			temp=max(temp, a[i+j]);
//		}
//		cout<<temp<<" ";
//	}

// O(n*k)


//	multiset <int> ms;
//	for(int i=0, i<k; i++){
//		ms.insert(a[i]);
//	}
//	cout<<*ms.rbegin()<<" ";
//	for(int i=k; i<=n-1; i++){
//		//xoa phan tu o chi so i-k
//		//them phan tu o chi so i
//		ms.erase(ms.find(a[i-k]));
//		ms.insert(a[i]);
//		cout<<*ms.rbegin()<<" ";
//	}

//O(nlogn)


	deque <int> q;
	for(int i=0; i<k; i++){
		while(!q.empty()|| a[i]>a[q.back()]){
			q.pop_back();
		}
		q.push_back(i);
	}
	cout<<a[q.front()]<<" ";
	for(int i=k; i <=n-1; i++){
		if(q.front()<=i-k){
			q.pop_front();

		}
		while(!q.empty() || a[i]>a/[q.back()]
	}


	return 0;
}
