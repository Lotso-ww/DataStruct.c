#pragma once
#include<stdio.h>
#include<stdlib.h>
#include<string.h>

//插入排序
//1)直接插入排序
void InsertSort(int* arr, int n);
//2)希尔排序
void ShellSort(int* arr, int n);

//选择排序
//1)直接选择排序
void SelectSort(int* arr, int n);
//2)堆排序
void HeapSort(int* arr, int n);

//交换排序
//1)冒泡排序
void BubbleSort(int* arr, int n);
//2)快速排序
void QuickSort(int* arr, int left, int right);
//快速排序非递归版本
void QuickSortNoare(int* arr, int left, int right);
//快速排序进阶版本
void QuickSortMore(int* arr, int left, int right);


//归并排序--主函数里面不递归，所以可以先不传left和right
void MergeSort(int* arr, int n);
//非递归实现归并排序
void MergeSortNore(int* arr, int n);


//非比较排序--计数排序
void CountSort(int* arr, int n);