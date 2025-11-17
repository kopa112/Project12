#include <stdio.h>
#include <math.h>
#include <locale.h>

float area_triangle(float base, float height) {
    return (base * height) / 2;
}

void print_definition() {
    printf("Равнобедренный треугольник - это треугольник, у которого две стороны равны.\n");
    printf("В равнобедренном треугольнике углы при основании равны.\n");
}

void draw_triangle(int height, char symbol) {
    for (int i = 0; i < height; i++) {
        for (int j = 0; j < height - i - 1; j++) {
            printf(" ");
        }
        for (int j = 0; j < 2 * i + 1; j++) {
            printf("%c", symbol);
        }
        printf("\n");
    }
}

float get_base() {
    float base;
    printf("Введите основание треугольника: ");
    scanf("%f", &base);
    return base;
}

float get_height() {
    float height;
    printf("Введите высоту треугольника: ");
    scanf("%f", &height);
    return height;
}

float compare_triangles(float base1, float height1, float base2, float height2) {
    float area1 = area_triangle(base1, height1);
    float area2 = area_triangle(base2, height2);
    return area1 - area2;
}

int main() {
    setlocale(LC_ALL, "RUS");

    int choice;
    char symbol;
    float base, height;
    float base1, height1, base2, height2;

    printf("Вы выбрали фигуру: Равнобедренный треугольник\n\n");

    printf("Меню:\n");
    printf("1) Рассчитать площадь\n");
    printf("2) Вывести определение фигуры\n");
    printf("3) Нарисовать фигуру\n");
    printf("4) Сравнить два треугольника по площади\n");
    printf("Выберите пункт меню (1-4): ");
    scanf("%d", &choice);

    switch (choice) {
    case 1:
        base = get_base();
        height = get_height();
        printf("Площадь равнобедренного треугольника = %.2f\n", area_triangle(base, height));
        break;

    case 2:
        print_definition();
        break;

    case 3:
        printf("Введите символ для рисования: ");
        scanf(" %c", &symbol);
        printf("Введите высоту треугольника: ");
        scanf("%f", &height);
        draw_triangle((int)height, symbol);
        break;

    case 4:
        printf("Первый треугольник:\n");
        base1 = get_base();
        height1 = get_height();

        printf("Второй треугольник:\n");
        base2 = get_base();
        height2 = get_height();

        float difference = compare_triangles(base1, height1, base2, height2);
        if (difference > 0) {
            printf("Первый треугольник больше на %.2f\n", difference);
        }
        else if (difference < 0) {
            printf("Второй треугольник больше на %.2f\n", -difference);
        }
        else {
            printf("Треугольники равны по площади\n");
        }
        break;

    default:
        printf("Ошибка: нет такого пункта меню.\n");
    }

    return 0;
}