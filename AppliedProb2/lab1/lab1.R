# intro 
data1 <- c(13.1, 19.6, 21.3, 11.6, 15.4, 23.7, 18.6, 16.1, 19.3, 17.4, 21.5, 16.8, 14.9)
data1
hist(data1)
t.test(data1)
t.test(data1, conf.level = 0.9)

x <- data1
alpha <- 0.05
# Store the data attributes that will be required for the CI construction
n <- length(x)
m <- mean(x)
s <- sd(x)
se <- s/sqrt(n)
# Find the critical value
tval <- qt(0.5*alpha, df = n-1, lower.tail = FALSE)
# Find the lower and upper CI values
CI_lwr <- m - tval * se
CI_upr <- m + tval * se
round(c(CI_lwr, CI_upr), 2)

x
alpha
n
m
s
tval
round(c(CI_lwr, CI_upr), 2)

# assumptions:
# the samples are independent 
# the samples are normally distributed

data2<- c(11.5, 16.3, 12.4, 19.5, 14.6, 17.8, 21.5, 15.6, 13.1, 12.6, 16.4, 
          17.9, 13.6, 19.5, 15.1)

hist(data2)
t.test(data2, mu = 12, alternative = "greater")
# conclusion reject H0. 

#Question 1

data <- c(69, 74, 79, 81, 85, 86, 89, 90, 94, 97, 100, 105)
alpha <- 0.01
n <- length(data)
m <- mean(data)
s <- sd(data)
se <- s/sqrt(n)
tval <- qt(0.5*alpha, df = n-1, lower.tail = FALSE)
CI_lwr <- m - tval * se
CI_upr <- m + tval * se

data
alpha
n
m
s
tval
round(c(CI_lwr, CI_upr), 2)

#Question 2
data2<- c(11.5, 16.3, 12.4, 19.5, 14.6, 17.8, 21.5, 15.6, 13.1, 12.6, 16.4, 
          17.9, 13.6, 19.5, 15.1)


#Question 3

### greater than 95
mean = 100; sd = sqrt(30)
lb = 95; ub = Inf
# Generate the pdf for the normal distribution
x <- seq(mean - 4*sd, mean + 4*sd,length = 1000)
hx <- dnorm(x,mean,sd)
# Plot of the pdf of the normal distribution
plot(x, hx, type = "l", xlab = "X", ylab = "", xlim=c(mean - 4*sd, mean + 4*sd),
     main = "Normal distribution pdf", axes = FALSE)
Axis(side = 1)
# Shade in the region of interest
i <- x >= lb & x <= ub
lines(x, hx)
polygon(c(lb,x[i],ub), c(0,hx[i],0), col="blue")
abline(h = 0)
abline(v = lb, col = "blue")

### greater than 102
mean = 100; sd = (sqrt(30/50))
lb = 102; ub = Inf
# Generate the pdf for the normal distribution
x <- seq(mean - 4*sd, mean + 4*sd,length = 1000)
hx <- dnorm(x,mean,sd)
# Plot of the pdf of the normal distribution
plot(x, hx, type = "l", xlab = "X", ylab = "", xlim=c(mean - 4*sd, mean + 4*sd),
     main = "Normal distribution pdf", axes = FALSE)
Axis(side = 1)
# Shade in the region of interest
i <- x >= lb & x <= ub
lines(x, hx)
polygon(c(lb,x[i],ub), c(0,hx[i],0), col="blue")
abline(h = 0)
abline(v = lb, col = "blue")
