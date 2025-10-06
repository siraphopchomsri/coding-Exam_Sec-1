#include <stdio.h>
//ประกาศฟังก์ชั้น
float inputDatd(float*dailyRate, int*days,float*OTRate,float*OTHours);
float calculateOT(float OTRate, float OTHours);
float calculateTotallncome(float daliyReat, intday, floatTOPay);
float calculateTAX(float totallncome);
void displayResult(float salary, float otPay, float totalIncome, float tax, float fund, float netIncome);

// ฟังก์ชันหลัก
int main() {
float dailyRate, otRate, otHours;
int days;
float salary, otPay, totalIncome, tax, fund, netIncome;

printf("=== ระบบคำนวณค่าแรง + OT + ภาษี + กองทุน ===\n");

// เรียกฟังก์ชันรับข้อมูล
inputData(&dailyRate, &days, &otRate, &otHours);

// คำนวณค่าต่าง ๆ
salary = dailyRate * days; // เงินเดือนตามจำนวนวัน
otPay = calculateOT(otRate, otHours); // คำนวณค่าโอที
totalIncome = calculateTotalIncome(dailyRate, days, otPay); // รวมรายได้ก่อนหัก
tax = calculateTax(totalIncome); // ภาษี
fund = calculateFund(totalIncome); // กองทุน
netIncome = totalIncome - tax - fund; // รายได้สุทธิ

// แสดงผลลัพธ์
displayResult(salary, otPay, totalIncome, tax, fund, netIncome);

return 0;
}

// ---------- ส่วนของฟังก์ชันย่อย ----------

// รับข้อมูลจากผู้ใช้
void inputData(float *dailyRate, int *days, float *otRate, float *otHours) {
printf("\nกรอกค่าจ้างต่อวัน (บาท): ");
scanf("%f", dailyRate);

printf("กรอกจำนวนวันทำงาน: ");
scanf("%d", days);

printf("กรอกอัตราค่าจ้าง OT ต่อชั่วโมง (บาท): ");
scanf("%f", otRate);

printf("กรอกจำนวนชั่วโมง OT: ");
scanf("%f", otHours);
}

// คำนวณค่าโอที
float calculateOT(float otRate, float otHours) {
return otRate * otHours * 1.5; // ปกติคิด 1.5 เท่า
}

// คำนวณรายได้รวม
float calculateTotalIncome(float dailyRate, int days, float otPay) {
return (dailyRate * days) + otPay;
}

// คำนวณภาษี (เช่น 5%)
float calculateTax(float totalIncome) {
return totalIncome * 0.05;
}

// คำนวณกองทุน (เช่น 3%)
float calculateFund(float totalIncome) {
return totalIncome * 0.03;
}

// แสดงผลลัพธ์ทั้งหมด
void displayResult(float salary, float otPay, float totalIncome, float tax, float fund, float netIncome) {
printf("\n===== ผลการคำนวณ =====\n");
printf("เงินเดือนตามจำนวนวัน: %.2f บาท\n", salary);
printf("ค่าโอที: %.2f บาท\n", otPay);
printf("รายได้รวมก่อนหัก: %.2f บาท\n", totalIncome);
printf("ภาษี (5%%): %.2f บาท\n", tax);
printf("กองทุน (3%%): %.2f บาท\n", fund);
printf("รายได้สุทธิหลังหักทั้งหมด: %.2f บาท\n", netIncome);
printf("========================\n");
}
