#include <istream>
#include <string>
#include "CStudent.h"
#include "CClassStudent.h"
using namespace std;

//int main()
//{
//	CClassStudent cl;
//	cl.Input();
//	cl.Output();
//	int command = 1;
//	cout << "Cac lenh thao tac voi doi tuong lop hoc" << endl;
//	cout << "1.Tim sinh vien co diem trung binh cao nhat" << endl;
//	cout << "2. Tim sinh vien co diem trung binh thap nhat" << endl;
//	cout << "3.Sap xep sinh vien tang dan theo diem TB" << endl;
//	cout << "4. Sap xep sinh vien giam dan theo diem TB" << endl;
//	cout << "5. Xoa mot sinh vien dua vao ma so" << endl;
//	cout << "6. Tim mot sinh vien dua tren ma so" << endl;
//	cout << "7. Xep loai cho sinh vien" << endl;
//	cout << "Ban chon: "; cin >> command;
//	switch (command)
//	{
//		case 1:
//		{
//			CStudent res = cl.Max();
//			cout << res;
//			break;
//		}
//		case 2:
//		{
//			CStudent res = cl.Max();
//			cout << res;
//			break;
//		}
//		case 3:
//		{
//			cl.Ascending();
//			cl.Output();
//			break;
//		}
//		case 4:
//		{
//			cl.Descending();
//			cl.Output();
//			break;
//		}
//		case 5:
//		{
//			long code;
//			cout << "Nhap ma so sinh vien can xoa:"; cin >> code;
//			cl.Delete(code);
//			break;
//		}
//		case 6:
//		{
//			long code;
//			cout << "Nhap ma so sinh vien can tim:"; cin >> code;
//			CStudent res = cl.Find(code);
//			if(res.getName() !="")
//				cout << res;
//			break;
//		}
//		case 7:
//		{
//			cl.Rank();
//			cl.Output();
//		}
//		default:
//		{
//			cout << "Thoat chuong trinh....." << endl;
//			return 0;
//		}
//	}
//	
//	return 0;
//}

class Number {
private:
    int value;
public:
    Number(int v = 0) : value(v) {}

    // Toán tử ++ tiền tố
    //Number& operator++() {
    //    ++value; // tăng giá trị
    //    return *this; // trả về đối tượng hiện tại
    //}

    // Toán tử ++ hậu tố
    Number operator++(int) {
        Number temp = *this; // lưu giá trị hiện tại
        ++value; // tăng giá trị
        return temp; // trả về giá trị trước khi tăng
    }

    int getValue() const { return value; }
};
int main()
{
   

    return 0;
}