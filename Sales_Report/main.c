#include <stdio.h>
#include <string.h>


void generate_monthly_sales(float array[]){
    printf("Monthly Sales Report for 2024\n\n");
    printf("Month        Sales \nJanuary      %.2f \nFebruary     %.2f \nMarch        %.2f \nApril        %.2f\n", array[0], array[1], array[2], array[3]);
    printf("May          %.2f \nJune         %.2f \nJuly         %.2f \nAugust       %.2f\n", array[4], array[5], array[6], array[7]);
    printf("September    %.2f \nOctober      %.2f \nNovember     %.2f \nDecember     %.2f\n\n", array[8], array[9], array[10], array[11]);

    return;
}

void sales_summary(float array[], char month_array[12][13]){
    printf("Sales Summary Report\n\n");

    //Find max
    float max = array[0];
    int max_i = 0;
    for(int i = 1; i < 12; i++){
        if (max < array[i]){
            max = array[i];
            max_i = i;
        }
    }

    //Find min
    float min = array[0];
    int min_i = 0;
    for (int i = 1; i < 12; i++){
        if (min > array[i]){
            min = array[i];
            min_i = i;
        }
    }

    //Find average
    float sum;
    for (int i = 0; i < 12; i++){
        sum += array[i];
    }
    float avg = sum/12;

    //Print results
    printf("Minimum sales:  %7.2f (%s)\n", min, month_array[min_i]);
    printf("Maximum sales:  %7.2f (%s)\n", max, month_array[max_i]);
    printf("Average sales:  %7.2f\n\n", avg);

    return;
}

void moving_avg(float array[], char month_array[12][13]){
    printf("Six-Month moving average report:\n\n");
    float sum;
    float avg;
    for (int i = 0; i <= 6; i++){
        sum = 0;
        for (int j = i; j < (i + 6); j++){
            sum += array[j];
            avg = sum/6;
        }
        printf("%s-%s %15.2f\n", month_array[i], month_array[i+5], avg);
    }
    printf("\n");
    return;
}

void sales_report(float array[], char month_array[12][13]){
    printf("Sales report (highest to lowest):\n\n");
    printf("Month        Sales\n");

    float new_array[12];
    char new_month_array[12][13];

    float max = array[0];
    int max_i = 0;
    for (int i = 0; i < 12; i++){

        //Find max
        max = array[0];
        max_i = 0;
        for(int i = 1; i < 12; i++){
            if (max < array[i]){
                max = array[i];
                max_i = i;
            }
        }

        //Update arrays
        new_array[i] = max;
        strcpy(new_month_array[i], month_array[max_i]);
        array[max_i] = 0;
    }
    for (int j = 0; j < 12; j++){
        printf("%-13s $%7.2f\n", new_month_array[j], new_array[j]);
    }
    printf("\n");

    return;

}



int main(){

    float sales_array[12] = {23458.01, 40112.00, 56011.85, 37820.88, 37904.67, 60200.22, 72400.31, 56210.89, 67230.84, 68233.12, 80950.34, 95225.22};
    char month_array[12][13] = {"January", "February", "March", "April", "May", "June", "July", "August", "September", "October", "November", "December"};

    generate_monthly_sales(sales_array);
    sales_summary(sales_array, month_array);
    moving_avg(sales_array, month_array);
    sales_report(sales_array, month_array);


    return 0;



}