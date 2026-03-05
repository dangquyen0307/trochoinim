#include "thuvien.h"
// Hàm để tính XOR của tất cả các số trong một mảng
int xorAll(int arr[], int n) 
{
    int nimsum = 0;
    for (int i = 0; i < n; i++) 
    {
        nimsum = nimsum ^ arr[i];
    }
    return nimsum;
}
// Hàm để in ra số lượng sỏi trong mỗi đống
void inrasosoi(int arr[], int n) 
{
    cout << "So luong soi trong moi dong: ";
    for (int i = 0; i < n; i++) 
    {
        cout << "\nDong " << i + 1 << " co " << arr[i] << " vien soi  ";
    }
    cout << "\n";
    cout << "\n";

}
// Hàm để kiểm tra xem trò chơi đã kết thúc hay chưa
bool ktraketthuc(int arr[], int n) 
{
    for (int i = 0; i < n; i++) 
    {
        if (arr[i] > 0) 
        {
            return false;
        }
    }
    return true;
}
// Hàm để cho máy chơi một nước đi tối ưu 
void may(int arr[], int n) 
{
    // Kiểm tra xem trò chơi đã kết thúc hay chưa
    if (ktraketthuc(arr, n)) 
    {
        // Nếu trò chơi đã kết thúc, thông báo kết quả
        cout << "May da thang! Thu lai lan sau nhe!\n";
        return; // Thoát khỏi hàm
    }
    // Kiểm tra xem trò chơi sẽ kết thúc sau lượt đi tiếp theo hay không
   
    int dem = 0; // Biến để đếm số đống còn sỏi
    int dongcuoi = -1; // Biến để lưu đống cuối cùng còn sỏi
    for (int i = 0; i < n; i++)
    {
        if (arr[i] > 0)
        {
            dem++; // Tăng biến đếm để cập nhật số đống còn sỏi 
            dongcuoi = i; // Cập nhật đống cuối cùng
        }
    }
    if (dem == 1) //Nếu còn 1 đống sỏi 
    {
        if (arr[dongcuoi] > 1) //Nếu đống sỏi còn nhiều hơn 1 viên sỏi 
        {
            int vien = arr[dongcuoi] - 1; 
            cout << "May boc " << vien << " vien soi tu dong " << dongcuoi + 1 << "\n";
            cout << "=================================================================================================";
            cout << "\n";
            arr[dongcuoi] -= vien;
            return; // Thoát khỏi hàm
        }
        else if (arr[dongcuoi] == 1) //Nếu đống sỏi còn 1 viên duy nhất  
        {
            cout << "May boc vien cuoi cung !\n";
            cout << "=================================================================================================";
            cout << "\n";
            arr[dongcuoi] -= 1;
            return; // Thoát khỏi hàm
        }
    }
    // Khi chỉ còn 2 đống còn sỏi
    if (dem == 2)
    {
        int vien = 0; //Biến đếm số sỏi còn lại 
        int vt1 = -1; //Vị trí đống sỏi còn 1 viên  
        int vt2 = -1; //Vị trí đống sỏi còn nhiều hơn 1 viên 
        for (int i = 0; i < n; i++)
        {
            if (arr[i] > 0)
                vien += arr[i]; //Đếm số sỏi còn lại  
            if (arr[i] == 1)
                vt1 = i; //Lưu vị trí đống sỏi còn 1 viên 
            if (arr[i] > 1)
                vt2 = i; //Lưu vị trí đống sỏi còn nhiều hơn 1 viên 
        }
        // Nếu cả hai đống sỏi đều còn 1 viên, máy sẽ bốc một viên sỏi từ một đống bất kỳ
        if (vien == 2 && vt1 != -1)
        {
            cout << "May boc 1 vien tu dong " << vt1 + 1 << " \n";
            cout << "=================================================================================================";
            cout << "\n";
            arr[vt1]--;// Bốc sỏi khỏi đống
            return; // Thoát khỏi hàm
        }
        //Nếu một đống sỏi có kích thước 1, và đống kia có kích thước lớn hơn 1, máy sẽ bốc hết sỏi từ đống có kích thước lớn hơn 1
        if (vien>2 && vt1 != -1 && vt2 != -1)
        {
            cout << "May boc " << arr[vt2] << " vien tu dong " << vt2 + 1 << "\n";
            cout << "=================================================================================================";
            cout << "\n";
            arr[vt2] = 0;// Bốc sỏi khỏi đống
            return; // Thoát khỏi hàm
        }
      
    }
    // Nếu còn 3 đống sỏi 
    if (dem == 3) 
    {
        int dem1 = 0; //Biến đếm số đống sỏi còn 1 viên 
        for (int i = 0; i < n; i++)
            if (arr[i] == 1) dem1++; //Nếu đống sỏi còn 1 viên, tăng biến đếm
        if (dem1 == 2) //Nếu có 2 đống sỏi còn 1 viên 
        {
            for (int i = 1; i < n; i++)
                if (arr[i] > 1) //Đống sỏi còn nhiều hơn 1 viên 
                {
                    //Bốc ở đống còn nhiều hơn 1 viên chỉ để lại 1 viên 
                    cout << "May boc " << arr[i] - 1 << " vien tu dong " << i + 1 << "\n";
                    cout << "=================================================================================================";
                    cout << "\n";
                    arr[i] = 1;// Bốc sỏi khỏi đống
                    return; // Thoát khỏi hàm
                }
        }
    }
    // Nếu không phải là trường hợp đặc biệt, tiếp tục thuật toán tối ưu bình thường
    int nimSum = xorAll(arr, n); // Tính XOR của tất cả các đống sỏi
    if (nimSum == 0) 
    {
        // Nếu nimSum bằng 0, nghĩa là máy đang ở trạng thái thua, không có nước đi tối ưu
        // Máy sẽ bốc ngẫu nhiên một số sỏi từ một đống bất kỳ
        int dong = rand() % n; // Chọn một đống ngẫu nhiên
        while (arr[dong] == 0) 
        {
            dong = rand() % n; // Nếu đống đã hết sỏi, chọn lại
        }
        int vien = rand() % arr[dong] + 1; // Chọn một số sỏi ngẫu nhiên từ đống đã chọn
        arr[dong] -= vien; // Bốc sỏi khỏi đống
        cout << "May boc " << vien << " vien soi tu dong " << dong + 1 << "\n";
        cout << "=================================================================================================";
        cout << "\n";
    }
    else 
    {
        // Nếu nimSum khác 0, nghĩa là máy đang ở trạng thái thắng, có nước đi tối ưu
        // Máy sẽ bốc sỏi sao cho XOR của các đống sỏi sau khi bốc bằng 0
        for (int i = 0; i < n; i++) 
        {
            if ((arr[i] ^ nimSum) < arr[i]) 
             {
                // Nếu XOR của số sỏi trong đống i với nimSum nhỏ hơn số sỏi trong đống i
                // Nghĩa là đống i có thể bốc sỏi để làm nimSum bằng 0
                int vien = arr[i] - (arr[i] ^ nimSum); // Số sỏi cần bốc
                arr[i] -= vien; // Bốc sỏi khỏi đống
                cout << "May boc " << vien << " vien soi tu dong " << i + 1 << "\n";
                cout << "=================================================================================================";
                cout << "\n";
                break; // Thoát khỏi vòng lặp
            }
        }
    }
}
// Hàm để cho người chơi một nước đi hợp lệ
void nguoi(int arr[], int n) 
{
    int dong, vien;
    bool ktra = false;
    while (!ktra) 
    {
        // Nhập đống sỏi và số sỏi cần bốc từ bàn phím
        cout << "Ban chon dong soi nao? ( Tu 1 >> " << n << ") ";
        cin >> dong;
        cout << "Ban boc bao nhieu vien soi? ( Tu 1 >> " << arr[dong - 1] << ") ";
        cin >> vien;
        cout << "\n";
        // Kiểm tra xem nước đi có hợp lệ hay không
        if (dong < 1 || dong > n) 
        {
            // Nếu đống sỏi không tồn tại
            cout << "Dong soi khong hop le. Vui long nhap lai.\n";
            cout << "=================================================================================================";
            cout << "\n";
        }
        else if (arr[dong - 1] == 0) 
        {
            // Nếu đống sỏi đã hết sỏi
            cout << "Dong soi da het. Vui long chon dong khac.\n";
            cout << "=================================================================================================";
            cout << "\n";
        }
        else if (vien < 1 || vien > arr[dong - 1])
        {
            // Nếu số sỏi bốc không hợp lệ
            cout << "So soi boc khong hop le. Vui long nhap lai.\n";
            cout << "=================================================================================================";
            cout << "\n";
        }
        else 
        {
            // Nếu nước đi hợp lệ
            ktra = true;
            arr[dong - 1] -= vien; // Bốc sỏi khỏi đống
            cout << "Ban boc " << vien << " vien soi tu dong " << dong << "\n";
            cout << "=================================================================================================";
            cout << "\n";
        }
    }
}
void batdauchoi(int arr[], int n)
{
    srand(time(0)); // Khởi tạo bộ sinh số ngẫu nhiên
    cout << "Chao mung ban den voi tro choi Nim!\n";
    bool ktra = false;
    while(!ktra)
    { 
    cout << "Ban hay nhap so dong soi luc dau: ( tu 1 >> 100) ";
    cin >> n; // Nhập số đống sỏi từ bàn phím
    if (n > 0 && n <= 100) // Số đống là 1 số nguyên lớn hơn 0 và bé hơn 100 
        ktra = true;
    else
        {
            cout << "Ban nhap sai moi ban nhap lai!\n ";
        }
    }
    cout << "\n";
    for (int i = 0; i < n; i++) 
    {
        arr[i] = rand() % 20 + 1; // Sinh ngẫu nhiên số lượng sỏi trong mỗi đống từ 1 đến 20
    }
    inrasosoi(arr, n); // In ra số lượng sỏi trong mỗi đống
    int turn = rand() % 2; // Gieo xu để xác định người hay máy đi trước
    if (turn == 0) 
{
        cout << "May se di truoc.\n";
        cout << "\n";
    }
    else {
        cout << "Ban se di truoc.\n";
        cout << "\n";
    }
    while (!ktraketthuc(arr, n)) 
    {
        // Lặp lại cho đến khi trò chơi kết thúc
        if (turn == 0)
        {
            // Nếu là lượt của máy
            may(arr, n); // Cho máy chơi một nước đi
            turn = 1; // Chuyển lượt cho người
        }
        else 
        {
            // Nếu là lượt của người
            nguoi(arr, n); // Cho người chơi một nước đi
            turn = 0; // Chuyển lượt cho máy
        }
        inrasosoi(arr, n); // In ra số lượng sỏi trong mỗi đống sau mỗi lượt đi
    }
    // Khi trò chơi kết thúc, thông báo kết quả
    if (turn == 0) 
    {
        cout << "Tro choi ket thuc! \n";
        cout<<"\n";
        cout << "May da thang! Thu lai lan sau nhe!\n";
    }
    else 
    {
        cout << "Tro choi ket thuc! \n";
        cout << "\n";
        cout << "Ban da thang! Chuc mung ban!\n";
    }
}

