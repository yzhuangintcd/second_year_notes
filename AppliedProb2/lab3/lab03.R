# Reading the file
greens = read.csv("Lab3_all_greens_franchise.csv") 

# Generate a matrix plot
pairs(net_sales ~ shop_size_sqft + inventory + advertising_rev
      + size_sales_district + num_competing_stores,
      pch=20, data = greens, main="Franchise data")

# Find the correlation coefficients
cor(greens)

# Fit a multiple regression model
lmGreens1 <- lm(net_sales ~ shop_size_sqft + inventory + advertising_rev
                + size_sales_district + num_competing_stores, data = greens)
summary(lmGreens1)

lmGreens2 <- lm(net_sales ~ shop_size_sqft + advertising_rev
                + size_sales_district + num_competing_stores, data = greens)
summary(lmGreens2)

data2 = read.csv("Lab3_training.csv");


pairs(person ~ experience + rating, 
      pch=20, data = data2, 
      main="Training Data")

# Converting the training variable to a factor ensures that 
# R recognizes it as a categorical variable
data2$training <- as.factor(data2$training) # this converts 'training' to a factor variable

model = lm(rating ~ training + experience, data = data2)
summary(model)
