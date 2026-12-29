# Question 1
vector <- c(1.1, 1.8, 2, 2.4, 2.5, 2.8, 2.9, 3, 3.4, 3.4, 4)
hist(vector)
summary(vector)

#Question 2
set.seed(2233)
n <- 1000
x <- rnorm(n)

#Question 3
set.seed(3355)
n <- 200
x <- rnorm(n, 30, 3) # variance = sqrt(std)
hist(x)

#Question 4
n <- 20000
x <- rnorm(n, 30, 3)
hist(x)

# the first histograms is slightly right-skewed (less data)
# the second histogram is closer to the normal distribution (more data)

#Question 5
ds <- read.csv("Lab0b.csv")
head(ds)
summary(ds)

x1 <- ds[,"x1"]
hist(x1, main="First Column of csv", xlab="Data", xlim=c(0, 20), col="grey")
# x1 is normal

x2 <- ds[,"x2"]
hist(x2, main="Second Column of csv", xlab="Data", xlim=c(0, 30), col="grey")
# x2 is normal

x3 <- ds[,"x3"]
hist(x3, main="Third Column of csv", xlab="Data", xlim=c(0, 12), col="grey")
# x3 is uniform 
