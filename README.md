# Đọc giá trị ánh sáng bằng LDR và hiển thị đồ thị với Teleplot

## 🧩 Phần cứng
- **ESP32 Devkit V1**
- **Cảm biến LDR** nối giữa 3.3V và chân **GPIO15**
- **Điện trở 1kΩ** nối giữa GPIO15 và GND
- **Breadboard, dây cắm**

Sơ đồ nguyên lý:
3.3V --- LDR --- GPIO15 --- R=1kΩ --- GND


---

## ⚙️ Chức năng
- Đọc giá trị ánh sáng (ADC 0–4095) từ cảm biến LDR.  
- Gửi dữ liệu ra cổng **Serial** với định dạng `>Light:xxxx`.  
- **Teleplot** tự động vẽ đồ thị ánh sáng theo thời gian thực.  
- Giá trị tăng khi có nhiều ánh sáng, giảm khi bị che tối.

## Đồ thị thu được từ Teleplot
![Đồ thị cường độ ánh sáng](LDR_teleplot.png)
