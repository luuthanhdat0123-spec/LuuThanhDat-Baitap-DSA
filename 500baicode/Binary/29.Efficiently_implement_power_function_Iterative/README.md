# Efficiently Implement Power Function – Iterative

## Mô tả bài toán
- **Đầu vào:** Cơ số nguyên $x$ và số mũ nguyên không âm $n$.
- **Đầu ra:** Giá trị $x^n$ tính hiệu quả bằng phương pháp lũy thừa nhị phân (vòng lặp, không dùng `pow()` hay đệ quy).

## Mô tả giải thuật
Phân tích số mũ `exp` theo dạng nhị phân: mỗi khi bit cuối của `exp` là `1` (`exp & 1`) thì nhân `res` với `base`, sau đó bình phương `base` và dịch phải `exp` đi 1 bit (chia đôi).

1. **Khởi tạo:**
   - Nếu `n < 0` thì báo nhập số mũ không âm.
   - Đặt `res = 1`, `base = x`, `exp = n`.
2. **Lũy thừa nhị phân (`while (exp > 0)`):**
   - Nếu `(exp & 1)` khác `0` (số mũ đang lẻ) thì nhân `res = res * base`.
   - Bình phương cơ số: `base = base * base`.
   - Dịch phải số mũ 1 bit: `exp = exp >> 1`.
3. **Kết luận:**
   - In ra `res`.
   - *Lưu ý:* Thay vì nhân $n$ lần mất $O(n)$, mỗi bước ta giảm một nửa số mũ nên chỉ cần khoảng $\log_2 n$ phép nhân (ví dụ $2^{10}$ chỉ qua 4 vòng lặp).

**Độ phức tạp thuật toán:** $O(\log n)$

## Test case
### Case 1 (2^10):
#### Input:
```
Nhap co so x va so mu khong am n: 2 10
```
#### Output:
```
2 mu 10 bang: 1024
```
---
### Case 2 (cơ số âm, mũ lẻ):
#### Input:
```
Nhap co so x va so mu khong am n: -2 3
```
#### Output:
```
-2 mu 3 bang: -8
```
---
### Case 3 (số mũ bằng 0):
#### Input:
```
Nhap co so x va so mu khong am n: 5 0
```
#### Output:
```
5 mu 0 bang: 1
```
