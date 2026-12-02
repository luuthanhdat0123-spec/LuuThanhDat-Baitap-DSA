# Check if k'th Bit is Set and Toggle the k'th Bit

## Mô tả bài toán
- **Đầu vào:** Một số nguyên $n$ và vị trí bit $k$ (tính từ $1$ từ phải sang trái).
- **Đầu ra:**
  1. Kiểm tra xem bit thứ $k$ của $n$ đang bật (`1`) hay tắt (`0`).
  2. Giá trị của $n$ sau khi **đảo** (toggle) bit thứ $k$ (`0` thành `1`, `1` thành `0`).

## Mô tả giải thuật
Tạo mặt nạ bit `1 << (k - 1)` rồi kết hợp với phép AND (`&`) để kiểm tra và phép XOR (`^`) để đảo bit thứ $k$.

1. **Kiểm tra đầu vào:**
   - Nếu `k < 1` hoặc `k > 31` thì in thông báo `Vi tri k khong hop le` rồi dừng chương trình.
2. **Kiểm tra bit thứ $k$ (`check_kth_bit`):**
   - Thực hiện `n & (1 << (k - 1))`.
   - Nếu kết quả khác `0` thì bit thứ $k$ đang bật (`1`), ngược lại đang tắt (`0`).
   - Ví dụ $n = 20$ (`00010100`), $k = 3$: `00010100 & 00000100 = 00000100` (khác `0` -> đang bật).
3. **Đảo bit thứ $k$ (`toggle_kth_bit`):**
   - Thực hiện `n ^ (1 << (k - 1))` vì với phép XOR: `0 ^ 1 = 1` và `1 ^ 1 = 0`, còn các bit khác XOR với `0` sẽ giữ nguyên.
   - Ví dụ $n = 20$ (`00010100`), $k = 3$: `00010100 ^ 00000100 = 00010000` ($16$).
   - Ví dụ $n = 20$ (`00010100`), $k = 4$: `00010100 ^ 00001000 = 00011100` ($28$).
4. **Kết luận:**
   - In trạng thái hiện tại của bit thứ $k$ và giá trị của `n` sau khi đảo bit thứ $k$.
   - *Lưu ý:* Vị trí $k$ đánh số từ $1$ từ phải sang trái nên công thức đảo bit là `n ^ (1 << (k - 1))` (không phải `1 << k`). Kiểm tra `1 <= k <= 31` để tránh dịch tràn bit trên kiểu `int` 32-bit.

**Độ phức tạp thuật toán:** $O(1)$

## Test case
### Case 1:
#### Input:
```
Nhap so nguyen n: 20
Nhap vi tri bit k: 3
```
#### Output:
```
Bit thu 3 cua 20 dang bat (1)
Sau khi dao bit thu 3 cua 20: 16
```
---
### Case 2:
#### Input:
```
Nhap so nguyen n: 20
Nhap vi tri bit k: 4
```
#### Output:
```
Bit thu 4 cua 20 dang tat (0)
Sau khi dao bit thu 4 cua 20: 28
```
---
### Case 3:
#### Input:
```
Nhap so nguyen n: 20
Nhap vi tri bit k: 0
```
#### Output:
```
Vi tri k khong hop le
```
