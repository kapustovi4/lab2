#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main() {
    int secret, guess;
    int attempts = 0;
    
    // Запускаем генератор случайных чисел
    srand(time(NULL));
    
    // Загадываем число от 1 до 100
    secret = rand() % 100 + 1;
    
    printf("====================================\n");
    printf("         УГАДАЙ ЧИСЛО\n");
    printf("====================================\n");
    printf("Я загадал число от 1 до 100.\n");
    printf("Попробуй угадать!\n\n");
    
    do {
        printf("Твой вариант: ");
        scanf("%d", &guess);
        attempts++;
        
        if (guess < secret) {
            printf("Моё число больше\n");
        } else if (guess > secret) {
            printf("Моё число меньше\n");
        } else {
            printf("\nПОЗДРАВЛЯЮ! Ты угадал!\n");
            printf("Количество попыток: %d\n", attempts);
        }
    } while (guess != secret);
    
    printf("\nСпасибо за игру!\n");
    
    return 0;
}