import numpy as np
import matplotlib.pyplot as plt

dataPath = "/Users/venkatakanishksura/primeGen/cometPlotting/cometPlotData.txt"

pairCounts = np.loadtxt(dataPath, unpack=True, delimiter=" ", dtype=np.int32)
evens = list(range(0,2000001,2))

plt.scatter(evens,pairCounts, marker="o", s=0.001)
plt.show()