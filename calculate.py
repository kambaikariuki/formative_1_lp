import time

def compute_sum(n):
    s = 0
    for i in range(n):
        s += i*i
    return s

start = time.time()
print(compute_sum(1000000))
print("Python time:", time.time() - start)
