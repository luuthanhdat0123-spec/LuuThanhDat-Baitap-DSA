# Turn Off and Turn On k'th Bit in a Number

## Mô tả bài toán
- **Đầu vào:** Một số nguyên $n$ và vị trí bit $k$ (tính từ $1$ từ phải sang trái).
- **Đầu ra:**
  1. Giá trị của $n$ sau khi **tắt** bit thứ $k$ (đưa về `0`).
  2. Giá trị của $n$ sau khi **bật** bit thứ $k$ (đưa về `1`).

## Mô tả giải thuật
Tạo mặt nạ bit bằng phép dịch trái `1 << (k - 1)` để chỉ tác động đúng vào bit thứ $k$ mà giữ nguyên các bit còn lại.

1. **Kiểm tra đầu vào:**
   - Nếu `k < 1` hoặc `k > 31` thì in thông báo `Vi tri k khong hop le` rồi dừng chương trình.
2. **Tắt bit thứ $k$ (`turn_off_kth_bit`):**
   - Dùng `~(1 << (k - 1))` để tạo số có tất cả các bit bằng `1`, trừ bit thứ $k$ bằng `0`.
   - Thực hiện `n & ~(1 << (k - 1))` để đưa bit thứ $k$ về `0`, giữ nguyên các bit khác.
   - Ví dụ $n = 20$ (`00010100`), $k = 3$: `00010100 & 11111011 = 00010000` ($16$).
3. **Bật bit thứ $k$ (`turn_on_kth_bit`):**
   - Dùng `1 << (k - 1)` để tạo số có tất cả các bit bằng `0`, trừ bit thứ $k$ bằng `1`.
   - Thực hiện `n | (1 << (k - 1))` để đưa bit thứ $k$ lên `1`, giữ nguyên các bit khác.
   - Ví dụ $n = 20$ (`00010100`), $k = 4$: `00010100 | 00001000 = 00011100` ($28$).
4. **Kết luận:**
   - In kết quả sau khi tắt và sau khi bật bit thứ $k$ của `n`.
   - *Lưu ý:* Vị trí $k$ được đánh số từ $1$ (từ phải sang trái) nên phải dịch `k - 1` vị trí chứ không phải `k`. Kiểm tra `1 <= k <= 31` để tránh lỗi dịch tràn bit trên kiểu `int` 32-bit.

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
Sau khi tat bit thu 3 cua 20: 16
Sau khi bat bit thu 3 cua 20: 20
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
Sau khi tat bit thu 4 cua 20: 20
Sau khi bat bit thu 4 cua 20: 28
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
