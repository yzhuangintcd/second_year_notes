###########################################################################
########## Dice

green<-rep(1:6, times=6)
red <- sort(green, decreasing = FALSE)
dice <- data.frame(red, green)
dice
dice$sum <- dice$red + dice$green
counts <- table(dice$sum)
counts <- data.frame(counts)
counts

counts$prob <- counts$Freq / 36
counts

nsim = 50
sample50 <- sample(dice$sum, nsim, replace = TRUE)
prob50_table <- table(sample50)
prob50 <- data.frame(prob50_table)
prob50$relfreq <- prob50$Freq / nsim
prob50

prob50$relfreq - counts$prob
sum((prob50$relfreq - counts$prob)**2)



############################################################################
### mini-league
nsim = 1000
alpha = 10
u1 = runif(nsim) # A vs B
u2 = runif(nsim) # A vs C
u3 = runif(nsim) # B vs C

outcome_A = as.integer(u1 < alpha/(alpha+1)) + as.integer(u2 < alpha/(1+alpha))
outcome_B = as.integer(u1 > alpha/(alpha+1)) + as.integer(u3 < 0.5)
outcome_C = as.integer(u2 > alpha/(alpha+1)) + as.integer(u3 > 0.5)
prop_A_win = sum(outcome_A == 2) / nsim
prop_B_win = sum(outcome_B == 2) / nsim
prop_C_win = sum(outcome_C == 2) / nsim
prop_draw = 1 - prop_A_win - prop_B_win - prop_C_win

prop_A_win
prop_B_win
prop_C_win
prop_draw
