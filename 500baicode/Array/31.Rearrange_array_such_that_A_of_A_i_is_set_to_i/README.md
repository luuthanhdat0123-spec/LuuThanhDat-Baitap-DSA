# Rearrange Array Such That A[A[i]] is Set to i

## Mô tả bài toán
- **Đầu vào:** Một mảng gồm $n$ phần tử là một hoán vị của các số từ $0$ đến $n - 1$.
- **Đầu ra:** Mảng sau khi sắp xếp lại sao cho với mọi chỉ số $i$ ($0 \le i < n$), phần tử ở vị trí `a[i]` có giá trị bằng `i` (tức là biến đổi `A[A[i]] = i`).

## Mô tả giải thuật
Dùng mảng phụ `res[n]` để lưu kết quả nghịch đảo vị trí (`res[a[i]] = i`) nhằm tránh ghi đè dữ liệu gốc trong lúc biến đổi, sau đó chép ngược lại vào mảng `a`.

1. **Khởi tạo:**
   - Kiểm tra biên: nếu `n <= 0` thì in `Mang rong!` và kết thúc.
   - Khai báo mảng phụ `int res[n]`.
2. **Duyệt mảng và gán vào mảng phụ:**
   - Vòng `for i` từ $0$ đến $n - 1$:
     - Kiểm tra hợp lệ: nếu `a[i] < 0 || a[i] >= n` thì báo phần tử ngoài phạm vi `[0, n - 1]` và `return`.
     - Gán `res[a[i]] = i`.
3. **Cập nhật và kết luận:**
   - Vòng `for i` từ $0$ đến $n - 1$: chép `a[i] = res[i]`.
   - In ra mảng `a` sau khi sắp xếp lại.
   - *Lưu ý:* Nếu gán trực tiếp `a[a[i]] = i` trên cùng mảng `a`, các giá trị cũ chưa kịp duyệt sẽ bị ghi đè mất. Dùng mảng phụ `res[n]` giúp bài toán trở nên rất gọn, dễ hiểu và đảm bảo đúng trong $O(n)$.

**Độ phức tạp thuật toán:** $O(n)$ (bộ nhớ phụ $O(n)$).

## Test case
### Case 1 (ví dụ trong đề):
#### Input:
```
Nhap so phan tu cua mang (hoan vi 0..n-1): 5
Nhap cac phan tu: 1 3 4 2 0
```
#### Output:
```
Mang da nhap la: 1 3 4 2 0
Mang sau khi sap xep lai la: 4 0 3 1 2
```
---
### Case 2:
#### Input:
```
Nhap so phan tu cua mang (hoan vi 0..n-1): 4
Nhap cac phan tu: 3 2 0 1
```
#### Output:
```
Mang da nhap la: 3 2 0 1
Mang sau khi sap xep lai la: 2 3 1 0
```
---
### Case 3 (hoán vị đơn vị - không đổi):
#### Input:
```
Nhap so phan tu cua mang (hoan vi 0..n-1): 3
Nhap cac phan tu: 0 1 2
```
#### Output:
```
Mang da nhap la: 0 1 2
Mang sau khi sap xep lai la: 0 1 2
```
---
### Case 4 (phần tử vượt ngoài phạm vi [0, n - 1]):
#### Input:
```
Nhap so phan tu cua mang (hoan vi 0..n-1): 3
Nhap cac phan tu: 0 5 1
```
#### Output:
```
Mang da nhap la: 0 5 1
Phan tu a[1] = 5 nam ngoai pham vi [0, 2]!
```
