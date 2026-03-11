import time
import fastcalc

start = time.time()
print(fastcalc.compute_sum(1000000))
print("C extension time:", time.time()-start)
