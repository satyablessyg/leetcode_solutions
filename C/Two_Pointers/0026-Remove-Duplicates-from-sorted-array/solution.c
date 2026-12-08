int removeDuplicates(int* nums, int numsSize) {
    int c=0;
    for(int i=1;i<numsSize;i++)
    {
        if(nums[i]!=nums[c])
        {
            c+=1;
            nums[c]=nums[i];
        }
    }
    return c+1;
}