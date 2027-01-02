# Find Minimum Platforms Needed in the Station

## Mô tả bài toán
- **Đầu vào:** Số chuyến tàu $n$, mảng thời gian đến `arr[n]` và mảng thời gian khởi hành `dep[n]` (biểu diễn dạng số nguyên, ví dụ `900` tương ứng 9:00, `940` tương ứng 9:40).
- **Đầu ra:** Số sân ga (platform) tối thiểu cần có để không có chuyến tàu nào bị chậm trễ khi đến ga.

## Mô tả giải thuật
Tại mỗi mốc thời gian một chuyến tàu mới đến (`arr[i]`), đếm xem có tất cả bao nhiêu chuyến tàu đang có mặt trong ga ở đúng thời điểm đó; giá trị lớn nhất chính là số sân ga tối thiểu cần thiết.

1. **Khởi tạo:**
   - Nếu `n <= 0` thì in `Khong co chuyen tau nao!` và kết thúc.
   - Khởi tạo `int max_plat = 1`.
2. **Duyệt các mốc thời gian đến:**
   - Vòng `for i` từ $0$ đến $n - 1$:
     - Khởi tạo `int count = 0`.
     - Vòng `for j` từ $0$ đến $n - 1$: nếu `arr[j] <= arr[i] && dep[j] >= arr[i]` (tàu `j` đã đến trước hoặc cùng lúc và chưa rời đi tại thời điểm `arr[i]`) thì tăng `count++`.
     - Nếu `count > max_plat` thì cập nhật `max_plat = count`.
3. **Kết luận:**
   - In ra `max_plat`.
   - *Lưu ý:* Điều kiện `dep[j] >= arr[i]` tính cả trường hợp một tàu rời ga đúng cùng thời điểm tàu khác cập bến thì vẫn cần 2 sân ga riêng biệt.

**Độ phức tạp thuật toán:** $O(n^2)$

## Test case
### Case 1 (ví dụ trong đề):
#### Input:
```
Nhap so chuyen tau: 6
Thoi gian den: 200 210 300 320 350 500
Thoi gian di: 230 340 320 430 400 520
```
#### Output:
```
Thoi gian den: 200 210 300 320 350 500
Thoi gian di: 230 340 320 430 400 520
So san ga toi thieu can thiet la: 3
```
---
### Case 2:
#### Input:
```
Nhap so chuyen tau: 3
Thoi gian den: 900 940 950
Thoi gian di: 910 1200 1120
```
#### Output:
```
Thoi gian den: 900 940 950
Thoi gian di: 910 1200 1120
So san ga toi thieu can thiet la: 2
```
---
### Case 3 (không có chuyến tàu nào):
#### Input:
```
Nhap so chuyen tau: 0
```
#### Output:
```
Khong co chuyen tau nao!
```
