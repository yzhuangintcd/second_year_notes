# estimating pi using simulation
nsim = 100000000
u1 = runif(nsim)
u2 = runif(nsim)
x = 2 * u1 - 1
y = 2 * u2 - 1

ss = mean(x ** 2 + y ** 2 < 1)

pi_est = ss * 4

pi_est
# as nsim increase the accruacy of pi increase to the value we known as 3.14159...