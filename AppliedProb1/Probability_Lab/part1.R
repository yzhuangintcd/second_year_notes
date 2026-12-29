number1 <- 7
x <- 5
print(x)

# declare a vector
vector <- c(5, 6, 7)

x <- vector("numeric", length=10)

yVector <- 0:6

print(yVector)

# create a vector x of sequence from 0 to 100
# with steps 5, i.e. 0, 5, 10..100

x <- seq(0,100, by=5)
print(x)

# create a vector x with values 1,2,3,4,5 
# repeating 6 times and vector 6 repeating 
# 6 times, combine the 2 vector and form a 
# new vector z
x <- rep(1:5, 6)
y <- rep(6,6)

print(x)
print(y)
z <- c(x, y)
print(z)
#Create a vector x with value 1 repeating 
#once, value 2 
#repeating twice, value 3
#repeating three times, and value 4 
#repeating four times.
x <- rep(1:4, times=c(1,2,3,4))
print(x)

#Create a data frame with three columns. 
#The first column consists of student names
#“Andrew”, “Regina”, “Darren”, “Michael”, “Nancy”. 
#The second column indicates
#the gender of students (M, F, M, M, F). 
#The third column contains exam grades
#(B, A, B, C, B). 
#Each column should be appropriately named.

x <- data.frame(foo = 1:4, bar=c(T,T,F,F))
print(x)
x <- data.frame(Name =c('Andrew', 'Regina', 'Darren' , 'Michael', 'Nancy'), 
                Gender = c('M','F', 'M', 'M', 'F'), Grades=c('B','A','B','C','B') )
print(x)



