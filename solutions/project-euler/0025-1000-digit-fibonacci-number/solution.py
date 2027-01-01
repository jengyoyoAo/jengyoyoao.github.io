previous, current = 1, 1
index = 2
threshold = 10**999
while current < threshold:
    previous, current = current, previous + current
    index += 1
print(index)
