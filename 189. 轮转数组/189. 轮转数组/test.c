#define _CRT_SECURE_NO_WARNINGS
/*--------------------------------------------------------
给定一个整数数组 nums，将数组中的元素向右轮转 k 个位置，
其中 k 是非负数。


示例 1:
输入: nums = [1,2,3,4,5,6,7], k = 3
输出: [5,6,7,1,2,3,4]
解释:
向右轮转 1 步: [7,1,2,3,4,5,6]
向右轮转 2 步: [6,7,1,2,3,4,5]
向右轮转 3 步: [5,6,7,1,2,3,4]

示例 2:
输入：nums = [-1,-100,3,99], k = 2
输出：[3,99,-1,-100]
解释:
向右轮转 1 步: [99,-1,-100,3]
向右轮转 2 步: [3,99,-1,-100]

提示：
1 <= nums.length <= 105
-231 <= nums[i] <= 231 - 1
0 <= k <= 105
-----------------------------------------------------------*/
//可执行的方法一：时间复杂度：O(N)，空间复杂度：O(N)
void rotate(int* nums, int numsSize, int k) {
    //创建新数组
    int newsize[numsSize];
    //遍历原数组，将数据轮转后放到newsize数组中
    for (int i = 0;i < numsSize;i++)
    {
        newsize[(i + k) % numsSize] = nums[i];
    }
    //将newsize数组中的数据导入到nums数组
    for (int i = 0;i < numsSize;i++)
    {
        nums[i] = newsize[i];
    }
}

//可执行的方法二：时间复杂度：O(N)，空间复杂度：O(1)

//逆置
void reverse(int* nums, int left, int right)
{
    while (left < right)
    {
        //交换
        int temp = nums[left];
        nums[left] = nums[right];
        nums[right] = temp;
        left++;
        right--;
    }
}

void rotate(int* nums, int numsSize, int k) {
    k = k % numsSize;
    //前n-k个数据逆置
    reverse(nums, 0, numsSize - 1 - k);
    //后k个数据逆置
    reverse(nums, numsSize - k, numsSize - 1);
    //整体逆置
    reverse(nums, 0, numsSize - 1);
}