# Find Position of the Only Set Bit and Computing Parity

## Mô tả bài toán
- **Đầu vào:** Một số nguyên không âm $n$.
- **Đầu ra:**
  1. Tìm vị trí (tính từ $1$ từ phải sang trái) của bit `1` duy nhất trong $n$ (nếu $n$ không có đúng 1 bit `1` thì thông báo).
  2. Tính parity (tính chẵn/lẻ của tổng số bit `1`) của $n$.

## Mô tả giải thuật
Đều dựa trên phép toán `n & (n - 1)` để tắt bit `1` ngoài cùng bên phải của $n$.

1. **Tìm vị trí bit `1` duy nhất (`find_only_set_bit`):**
   - Kiểm tra điều kiện có đúng 1 bit `1`: nếu `n <= 0 || (n & (n - 1)) != 0` thì in `n khong co duy nhat 1 bit 1` rồi dừng.
   - Ngược lại, dùng biến `temp = n`, `pos = 0`, lặp `while (temp != 0)`: dịch phải `temp = temp >> 1` và tăng `pos++` để xác định vị trí của bit `1` duy nhất.
2. **Tính parity của một số (`compute_parity`):**
   - Nếu `n < 0` thì in thông báo không tính cho số âm rồi dừng.
   - Khởi tạo `temp = n`, `count = 0`.
   - Lặp `while (temp != 0)`: mỗi vòng dùng `temp = temp & (temp - 1)` để tắt đi bit `1` ngoài cùng bên phải và tăng `count++` (thuật toán Brian Kernighan).
   - Sau vòng lặp, nếu `count % 2 == 1` thì parity là lẻ, ngược lại là chẵn.
3. **Kết luận:**
   - In vị trí bit `1` duy nhất (nếu hợp lệ) và parity chẵn/lẻ kèm số lượng bit `1`.
   - *Lưu ý:* Cách dùng `temp = temp & (temp - 1)` chỉ lặp đúng bằng số lượng bit `1` có trong `n` thay vì phải duyệt toàn bộ 32 bit.

**Độ phức tạp thuật toán:**
- Tìm vị trí bit `1` duy nhất: $O(\log n)$
- Tính parity: $O(k)$ với $k$ là số lượng bit `1` trong $n$ (tối đa $O(\log n)$)

## Test case
### Case 1:
#### Input:
```
Nhap so nguyen n: 16
```
#### Output:
```
Vi tri bit 1 duy nhat cua 16 la: 5
Parity cua 16 la le (1 bit 1)
```
---
### Case 2:
#### Input:
```
Nhap so nguyen n: 20
```
#### Output:
```
20 khong co duy nhat 1 bit 1
Parity cua 20 la chan (2 bit 1)
```
---
### Case 3:
#### Input:
```
Nhap so nguyen n: 31
```
#### Output:
```
31 khong co duy nhat 1 bit 1
Parity cua 31 la le (5 bit 1)
```
---
### Case 4:
#### Input:
```
Nhap so nguyen n: 0
```
#### Output:
```
0 khong co duy nhat 1 bit 1
Parity cua 0 la chan (0 bit 1)
```
