#x = runif(1001, min = 0, max = 1)

#df = 10
#cv = qchisq(p=.95, df) # critical value 
#cut(x, df)
#xsquare = chisq.test(x) # x^square

#cv
#Xs <- xsquare$statistic
# we have to check if x^square is greater than the critical value 
# if true, reject counter++;



#count = 0
#thou = 1000

#while (thou != 0){
 # x = runif(1001, min = 0, max = 1)
  #cut(x, df)
  #df = 10
  #cv = qchisq(p=.95, df) # critical value 
  #xsquareTest = chisq.test(x) # x^square
  #Xs = xsquareTest$statistic
   # if(Xs > cv){
    #  count <- count + 1
    #} 
  #thou <- thou - 1
#}

#count
nsim = 1000 #sample space
nbins = 20 # number of bins
sig = 0.05 # significant level

breaks = seq(0, 1, 1/nbins)
df = nbins -1
chi_cv = qchisq(1-sig, df) #critical value of chi square test


chi_sq_stat = function(u, breaks, nbins, nsim){
  groups = cut(u, breaks=breaks)
  freq_table = as.data.frame(table(groups))
  o_vec = freq_table$Freq
  e_vec = rep(nsim/nbins, nbins)
  chi_stat = sum((o_vec - e_vec)**2 /e_vec)
  return (chi_stat)
}

nrep = 1000
reject_amount = 0
for(i in 1: nrep){
  u = runif(nsim)
  chi_stat = chi_sq_stat(u, breaks, nbins, nsim)
  if (chi_stat > chi_cv){
    reject_amount = reject_amount + 1
  }
}
reject_amount/nrep
# after repeating the steps 1000 times, the proportion of of times the 
# null hypothesis is rejected evens out to around 0.046 ~ 0.05 
# conclusion, at sig level of 5%, and the degree of freedom at 10 
# the times of rejection is sigificant less than fail to reject
# so we fail to reject the null hypothesis of uniformity

?cut



