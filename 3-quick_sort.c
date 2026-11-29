#include "sort.h"

/**
 * quick_sort_recursive - sorts an array partition recursively
 * @array: array to sort
 * @low: first index of the partition
 * @high: last index of the partition
 * @size: total number of elements in the array
 */
static void quick_sort_recursive(int *array, size_t low, size_t high,
				 size_t size)
{
	size_t i;
	size_t j;
	int pivot;
	int temp;

	if (low >= high)
		return;

	pivot = array[high];
	i = low;
	for (j = low; j < high; j++)
	{
		if (array[j] < pivot)
		{
			if (i != j && array[i] != array[j])
			{
				temp = array[i];
				array[i] = array[j];
				array[j] = temp;
				print_array(array, size);
			}
			i++;
		}
	}

	if (i != high && array[i] != array[high])
	{
		temp = array[i];
		array[i] = array[high];
		array[high] = temp;
		print_array(array, size);
	}

	if (i > low)
		quick_sort_recursive(array, low, i - 1, size);
	if (i < high)
		quick_sort_recursive(array, i + 1, high, size);
}

/**
 * quick_sort - sorts an array of integers in ascending order
 * @array: array to sort
 * @size: number of elements in array
 */
void quick_sort(int *array, size_t size)
{
	if (array == NULL || size < 2)
		return;

	quick_sort_recursive(array, 0, size - 1, size);
}
