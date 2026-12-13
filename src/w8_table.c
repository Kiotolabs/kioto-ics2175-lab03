    int total_sum = 0;

   
    for (int row = 1; row <= rows; row++) {
        printf("Row %d: ", row); 
        
     
        for (int col = 1; col <= cols; col++) {
            int cell_value = (row * col) + GRID_K;
            printf("%d ", cell_value);
            total_sum += cell_value;
        }
        printf("\n"); 
    }

    
    printf("Sum: %d\n", total_sum);
