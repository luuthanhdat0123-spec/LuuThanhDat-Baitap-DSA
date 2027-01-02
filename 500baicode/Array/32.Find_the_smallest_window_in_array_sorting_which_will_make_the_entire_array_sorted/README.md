# Find the Smallest Window in Array Sorting Which Will Make the Entire Array Sorted

## Mô tả bài toán
- **Đầu vào:** Một mảng số nguyên gồm $n$ phần tử.
- **Đầu ra:** Đoạn chỉ số nhỏ nhất `[start, end]` sao cho chỉ cần sắp xếp đoạn con đó thì toàn bộ mảng trở nên tăng dần. Nếu mảng đã sắp xếp sẵn thì thông báo.

## Mô tả giải thuật
Tạo một bản sao `b[n]` của mảng ban đầu rồi sắp xếp `b` tăng dần, sau đó so sánh từng vị trí giữa `a` và `b` để tìm vị trí đầu tiên và vị trí cuối cùng khác nhau.

1. **Tạo và sắp xếp mảng bản sao `b`:**
   - Sao chép `b[i] = a[i]` với mọi `i` từ $0$ đến $n - 1$.
   - Sắp xếp `b` tăng dần bằng 2 vòng `for` lồng nhau (đổi chỗ bằng `temp`).
2. **Tìm biên trái và biên phải khác nhau:**
   - Khởi tạo `start = -1`, `end = -1`.
   - Vòng `for i` từ $0$ đến $n - 1$: nếu `a[i] != b[i]` thì nếu `start == -1` gán `start = i`, và luôn cập nhật `end = i`.
3. **Kết luận:**
   - Nếu `start == -1` thì mảng đã sắp xếp sẵn; ngược lại in ra đoạn từ `start` đến `end`.
   - *Lưu ý:* Cách so sánh với mảng đã sắp xếp tuy mất $O(n^2)$ nhưng cực kỳ trực quan và không bỏ sót phần tử nào.

**Độ phức tạp thuật toán:** $O(n^2)$

## Test case
### Case 1 (ví dụ trong đề):
#### Input:
```
Nhap so phan tu cua mang: 8
Nhap cac phan tu: 1 2 3 7 5 6 4 8
```
#### Output:
```
Mang da nhap la: 1 2 3 7 5 6 4 8
Can sap xep doan nho nhat tu chi so 3 den 6
```
---
### Case 2:
#### Input:
```
Nhap so phan tu cua mang: 6
Nhap cac phan tu: 1 3 2 7 5 6
```
#### Output:
```
Mang da nhap la: 1 3 2 7 5 6
Can sap xep doan nho nhat tu chi so 1 den 5
```
---
### Case 3 (mảng đã sắp xếp sẵn):
#### Input:
```
Nhap so phan tu cua mang: 4
Nhap cac phan tu: 1 2 3 4
```
#### Output:
```
Mang da nhap la: 1 2 3 4
Mang da duoc sap xep san!
```
