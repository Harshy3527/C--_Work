#include <stdio.h>

struct time {
    int hours;
    int min;
    int sec;
};

struct time addTime(struct time t1, struct time t2) {
    struct time newTime;
    newTime.sec = (t1.sec + t2.sec) % 60;
    int carry_min = (t1.sec + t2.sec) / 60;

    newTime.min = (t1.min + t2.min + carry_min) % 60;
    int carry_hour = (t1.min + t2.min + carry_min) / 60;

    newTime.hours = t1.hours + t2.hours + carry_hour;
    return newTime;
}

int main() {
    struct time t1, t2, sum;
    printf("Enter hours, minutes and seconds for time 1: ");
    scanf("%d %d %d", &t1.hours, &t1.min, &t1.sec);
    printf("Enter hours, minutes and seconds for time 2: ");
    scanf("%d %d %d", &t2.hours, &t2.min, &t2.sec);
    sum = addTime(t1, t2);
    printf("\nSum of Time: %02d:%02d:%02d\n", sum.hours, sum.min, sum.sec);
    return 0;
}
