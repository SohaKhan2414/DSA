int extractMax()
{
    if (size == 0)
        return -1;

    int max = arr[0];

    arr[0] = arr[size - 1];
    size--;

    heapify(0);

    return max;
}
int getMax()
{
    if (size == 0)
        return -1;

    return arr[0];
}

int extractMin()
{
    if (size == 0)
        return -1;

    int min = arr[0];

    arr[0] = arr[size - 1];
    size--;

    heapify(0);

    return min;
}
int getMin()
{
    if (size == 0)
        return -1;

    return arr[0];
}
