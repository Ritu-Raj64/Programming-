# =======================================
# R Graphs Cheat Sheet - All Graphs Example
# =======================================
# Load libraries
library(ggplot2)
library(lattice)

# -------------------------
# 1️⃣ Base R Graphs
# -------------------------
x <- 1:10
y <- rnorm(10)

# Scatter Plot
plot(x, y, main="Base R: Scatter Plot", xlab="X-axis", ylab="Y-axis")

# Line Plot
plot(x, y, type="l", main="Base R: Line Plot", col="blue")

# Bar Plot
barplot(c(3,5,2), main="Base R: Bar Plot", col="orange", names.arg=c("A","B","C"))

# Histogram
hist(rnorm(100), main="Base R: Histogram", col="green", xlab="Values")

# Box Plot
boxplot(rnorm(50), main="Base R: Box Plot", col="purple")

# Pie Chart
pie(c(2,3,5), labels=c("A","B","C"), main="Base R: Pie Chart", col=rainbow(3))

# -------------------------
# 2️⃣ ggplot2 Graphs
# -------------------------
# Scatter Plot
ggplot(mtcars, aes(x=wt, y=mpg)) + 
  geom_point(color="red", size=3) + 
  ggtitle("ggplot2: Scatter Plot")

# Line Plot
ggplot(economics, aes(x=date, y=unemploy)) + geom_line(color="blue") +
  ggtitle("ggplot2: Line Plot")

# Bar Plot
ggplot(mtcars, aes(x=factor(cyl))) + geom_bar(fill="orange") +
  ggtitle("ggplot2: Bar Plot")

# Histogram
ggplot(mtcars, aes(x=mpg)) + geom_histogram(binwidth=5, fill="green") +
  ggtitle("ggplot2: Histogram")

# Box Plot
ggplot(mtcars, aes(x=factor(cyl), y=mpg)) + geom_boxplot(fill="purple") +
  ggtitle("ggplot2: Box Plot")

# Area Plot
ggplot(economics, aes(x=date, y=pop)) + geom_area(fill="skyblue") +
  ggtitle("ggplot2: Area Plot")

# Density Plot
ggplot(mtcars, aes(x=mpg)) + geom_density(fill="pink") +
  ggtitle("ggplot2: Density Plot")

# Violin Plot
ggplot(mtcars, aes(x=factor(cyl), y=mpg)) + geom_violin(fill="lightgreen") +
  ggtitle("ggplot2: Violin Plot")

# Facet Plot
ggplot(mtcars, aes(x=wt, y=mpg)) + geom_point() + facet_wrap(~cyl) +
  ggtitle("ggplot2: Facet Plot")

# Heatmap
ggplot(mtcars, aes(x=factor(cyl), y=factor(gear), fill=mpg)) + geom_tile() +
  ggtitle("ggplot2: Heatmap")

# -------------------------
# 3️⃣ Lattice Graphs
# -------------------------
# Scatter Plot
xyplot(mpg~wt|factor(cyl), data=mtcars, main="Lattice: Scatter Plot")

# Histogram
histogram(~mpg|factor(cyl), data=mtcars, main="Lattice: Histogram")

# Density Plot
densityplot(~mpg|factor(cyl), data=mtcars, main="Lattice: Density Plot")

# Box Plot
bwplot(mpg~factor(cyl), data=mtcars, main="Lattice: Box Plot")

# Strip Plot
stripplot(mpg~factor(cyl), data=mtcars, main="Lattice: Strip Plot")
