
//BÀI TOÁN TÌM DÃY CON LIÊN TỤC TĂNG DẦN DÀI NHẤT

//A={1 0 3 7 2 9 1}

#include <iostream>

using namespace std;

int main()
{
	int A[100];
	int n;
	cout<<"\nNhap so luong phan tu:";
	cin>>n;

	for(int i=0; i<n; i++){
		cin>>A[i];
	}

	int max_len=1, cur_len=1;
	for(int i=0; i<n-1; i++){
		if(A[i]<A[i+1]) cur_len++;
		else cur_len=1;
		max_len=max(max_len, cur_len);
	}
	cout<<"/nDo dai day con lien tiep dai nhat la: "<<max_len;

	return 0;

}
