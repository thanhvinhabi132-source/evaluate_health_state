#include <stdio.h>
float chisoBMI (int height, int weight, int sleepingtime){
    float BMI;
    BMI = (float)(weight + sleepingtime) / height * 100;
    return BMI;
}

int main() {
    int height, weight, sleepingtime;
    float BMI;

    printf ("Enter your height in cm: ...");
    scanf ("%d", &height);

    printf ("Enter your weight in kg: ...");
    scanf ("%d", &weight);

    printf ("Enter your sleepingtime in hours: ...");
    scanf ("%d", &sleepingtime);

    BMI = chisoBMI (height, weight, sleepingtime);

    printf ("Your BMI is: %.1f\n", BMI);

if (BMI < 30.0) {
    printf("Xep loai: Sieu gay hoac Thieu ngu\n");
    printf("Danh gia: Ban mong manh nhu mot to giay vay, lo an ngu them di nhe!\n");
} 
else if (BMI <= 45.0) { // Điểm từ 30.0 đến 45.0
    printf("Xep loai: Trang thai Hoan Hao\n");
    printf("Danh gia: Than hinh sieu mau, ngu du giac. Qua tuyet voi!\n");
} 
else if (BMI <= 55.0) { // Điểm từ 45.1 đến 55.0
    printf("Xep loai: Hoi \"mum mim\"\n"); 
    printf("Danh gia: Ban dang hoi tron tria mot chut roi do nha.\n");
} 
else { // Tất cả các trường hợp còn lại (Trên 55.0)
    printf("Xep loai: Be bu\n");
    printf("Danh gia: Trong ban giong nhu chu gau Pooh de thuong, lo tap the duc thoi!\n");
}

return 0;
}
