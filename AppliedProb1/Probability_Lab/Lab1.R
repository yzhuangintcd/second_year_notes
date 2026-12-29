# part 1
seq(0,100,by=5)

x=rep(1:5,rep(6,5))
y=rep(6,6)
z=c(x,y)
z

x=rep(1:4,seq(1,4))
x

x<-data.frame(student_names=c("Andrew","Regina","Darren","Michael","Nancy"), gender=c("M","F","M","M","F"), grade=c("B","A","B","C","B"))


# part 2
pulse <- read.table("pulse.txt",header=TRUE)
head(pulse)

pulse_add = data.frame(pulse_pre=c(79,67,73),
                       pulse_post=c(84,76,85),
                       ran=c(2,1,1),
                       sex=c(2,1,2),
                       weight=c(155,145,156))
pulse <- rbind(pulse, pulse_add)

pulse2 <- pulse[pulse$sex==1 & pulse$ran==1,]
summary(pulse2)
apply(pulse2,2,sd)

pulse3 <- pulse[pulse$weight>160 & pulse$sex==1,]
boxplot(pulse3$pulse_pre)