void flip(int* a, int i, int j) {
    while (i < j) {
        int t = a[i];
        a[i++] = a[j];
        a[j--] = t;
    }
}

void rotate(int* nums, int numsSize, int k) {
    k %= numsSize;
    flip(nums, 0, numsSize - 1);
    flip(nums, 0, k - 1);
    flip(nums, k, numsSize - 1);
}