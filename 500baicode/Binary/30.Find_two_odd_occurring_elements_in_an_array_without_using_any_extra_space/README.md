# Find Two Odd Occurring Elements in an Array Without Using Any Extra Space

## Mô tả bài toán
- **Đầu vào:** Một mảng số nguyên gồm $n$ phần tử, trong đó có đúng **2 phần tử phân biệt xuất hiện số lẻ lần**, còn tất cả các phần tử khác đều xuất hiện số chẵn lần.
- **Đầu ra:** Hai phần tử xuất hiện số lẻ lần đó, tìm mà không dùng mảng phụ hay bảng băm.

## Mô tả giải thuật
XOR toàn bộ mảng để thu được `xor_all = x ^ y`, tìm một bit `1` (nơi `x` và `y` khác nhau) bằng `rightmost = xor_all & (-xor_all)`, sau đó chia mảng thành 2 nhóm theo bit đó rồi XOR riêng từng nhóm để tách ra `x` và `y`.

1. **XOR toàn bộ mảng:**
   - Tính `xor_all = a[0] ^ a[1] ^ ... ^ a[n - 1]`. Mọi số xuất hiện chẵn lần tự triệt tiêu, còn lại `xor_all = x ^ y`.
2. **Tìm bit khác nhau ngoài cùng bên phải:**
   - Vì `x != y` nên `xor_all != 0`, do đó có ít nhất 1 bit bằng `1`.
   - Tính `rightmost = xor_all & (-xor_all)` để lấy đúng bit `1` ngoài cùng bên phải.
3. **Tách hai nhóm và kết luận:**
   - Khởi tạo `x = 0`, `y = 0`.
   - Duyệt `i` từ $0$ đến $n - 1$: nếu `(a[i] & rightmost)` khác `0` thì `x = x ^ a[i]`, ngược lại `y = y ^ a[i]`.
   - In ra `x` và `y`.
   - *Lưu ý:* Hai số cần tìm chắc chắn rơi vào hai nhóm khác nhau vì chúng có bit khác nhau tại vị trí `rightmost`, trong khi các số chẵn lần đều đi theo từng cặp vào cùng một nhóm và tự triệt tiêu.

**Độ phức tạp thuật toán:** $O(n)$ (bộ nhớ phụ $O(1)$).

## Test case
### Case 1 (ví dụ trong đề):
#### Input:
```
Nhap so phan tu cua mang: 10
Nhap cac phan tu: 4 3 6 2 4 2 3 4 3 3
```
#### Output:
```
Mang da nhap la: 4 3 6 2 4 2 3 4 3 3
Hai phan tu xuat hien so le lan la: 6 va 4
```
---
### Case 2:
#### Input:
```
Nhap so phan tu cua mang: 6
Nhap cac phan tu: 1 5 2 1 2 9
```
#### Output:
```
Mang da nhap la: 1 5 2 1 2 9
Hai phan tu xuat hien so le lan la: 5 va 9
```
---
### Case 3 (mảng có ít hơn 2 phần tử):
#### Input:
```
Nhap so phan tu cua mang: 1
```
#### Output:
```
Mang phai co it nhat 2 phan tu!
```
