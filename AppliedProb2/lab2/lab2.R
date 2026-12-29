# Set the seed value
set.seed(96358285)
# Simulate values from the exponential distribution
simdata <- rexp(n = 30000, rate = 0.5)
# Create a matrix with 1000 samples in each row of 10 columns
matrixdata <- matrix(simdata, nrow = 1000, ncol = 30)

#Compute the mean of each sample (each row) and examine the first six means
means <- apply(matrixdata, 1, mean)
means[1:6]

# Plot the first six samples
par(mfrow = c(3,2), mar = c(4,4,4,1), oma = c(0.5,0.5,0.5,0))
for (i in c(1:6)){
  hist(matrixdata[i,], main = paste0("Sample ", i), xlab = "Values",
       cex.main = 1.5, cex.lab = 1.2, cex.axis = 1.2,
       ylim = c(0,8), xlim = c(0,10))
}

# Reset the number of plots that appear in the window at a time
par(mfrow = c(1,1))

# Generate histogram (keeping the y scale the same as the earlier graphs for comparison)
hist(means, main = "Histogram of the sample means", xlab = "Sample mean", xlim = c(0, 10))


# Read the data into R

exp <- Lab2_ExperimentData
# View the first few lines of the data
head(exp)
# Scatter plot
plot(exp$Question, exp$Seconds, main = "Experiment time versus group",
     xlab = "Question", ylab = "Time to answer (seconds)")
# Fit and summarise the SLR model fit to the data
lm1 <- lm(Seconds ~ Question, data = exp)
summary(lm1)


# Scatter plot with lm fit
plot(exp$Question, exp$Seconds, main = "Experiment time versus group",
     xlab = "Question", ylab = "Time to answer (seconds)")
abline(lm1)


# Store the residuals, standardised residuals and predicted values
resids <- resid(lm1)
sresids <- rstandard(lm1)
preds <- predict(lm1)
# Plot the standardised residuals
par(mfrow = c(1, 2), mar = c(5,6,2,2))
plot(preds, sresids, xlab = "Predicted", ylab = "Standardised residuals",
     main = "Standardised residuals versus predicted")
abline(h = 0)
# QQ probability plot
qqnorm(sresids, ylab="Standardised residuals", xlab="Normal Scores",
       main="QQ plot")
qqline(sresids)

par(mfrow = c(1,1), mar = c(5,4,4,2))


# Question 1
set.seed(3845)
sample_means_size5 <- replicate(1000, mean(rexp(5, rate = 0.4)))
hist(sample_means_size5, main = "Histogram of Sample Means (Size 5)", xlab = "Sample Mean", col = "skyblue", border = "black")

# Question 2
set.seed(8651)
sample_means_size100 <- replicate(1000, mean(rexp(100, rate = 0.4)))
hist(sample_means_size100, main = "Histogram of Sample Means (Size 100)", xlab = "Sample Mean", col = "lightgreen", border = "black", xlim = c(min(sample_means_size5), max(sample_means_size5)))
#As per the Central Limit Theorem (CLT), both histograms should resemble normal distributions, especially as the sample size increases. The larger sample size (100) should result 
# in a histogram that more closely resembles a normal distribution.
# The means of the sample means in both cases 
# should be close to the true mean of the exponential distribution, which is 1/ λ


# Question 3
model <- lm(Time ~ Words, data = exp_subset)
plot(exp_subset$Words, exp_subset$Time, main = "Scatter Plot with Fitted Regression Line", xlab = "Words", ylab = "Time", pch = 16, col = "blue")
abline(model, col = "red")

# Question 4
model <- lm(Time ~ Words, data = exp_subset)
plot(exp_subset$Words, exp_subset$Time, main = "Scatter Plot with Fitted Regression Line", xlab = "Words", ylab = "Time", pch = 16, col = "blue")
abline(model, col = "red")
