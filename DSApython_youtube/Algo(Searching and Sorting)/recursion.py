def sum(numbers):
    total = 0 
    for number in numbers:
        total += number
    return total

print(sum([1, 2, 3, 4]))

def sum_recursion(numbers):
    if len(numbers) == 1:
        return numbers[0]
    else:
        return numbers[0] + sum_recursion(numbers[1:])
    
print(sum_recursion([1, 2, 3, 4]))