# Brian Kernighan's Algorithm to Count Set Bits in an Integer

## Mô tả bài toán
- **Đầu vào:** Một số nguyên không âm $n$.
- **Đầu ra:** Số lượng bit `1` (set bits) trong biểu diễn nhị phân của $n$.

## Mô tả giải thuật
Dùng thuật toán Brian Kernighan với biểu thức `temp = temp & (temp - 1)` để xóa dần từng bit `1` ở vị trí ngoài cùng bên phải cho đến khi số bằng `0`.

1. **Khởi tạo:**
   - Kiểm tra biên: nếu `n < 0` thì in thông báo `Vui long nhap so nguyen khong am!` và kết thúc.
   - Gán `temp = n` (để giữ nguyên giá trị `n` ban đầu khi in kết quả) và `count = 0`.
2. **Xóa dần từng bit `1`:**
   - Vòng `while (temp != 0)`:
     - Thực hiện `temp = temp & (temp - 1)`: khi trừ 1, bit `1` ngoài cùng bên phải biến thành `0` và toàn bộ các bit `0` phía sau nó biến thành `1`; phép AND với `temp` giữ nguyên các bit phía trước và xóa đúng bit `1` ngoài cùng bên phải đó về `0`.
     - Tăng `count++`.
3. **Kết luận:**
   - In ra số lượng bit `1` là `count`.
   - *Lưu ý:* Thay vì phải duyệt đủ 32 bit của kiểu `int`, thuật toán chỉ lặp đúng số lần bằng số bit `1` có trong `n` (ví dụ `n = 16` là `10000` chỉ lặp đúng 1 lần).

**Độ phức tạp thuật toán:** $O(k)$ với $k$ là số bit `1` của $n$ (tối đa $O(\log n)$).

## Test case
### Case 1:
#### Input:
```
Nhap so nguyen khong am n: 23
```
#### Output:
```
So bit 1 trong bieu dien nhi phan cua 23 la: 4
```
---
### Case 2 (lũy thừa của 2):
#### Input:
```
Nhap so nguyen khong am n: 16
```
#### Output:
```
So bit 1 trong bieu dien nhi phan cua 16 la: 1
```
---
### Case 3 (số 0):
#### Input:
```
Nhap so nguyen khong am n: 0
```
#### Output:
```
So bit 1 trong bieu dien nhi phan cua 0 la: 0
```
---
### Case 4 (số âm - đầu vào không hợp lệ):
#### Input:
```
Nhap so nguyen khong am n: -5
```
#### Output:
```
Vui long nhap so nguyen khong am!
```
