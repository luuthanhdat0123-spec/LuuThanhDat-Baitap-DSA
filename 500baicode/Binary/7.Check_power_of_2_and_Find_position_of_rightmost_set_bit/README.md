# Check Power of 2 and Find Position of Rightmost Set Bit

## Mô tả bài toán
- **Đầu vào:** Một số nguyên dương $n$.
- **Đầu ra:**
  1. Kiểm tra xem $n$ có phải là lũy thừa của $2$ hay không (không dùng vòng lặp).
  2. Tìm vị trí (tính từ $1$ từ phải sang trái) của bit `1` ngoài cùng bên phải trong $n$.

## Mô tả giải thuật
Dùng biểu thức `n & (n - 1)` để tắt bit `1` ngoài cùng bên phải của $n$.

1. **Nguyên lý `n & (n - 1)`:**
   - Khi trừ `n` đi `1`, bit `1` ngoài cùng bên phải biến thành `0` và toàn bộ các bit `0` phía sau nó biến thành `1`.
   - Khi lấy `n & (n - 1)`, bit `1` ngoài cùng bên phải bị tắt về `0`, còn tất cả các bit phía trước nó giữ nguyên.
2. **Kiểm tra lũy thừa của 2 (`check_power_of_2`):**
   - Một số nguyên dương là lũy thừa của $2$ khi và chỉ khi biểu diễn nhị phân của nó có duy nhất một bit `1`.
   - Do đó, sau khi tắt bit `1` ngoài cùng bên phải bằng `n & (n - 1)`, kết quả sẽ bằng `0`.
   - Kiểm tra `n > 0 && (n & (n - 1)) == 0`.
3. **Tìm vị trí bit `1` ngoài cùng bên phải (`find_rightmost_set_bit`):**
   - Nếu `n <= 0` thì in thông báo không tìm được rồi dừng.
   - Tách riêng bit `1` ngoài cùng bên phải bằng `x = n ^ (n & (n - 1))` (lúc này `x` chỉ còn đúng 1 bit `1` ở vị trí cần tìm).
   - Dùng vòng `while (x != 0)` dịch phải `x = x >> 1` và tăng biến đếm `pos++` để lấy vị trí của bit `1` đó.
4. **Kết luận:**
   - In kết quả kiểm tra lũy thừa của 2 và vị trí bit `1` ngoài cùng bên phải.
   - *Lưu ý:* Phải kiểm tra `n > 0` khi xét lũy thừa của $2$ vì với $n = 0$ thì `0 & -1` cũng bằng `0` nhưng $0$ không phải lũy thừa của $2$.

**Độ phức tạp thuật toán:**
- Kiểm tra lũy thừa của 2: $O(1)$
- Tìm vị trí bit `1` ngoài cùng bên phải: $O(\log n)$ (tối đa $31$ bước với kiểu `int`)

## Test case
### Case 1:
#### Input:
```
Nhap so nguyen n: 16
```
#### Output:
```
16 la luy thua cua 2
Vi tri bit 1 ngoai cung ben phai cua 16 la: 5
```
---
### Case 2:
#### Input:
```
Nhap so nguyen n: 20
```
#### Output:
```
20 khong phai luy thua cua 2
Vi tri bit 1 ngoai cung ben phai cua 20 la: 3
```
---
### Case 3:
#### Input:
```
Nhap so nguyen n: 0
```
#### Output:
```
0 khong phai luy thua cua 2
Khong tim duoc bit 1 ngoai cung ben phai cho 0
```
