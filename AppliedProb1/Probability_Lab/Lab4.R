

##############################################################################
####### Estimate the volume of unit ball in general dimension d

vol_estimate <- function(d, nsim){
  x <- replicate(d, (2 * runif(nsim) - 1)**2, simplify = FALSE)
  add <- function(z) Reduce("+", z)
  s <- add(x)
  
  ss = mean(s < 1)
  vol_est = ss * 2 ** d
  vol_est
}

nsim = 100000

vol_ests <- c()
for(d in 2:25){
  vol_est <- vol_estimate(d, nsim)
  vol_ests <- c(vol_ests, vol_est)
}

plot(2:25, vol_ests,type='l')


###########################################################################
######### card deck

card_deck <- c(rep(1,13),rep(2,13),rep(3,13),rep(4,13))

count_same_suit = function(deck){
  count = 0
  for(i in 2:52){
    if(shuffled_deck[i]==shuffled_deck[i-1]){
      count = count + 1
    }
  }
  count
}

nsim = 1000
count_vec = c()
for(i in 1:nsim){
  shuffled_deck <- sample(card_deck, size=52, replace=FALSE)
  count = count_same_suit(shuffled_deck)
  count_vec <- c(count_vec, count)
}
mean(count_vec)





