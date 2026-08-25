    for (int i = 0; i<lines; i++){
        for (int j = i+1; j<lines; j++){
            if (heights[j]>heights[i]){
                swap(heights[i], heights[j]);
                count++;
                break;
                


            }
        }
    


}