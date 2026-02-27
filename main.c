#include <stdio.h>
#include <stdlib.h>
#include <time.h>

void hint(int x, int y) {
    if (abs(x-y) <= 5) {
        printf("🔥 ОЧЕНЬ ГОРЯЧО! ");
        return;
    }
    if (abs(x-y) <= 10) {
        printf("🔥 Горячо ");
        return;
    }
    if (abs(x-y) <= 20) {
        printf("👌 Тепло ");
        return;
    }
    if (abs(x-y) > 20) {
        printf("❄️  Холодно ");
        return;
    }
}


int main() {
    int secret, guess;
    int attempts;
    int max_attempts;
    int max_number;
    int level;
    int repeat = 1;
    int games = 0; 
    int wins = 0;
    int procent;

    
    srand(time(NULL));
while (repeat == 1) {
    attempts = 0;
    games++;
    printf("====================================\n");
    printf("         УГАДАЙ ЧИСЛО\n");
    printf("====================================\n\n");

    // Выбор уровня сложности
    printf("Выбери уровень сложности:\n");
    printf("1 - Лёгкий (числа от 1 до 50, 10 попыток)\n");
    printf("2 - Средний (числа от 1 до 100, 7 попыток)\n");
    printf("3 - Сложный (числа от 1 до 200, 5 попыток)\n");
    printf("Твой выбор: ");
    scanf("%d", &level);
    
    // Настройка параметров в зависимости от уровня
    switch(level) {
        case 1:
            max_number = 50;
            max_attempts = 10;
            break;
        case 2:
            max_number = 100;
            max_attempts = 7;
            break;
        case 3:
            max_number = 200;
            max_attempts = 5;
            break;
        default:
            printf("Неверный выбор. Играем на среднем.\n");
            max_number = 100;
            max_attempts = 7;
    }
    
    // Загадываем число
    secret = rand() % max_number + 1;
    
    printf("\nЯ загадал число от 1 до %d.\n", max_number);
    printf("У тебя %d попыток. Поехали!\n\n", max_attempts);
    
    do {
        // Проверка, остались ли попытки
        if (attempts >= max_attempts) {
            printf("\n❌ КОНЕЦ ИГРЫ! Попытки закончились.\n");
            printf("Было загадано число: %d\n", secret);
            break;
        }
        
        printf("Попытка %d из %d. Твой вариант: ", 
               attempts + 1, max_attempts);
        scanf("%d", &guess);
        attempts++;
        
        if (guess < secret) {
            hint(guess, secret);
            printf("Моё число больше\n");
        } else if (guess > secret) {
            hint(guess, secret);
            printf("Моё число меньше\n");
        } else {
            printf("\n🎉 ПОЗДРАВЛЯЮ! Ты угадал!\n");
            printf("Количество попыток: %d\n", attempts);
            wins++;
        }
    } while (guess != secret && attempts < max_attempts);

    while(1) {
        printf("\nХотите сыграть ещё? (1 — да, 0 — нет): ");
        scanf("%d", &repeat);
        if(repeat == 0){
            break;
        } else if (repeat == 1) {
            break;
        }
    }    
}    

    procent = (wins * 100) / games;
    printf("\n====================================\n");
    printf("          ИТОГОВАЯ СТАТИСТИКА         ");
    printf("\n====================================\n");
    printf("Всего игр: %d\n", games);
    printf("Побед: %d\n", wins);
    printf("Процент побед: %d%%", procent);
    printf("\n====================================\n");

    printf("\nСпасибо за игру!\n");
    
    return 0;
}