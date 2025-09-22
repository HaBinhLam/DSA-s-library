
////THUẬT TOÁN TÌM KIẾM NHẢY
//Thay vì tìm kiếm từng bước, chúng ta có thể nhảy những đoạn xa để có
//kết quả nhanh hơn, tiết kiệm thời gian
//
//vd: tìm kiếm trong từ điển chữ cái,...
//
//Xuất phát từ đầu, tìm kiếm theo từng bước nhảy d>1. Dừng lại khi gặp
//giá trị lớn hơn K, hoặc đi quá độ dài của dãy. (dãy đã dc sắp xếp từ nhỏ tới lớn)
//
//Sau đó tìm kiếm tuần tự trong khoảng có độ dài d


//CÀI ĐẶT MÃ
int JumpSearch(int A[], int k)
{
	int d= bước nhảy // số tự nhiên >1
	int i=1, j=i+d;
	while(j<=n&&A[j]<k)
	{
		j+=d;
		i+=d;
	}
	if(j>n) j=n;
	while(A[i]<k){
		i++;
		if(i>j||A[i]>k)
			return -1;
	}
	return i;

}
