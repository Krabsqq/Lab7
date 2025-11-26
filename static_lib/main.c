#define _CRT_SECURE_NO_WARNINGS
#define _SRTDC_NO_DEPRECATE
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

int main() {
    double start_x, end_x, step;
    int points_count;
    char group_code[50];
    char student_name[100];
    int team_number = 5; // Номер бригади

    printf("Program started...\n");

    // Читання вхідних даних
    if (read_input_data(&start_x, &end_x, &points_count, &step, group_code, student_name) != 0) {
        return 1;
    }

    // Відображення вхідних даних
    display_input_data(start_x, end_x, points_count, step, group_code, student_name);

    // Запис результатів у файли
    write_results_to_files(start_x, end_x, points_count, step, group_code, student_name);

    // Аналіз розмірів файлів
    analyze_file_sizes();

    // Читання та відображення бінарних даних
    read_and_display_binary_data();

    // Завдання 6: Запис інформації про групу та бригаду
    printf("\n=== TASK 6: GROUP AND TEAM INFO ===\n");
    write_group_info_to_files(group_code, team_number);

    // Читання та виведення інформації про групу
    printf("\nReading group info from text file:\n");
    FILE* info_file = fopen("group_info.txt", "r");
    if (info_file != NULL) {
        char line[100];
        while (fgets(line, sizeof(line), info_file)) {
            printf("%s", line);
        }
        fclose(info_file);
    }

    printf("\nProgram completed successfully!\n");
    return 0;
}