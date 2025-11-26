#ifndef LIB_H
#define LIB_H
#define _CRT_SECURE_NO_WARNINGS
#define _SRTDC_NO_DEPRECATE
#include <stdio.h>
#include <stdlib.h>
#include <string.h>


// Прототипи функцій
double calculate_function(double x);
int read_input_data(double* start_x, double* end_x, int* points_count,
    double* step, char* group_code, char* student_name);
void write_results_to_files(double start_x, double end_x, int points_count,
    double step, const char* group_code, const char* student_name);
void display_input_data(double start_x, double end_x, int points_count,
    double step, const char* group_code, const char* student_name);
void read_and_display_binary_data(void);
void analyze_file_sizes(void);
int write_group_info_to_files(const char* group_code, int team_number);

#endif