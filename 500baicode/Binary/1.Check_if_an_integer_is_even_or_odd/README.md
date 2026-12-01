# Check if an Integer is Even or Odd

## Mô tả bài toán
- **Đầu vào:** Một số nguyên $n$.
- **Đầu ra:** Kiểm tra xem $n$ là số chẵn hay số lẻ bằng phép toán bit (bitwise).

## Mô tả giải thuật
Dùng phép toán AND theo bit `n & 1` để kiểm tra bit cuối cùng (bit có trọng số nhỏ nhất) của $n$.

1. **Nguyên lý nhị phân:**
   - Mọi số nguyên lẻ đều có bit cuối cùng bằng `1`, còn mọi số nguyên chẵn đều có bit cuối cùng bằng `0`.
   - Khi thực hiện `n & 1`, tất cả các bit phía trước đều bị xóa về `0`, chỉ giữ lại đúng bit cuối cùng của `n`:
     - Ví dụ $n = 20$: `00010100 & 00000001 = 00000000` (bằng `0` -> số chẵn).
     - Ví dụ $n = 21$: `00010101 & 00000001 = 00000001` (bằng `1` -> số lẻ).
2. **Kiểm tra điều kiện:**
   - Nếu `n & 1` khác `0` (tức là bằng `1`) thì in ra `n la so le`.
   - Ngược lại (`n & 1 == 0`) thì in ra `n la so chan`.
3. **Kết luận:**
   - In kết quả chẵn/lẻ cho số nguyên `n`.
   - *Lưu ý:* Không nhầm lẫn giữa toán tử bitwise AND (`&`) và toán tử logic AND (`&&`). Phép `n & 1` cũng hoạt động đúng với số $0$ và số nguyên âm (theo biểu diễn bù 2).

**Độ phức tạp thuật toán:** $O(1)$

## Test case
### Case 1:
#### Input:
```
Nhap so nguyen n: 20
```
#### Output:
```
20 la so chan
```
---
### Case 2:
#### Input:
```
Nhap so nguyen n: 21
```
#### Output:
```
21 la so le
```
---
### Case 3:
#### Input:
```
Nhap so nguyen n: 0
```
#### Output:
```
0 la so chan
```
---
### Case 4:
#### Input:
```
Nhap so nguyen n: -7
```
#### Output:
```
-7 la so le
```
