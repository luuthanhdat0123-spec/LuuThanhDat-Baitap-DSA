# Check if Linked List is Palindrome or Not

## Mô tả bài toán
- **Đầu vào:** Một danh sách liên kết đơn được tạo từ $n$ số nguyên.
- **Đầu ra:** Kiểm tra xem danh sách liên kết có đối xứng (Palindrome — đọc xuôi và đọc ngược giống nhau) hay không.

## Mô tả giải thuật
Duyệt danh sách liên kết để lưu các giá trị nút vào mảng phụ `val[]`, sau đó so sánh từng cặp phần tử đối xứng ở hai đầu mảng `val[i]` và `val[len - 1 - i]`.

1. **Chuyển dữ liệu sang mảng phụ:**
   - Duyệt `curr = head` bằng `while (curr != NULL)`, lưu `val[len] = curr->data` và tăng `len++`.
2. **Kiểm tra đối xứng:**
   - Khởi tạo `int check = 1`.
   - Vòng `for i` từ $0$ đến `len / 2 - 1`: nếu `val[i] != val[len - 1 - i]` thì đặt `check = 0` và `break`.
3. **Kết luận:**
   - Nếu `check == 1` thì in `Danh sach lien ket la Palindrome (doi xung)`, ngược lại in không phải; sau đó gọi `free_list(head)`.
   - *Lưu ý:* Cách dùng mảng phụ giúp không làm thay đổi cấu trúc liên kết của danh sách ban đầu và hoạt động giống nhau cho cả độ dài chẵn lẫn lẻ.

**Độ phức tạp thuật toán:** $O(n)$ (bộ nhớ phụ $O(n)$).

## Test case
### Case 1 (đối xứng độ dài lẻ):
#### Input:
```
Nhap so phan tu cua danh sach: 5
Nhap cac phan tu: 1 2 3 2 1
```
#### Output:
```
Mang da nhap la: 1 2 3 2 1
Danh sach lien ket: 1 -> 2 -> 3 -> 2 -> 1 -> NULL
Danh sach lien ket la Palindrome (doi xung)
```
---
### Case 2 (đối xứng độ dài chẵn):
#### Input:
```
Nhap so phan tu cua danh sach: 4
Nhap cac phan tu: 1 2 2 1
```
#### Output:
```
Mang da nhap la: 1 2 2 1
Danh sach lien ket: 1 -> 2 -> 2 -> 1 -> NULL
Danh sach lien ket la Palindrome (doi xung)
```
---
### Case 3 (không đối xứng):
#### Input:
```
Nhap so phan tu cua danh sach: 4
Nhap cac phan tu: 1 2 3 4
```
#### Output:
```
Mang da nhap la: 1 2 3 4
Danh sach lien ket: 1 -> 2 -> 3 -> 4 -> NULL
Danh sach lien ket KHONG phai la Palindrome
```
---
### Case 4 (danh sách có 1 phần tử):
#### Input:
```
Nhap so phan tu cua danh sach: 1
Nhap cac phan tu: 9
```
#### Output:
```
Mang da nhap la: 9
Danh sach lien ket: 9 -> NULL
Danh sach lien ket la Palindrome (doi xung)
```
