# EX-8,9 :- Computation of measure of moments,skewness and kurtosis for grouped and ungrouped data using R.

#Q 1) Create the MS-Excel file of the following data. Save this file as text file.
# Further import this file in R and find the Karl Pearson's coefficient of skewness based on mean and median.
# 26, 12, 14, 15, 17, 9, 11, 18, 16, 28, 20, 22, 8


setwd("C:/Users/RITURAJ/Desktop/Notepad")          # set file location
data_df <- read.table("data.txt")               # read and save the data data_df
data <- data_df$V1                           # Extract the column of numbers into a simple vector

mean_val <- mean(data)
median_val <- median(data)
sd_val <- sd(data)
skewness_val <- 3 * (mean_val - median_val) / sd_val
cat("Karl Pearson's Coefficient of Skewness:", skewness_val)

# Q 2) Create the MS-Excel file of the following frequency distribution of marks of students. Save this file in CSV format. Further import this file in R 
# and find the Karl Pearson's coefficient of skewness based on mean and mode.
# Marks	0-10	10-20	20-30	30-40	40-50	50-60	60-70	70-80
# No of students	5	25	40	70	90	40	20	10

setwd("C:/Users/RITURAJ/Downloads")
df <- read.csv("marks_data.csv")

N <- sum(df$freq)

df$Midpoint <- (df$LCB+ df$UCB) / 2

mean_val <- sum(df$Midpoint * df$freq) / N

df$Cumulative_Frequency <- cumsum(df$freq)

median_class_index <- which(df$Cumulative_Frequency >= (N / 2))[1]
L <- df$LCB[median_class_index]
f <- df$freq[median_class_index]
cf <- df$Cumulative_Frequency[median_class_index - 1]
h <- df$UCB[1] - df$LCB[1]

median_val <- L + (((N / 2) - cf) / f) * h

variance <- sum(df$freq * (df$Midpoint - mean_val)^2) / N
sd_val <- sqrt(variance)

skewness_val <- 3 * (mean_val - median_val) / sd_val

cat(" Mean:", mean_val, "\n",
     "Median:", median_val, "\n",
     "Standard Deviation:", sd_val, "\n\n",
     "Karl Pearson's Skewness (Median-based):", skewness_val, "\n")

# Q 3) Create the MS-Excel file of the following data. Save this file as text file. Further import this file in R 
# and find the (i) coefficient of skewness based on moments and (ii) coefficient of kurtosis.
# 10, 12, 11, 10, 18, 10, 13, 10, 15

setwd("C:/Users/RITURAJ/Desktop/Notepad")

data_df <- read.table("data1.txt")
numbers <- data_df$V1

n <- length(numbers)
mean_val <- mean(numbers)

m2 <- sum((numbers - mean_val)^2) / n
m3 <- sum((numbers - mean_val)^3) / n
m4 <- sum((numbers - mean_val)^4) / n

skew <- m3 / (m2^1.5)
kurt <- m4 / m2^2

cat("Coefficient of Skewness:", skew,"\nCoefficient of Kurtosis:", kurt, "\n")


# Q 4) Create the MS-Excel file of the following frequency distribution. Save this file in CSV format. 
# Further import this file in R and find the (i) coefficient of skewness based on moments and (ii) coefficient of kurtosis.
# X	19	15	11	18	18	16	15	11	11   and Freq	9	2	10	9	7	6	10	6	10


data_table <- read.csv(file.choose())

raw_data <- rep(data_table$X, times = data_table$Freq)

n <- length(raw_data)
mean_val <- mean(raw_data)

m2 <- sum((raw_data - mean_val)^2) / n
m3 <- sum((raw_data - mean_val)^3) / n
m4 <- sum((raw_data - mean_val)^4) / n

skewness_coeff <- m3 / (m2^(3/2))

kurtosis_coeff <- (m4 / (m2^2)) - 3

cat("Coefficient of Skewness:", skewness_coeff,"\nCoefficient of Kurtosis:", kurtosis_coeff, "\n")

# Q 5) Create the MS-Excel file of the following data of height of student. Save this file in CSV format.
# Further import this file in R and find the Bowley's Coefficient of skewness.
# 157, 145, 142, 155, 143, 159, 156, 158, 149, 141, 142, 166, 163, 146, 169, 155, 169, 153, 160, 160.


df <- read.csv(file.choose())
heights <- df$Height

Q1 <- quantile(heights, 0.25)
Q2 <- quantile(heights, 0.50)
Q3 <- quantile(heights, 0.75)

bowley_skew <- (Q1 + Q3 - 2 * Q2) / (Q3 - Q1)

cat("Bowley's Coefficient of Skewness:", bowley_skew, "\n")
