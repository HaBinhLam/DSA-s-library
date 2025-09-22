//BÀI TOÁN TÌM DÃY CON LIÊN TỤC CÓ TỔNG MAX

//A={1 3 -5 2 3 4 -1 0}

#include <iostream>
using namespace std;

int main()
{
	int n;
	cout<<"\nNhap so phan tu:";
	cin>>n;

	int a[100];
	for(int i=0; i<n; i++){
		cin>>a[i];
	}

	int total_now=a[0];
	int total_last=a[0];
	int start=0, end=0, s=0;

	for(int i=1; i<n; i++){
		if(a[i]>total_now+a[i]){
			total_now=a[i];
			s=i;
		}
		else{
			total_now+=a[i];
		}


		if(total_now>total_last){
			total_last=total_now;
			start=s;
			end=i;
		}

	}

	cout<<"\nTong lon nhat la: "<<total_last;
	cout<<"\nDay con lien tuc co tong lon nhat la:\n";
	for(int i=start; i<=end; i++){
		cout<<a[i]<<" ";
	}
	cout<<endl;

	return 0;



}
