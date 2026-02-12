def get_min_max(arr, low, high):

    # One element
    if low == high:
        return arr[low], arr[low]

    # Two elements
    if high == low + 1:
        if arr[low] < arr[high]:
            return arr[low], arr[high]
        else:
            return arr[high], arr[low]

    # More than two elements
    mid = (low + high) // 2

    min1, max1 = get_min_max(arr, low, mid)
    min2, max2 = get_min_max(arr, mid + 1, high)

    return min(min1, min2), max(max1, max2)


n = int(input("Enter number of elements: "))
arr = list(map(int, input("Enter elements: ").split()))

min_val, max_val = get_min_max(arr, 0, n - 1)

print("Minimum =", min_val)
print("Maximum =", max_val)
