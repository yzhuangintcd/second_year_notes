  # question 2 of group project
  
  #Suppose you play a game where you simulate n uniform random numbers in [0, 1]. 
  #You win €10 if all n numbers are between 1/n and 1-1/n. Otherwise you lost €1
  
  #Estimate the expected net payoff of this game using Monte Carlo simulation 
  #for n = 10, 100, 1000. 
  
  #Which game has the highest expected net payoff?
  
  rbinom(n = 10, size = 1, prob = 0.8)
  # generates n random numbers with mean 0 and standard deviation 1
  # not really what we want
  rnorm(10)
  # generate n random numbers with a lower bound and an upper bound
  runif(10, 0, 1)
  
  # we can store the numbers in a vector / list 
  # then iterate through the loop to check our conditions required
  
  # ----------------------------------------------------------------------------
  
  timeOfExperiment = 1
  expectedNet = 0
  countL = 0;
  countW = 0;
  averageExpectedPayoff = list()
  
  while (timeOfExperiment != 10001){
    n = 10
    #n = 100
    #n = 1000
    Generatednumbers = runif(n, 0, 1)
    checker = 0
    for (i in Generatednumbers){
      # if there is an i that does not fit in the range require
      if (i < (1/n) || i > (1-(1/n))){
          # you lose 
          expectedNet = expectedNet - 1
          checker = checker + 1
          countL = countL + 1
          averageExpectedPayoff = append(averageExpectedPayoff, expectedNet/timeOfExperiment)
          break
        }
    }
    
    if (checker == 0){
        # you won
        expectedNet = expectedNet + 10 
        countW = countW + 1
        averageExpectedPayoff = append(averageExpectedPayoff, expectedNet/timeOfExperiment)
      }
    timeOfExperiment = timeOfExperiment + 1
  }
  #countL 
  #countW
  
  plot(Generatednumbers)
  title('1000 Random numbers')
  # the index is used solely for ploting 
  index = list()
  index = append(index , 1:10000)
  averageExpectedPayoff[10000]
  plot(index, averageExpectedPayoff)
  title('N = 1000, after 10000 experiments')
  