mcm = function(N, x0, a, m){
  x = rep(0, N)
  x[1] = x0
  for (i in 2: N) x[i] = (a*x[i-1])%%m
  u = x/m
  return(u)
}

chi_sq_stat = function(u, breaks, nbins, nsim){
  groups = cut(u, breaks = breaks)
  freq_table = as.data.frame(table(groups))
  o_vec = freq_table$Freq
  e_vec = rep(nsim / nbins, nbins)
  chi_stat = sum((o_vec - e_vec)**2 / e_vec)
  return (chi_stat)
}
nsm = 1000
a = 13
m = 31

nbins = 20
sig = 0.05

breaks = seq(0, 1, 1/nbins)
df = nbins - 1
chi_cv = qchisq(1-sig, df)

nrep = 1000
reject_count = 0
for (i in 1: nrep){
  x0 = sample.int(m-1, 1)
  u = mcm(nsim, x0, a, m)
  chi_stat = chi_sq_stat(u, breaks, nbins, nsim)
  if (chi_stat > chi_cv){
    reject_count = reject_count + 1
  }
}
reject_count/nrep
# 0.06451613 0.83870968 0.90322581 0.74193548 0.64516129 0.38709677 0.03225806 0.41935484
#[9] 0.45161290 0.87096774 0.32258065 0.19354839 0.51612903 0.70967742 0.22580645 0.93548387
#[17] 0.16129032 0.09677419 0.25806452 0.35483871 0.61290323 0.96774194 0.58064516 0.54838710
#[25] 0.12903226 0.67741935 0.80645161 0.48387097 0.29032258 0.77419355
# these sequence of number repeat itself after a while
# when nbins is change to 20, the rejection went from 0% to 100%