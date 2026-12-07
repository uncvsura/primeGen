import numpy as np
import matplotlib.pyplot as plt

dataPath = "/Users/venkatakanishksura/primeGen/cometPlotting/cometPlotData.txt"

pairCounts = np.loadtxt(dataPath, unpack=True, delimiter=" ", dtype=np.int32)
evens = list(range(0,10000001,2))

plt.text(
    0.02, 0.98, "Inspired by Richard Tobin's Goldbach Comet",
    transform=plt.gca().transAxes,
    ha="left", va="top",
    color="red",
    fontsize="6",
    fontweight="bold"
)

plt.scatter(evens,pairCounts, marker="o", s=0.001)
plt.show()