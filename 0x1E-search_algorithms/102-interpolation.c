#include 

/**
 * interpolation_search - searches for a value in an array of
 * integers using the interpolation search algorithm
 *
 * @array: input array
 * @value: value to search in
 * Return: index of the number
 */
int interpolation_search(int *array, size_t size, int value)
{
	size_t pos, low, high;
	double f;

	if (array == NULL)
		return (-1);
	low = 0;
	high = size -1;

	while (size)
	{
		f = (double)(high -low) / (array[high] - array[low]) * (value - array[low]);
		pos = (size_t)(low + f);
		printf("Value checked array[%d]", (int)pos);

		if (pos >= size)
		{
			printf(" is out of range\n");
			break;
		}
		else
		{

		}
}
