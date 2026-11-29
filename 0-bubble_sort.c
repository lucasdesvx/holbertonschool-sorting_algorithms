#include "sort.h"

/**
 * bubble_sort - sorts an array of integers in ascending order
 * @array: array to sort
 * @size: number of elements in array
 */
void bubble_sort(int *array, size_t size)
{
	size_t i;
	size_t end = size;
	int swapped;
	int temp;

	if (array == NULL || size < 2)
		return;

	swapped = 1;
	while (swapped && end > 1)
	{
		swapped = 0;
		for (i = 0; i < end - 1; i++)
		{
			if (array[i] > array[i + 1])
			{
				temp = array[i];
				array[i] = array[i + 1];
				array[i + 1] = temp;
				print_array(array, size);
				swapped = 1;
			}
		}
		end--;
	}
}
