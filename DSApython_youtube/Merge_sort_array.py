
def merge_sort(list):
    # Overall it takes O(n log n)

  if len(list) <= 1:
    return list

  left_half , right_half = split(list)

  left = merge_sort(left_half)
  right = merge_sort(right_half)

  return merge(left, right)

def split(list):
    # O(log n) times
    
    mid = len(list) // 2
    left = list[:mid]
    right = list[mid:]
    return left, right
def merge(left, right):
    # O(n) times
    i, j = 0, 0
    result = []
    while i < len(left) and j < len(right):
        if left[i] < right[j]:
            result.append(left[i])
            i += 1
        else:
            result.append(right[j])
            j += 1
    
    while i < len(left):
        result.append(left[i])
        i += 1
    while j < len(right):
        result.append(right[j])
        j += 1
    return result

def verify_sorted(list):
    n = len(list)
    if n == 0 or n == 1:
        return True
    return list[0] < list[1] and verify_sorted(list[1:])


alist = [54,26,93,17,77,31,44,55,20]
l = merge_sort(alist)
print(verify_sorted(l))
