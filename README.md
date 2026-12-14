# Mảng hai chiều MxN – Nhập mảng và xuất vị trí phần tử

## Thông tin bài tập
- **Trường:** UIT – Đại học Công nghệ Thông tin.
- **Học kỳ:** HK1.
- **Môn học:** Nhập môn lập trình.
- **Ngày thực hành:** 09/12/2026.
- **Ngôn ngữ:** C.

## Yêu cầu bài toán
- Nhập số dòng m và số cột n.
- Nhập giá trị các phần tử trong mảng hai chiều.
- Xuất vị trí từng phần tử theo chỉ số dòng và cột.

## Kiến thức áp dụng
- Mảng hai chiều (Two-Dimensional Array).
- Vòng lặp for lồng nhau (Nested For Loop).
- Chỉ số dòng (Row Index).
- Chỉ số cột (Column Index).
- Duyệt mảng hai chiều (Array Traversal).

## Thuật toán duyệt mảng hai chiều

```c
for (int i = 0; i < m; i++)
{
    for (int j = 0; j < n; j++)
    {
        printf("Vi tri a[%d][%d]\n", i, j);
    }
}
```

## Độ phức tạp thuật toán
- Thời gian: O(m × n).
- Số lần duyệt: m × n.

## Lưu ý
- Biến i đại diện cho chỉ số dòng.
- Biến j đại diện cho chỉ số cột.
- Chỉ số mảng bắt đầu từ 0.
- Giới hạn mảng: 80 dòng và 90 cột.
