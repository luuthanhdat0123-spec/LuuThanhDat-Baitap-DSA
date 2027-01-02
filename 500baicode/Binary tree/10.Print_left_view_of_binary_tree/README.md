# Print Left View of Binary Tree

## Mô tả bài toán
- **Đầu vào:** Một cây nhị phân được biểu diễn bằng mảng gồm $n$ phần tử theo từng mức (giá trị `0` đại diện cho nút rỗng).
- **Đầu ra:** Góc nhìn từ bên trái của cây (Left View) — gồm nút đầu tiên nhìn thấy được ở mỗi tầng khi nhìn cây từ phía bên trái.

## Mô tả giải thuật
Duyệt từng tầng của mảng biểu diễn cây từ trái sang phải; ở mỗi tầng, phần tử đầu tiên khác `0` chính là nút thuộc góc nhìn bên trái của tầng đó.

1. **Khởi tạo:**
   - `start = 0`, `count = 1`, `check = 0`.
2. **Tìm nút ngoài cùng bên trái của mỗi tầng (`while (start < n)`):**
   - Tính `end = start + count - 1` (giới hạn `end <= n - 1`).
   - Vòng `for i` từ `start` đến `end`: ngay khi gặp `a[i] != 0` thì in `a[i]`, đặt `check = 1` rồi `break` để chuyển sang tầng tiếp theo.
   - Cập nhật `start = start + count`, `count = count * 2`.
3. **Kết luận:**
   - Nếu `check == 0` thì in `Cay rong`.
   - *Lưu ý:* Nếu nhánh trái của cây bị khuyết (ví dụ `1 0 3 0 0 6 7`), nút thuộc nhánh phải ở tầng đó (`3`, `6`) vẫn sẽ hiện ra ở góc nhìn bên trái vì là phần tử đầu tiên khác `0` của tầng.

**Độ phức tạp thuật toán:** $O(n)$

## Test case
### Case 1 (cây đầy đủ):
#### Input:
```
Nhap so phan tu cua cay: 7
Nhap cac nut: 15 10 20 8 12 16 25
```
#### Output:
```
Cay da nhap la: 15 10 20 8 12 16 25
Goc nhin ben trai cua cay (Left View): 15 10 8
```
---
### Case 2 (nhánh trái bị khuyết):
#### Input:
```
Nhap so phan tu cua cay: 7
Nhap cac nut: 1 0 3 0 0 6 7
```
#### Output:
```
Cay da nhap la: 1 0 3 0 0 6 7
Goc nhin ben trai cua cay (Left View): 1 3 6
```
---
### Case 3 (cây rỗng):
#### Input:
```
Nhap so phan tu cua cay: 0
```
#### Output:
```
Cay rong!
```
