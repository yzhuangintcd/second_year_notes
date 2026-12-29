pulse <- data.frame(pulse)
# Add Row to the DataFrame 
# with out changing data types

#df[nrow(df) + 1,] <- list(33, 50, "java")

#pulse[nrow(pulse) + 1] <- c(79, 84, 2, 2, 155)

# Add Row using rbind()
#new_row = c(id = 33, pages=50, name = "java")
#df3 = rbind(df,new_row)

new_row = c (pulse_pre = 79, pulse_post = 84, ran = 2, sex = 2, weight = 155)
pulse = rbind(pulse, new_row)
new_row = c (pulse_pre = 67, pulse_post = 76, ran = 1, sex = 1, weight = 145)
pulse = rbind(pulse, new_row)
new_row = c (pulse_pre = 73, pulse_post = 85, ran = 1, sex = 2, weight = 156)
pulse = rbind(pulse, new_row)

pulse2 = pulse[pulse$ran == 1 & pulse$sex == 1, ]
print(pulse2)

print('the mean of pulse_pre in pluse2 is')
mean(pulse2$pulse_pre)
print('the mean of pulse_post in pluse2 is')
mean(pulse2$pulse_post)
print('the mean of weight in pluse2 is')
mean(pulse2$weight)

print('the median of pulse_pre in pluse2 is')
median(pulse2$pulse_pre)
print('the median of pulse_post in pluse2 is')
median(pulse2$pulse_post)
print('the median of weight in pluse2 is')
median(pulse2$weight)

print('the standard deviation of pulse_pre in pluse2 is')
sd(pulse2$pulse_pre)
print('the standard deviation of pulse_post in pluse2 is')
sd(pulse2$pulse_post)
print('the standard deviation of weight in pluse2 is')
sd(pulse2$weight)


pulse3 = pulse[pulse$weight >160 & pulse$sex == 1, ]
print(pulse3)
?boxplot()
boxplot(pulse3$pulse_pre)
