/**
 * Note: The returned array must be malloced, assume caller calls free().
 */
int* dailyTemperatures(int* temperature, int temperatureSize, int* returnSize) {
    *returnSize=temperatureSize;
    int *ans=(int*)calloc(temperatureSize,sizeof(int));
    int *stack=(int *)malloc(temperatureSize*sizeof(int));
    int top=-1;
    for(int i=0;i<temperatureSize;i++)
    {

        while(top>=0 && temperature[i]>temperature[stack[top]]){
            int prev=stack[top--];
            ans[prev]=i-prev;
        }
        stack[++top]=i;
    }
    free(stack);
    return ans;
}