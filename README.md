Download and open repo. Run "make" in terminal to compile everything. Ignore warnings.

-------------------------------

Run "./bitSieve" to start efficient prime generating algorithm.

It will ask for a power of 10 as input and will generate all prime numbers up to this power of 10.

For example: inputting 9 will generate all primes up to 10^9 = 1 billion, and it will output pi(1 billion), which is the count of prime numbers under 1 billion.

It will also ask whether you want to print the list of primes, 1 for yes, 0 for no. Be warned that printing takes a while.

Rule of thumb: you need N bits of RAM to generate primes up to N. Generating primes up to 10 billion will require approximately 1.25 GB of RAM. Proceed with caution.

-------------------------------

Run "./primeGen" to start space-inefficient prime generating algorithm.

Same as before, but will cost 8 times as much RAM.

-------------------------------

Run "./pairFind" to start Goldbach pairfinding algorithm.

A Goldbach pair of an even number n is of the form (p1,p2) such that p1 + p2 = n, and p1 and p2 are prime numbers.

The goldbach conjecture is the statement every even number has at least one Goldbach pair, it has not been proven yet.

Input an even number, choose whether or not to print all the pairs. The program will output G(n) = # where # is the number of Goldbach pairs that n has, if you find that says 0, the conjecture is false!

-------------------------------

Run "./comet" to start the Goldbach Comet algorithm.

This algorithm computes the number of goldbach pairs of every even number up to the input n.

-------------------------------

Open the cometPlotting folder to view several plots of Goldbach's Comet, with n on the x axis and the number of Goldbach pairs n has on the y axis. Visualization inspired by [Richard Tobin's Goldbach Comet](https://www.cogsci.ed.ac.uk/~richard/goldbach.html).
