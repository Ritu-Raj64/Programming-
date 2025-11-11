# Computation of partition values and dispersion for grouped and ungrouped data using R.

# 1. The weekly wages(in Rs.) 20 unskilled worker are as given below
# (950,920,1210,960,1520,690,900,905,660,910,690,920,1200,970,1250,960,1820,1590,1520,1210)
# find i) All quartile ii) 3rd and 7th decile iii) 34th percentile,67th percentile iv) Range v) Inter quartile range 
# vi) standrd deviation vii) variance viii) coefficient of variation.

# Data of wages
wages <- c(950, 920, 1210, 960, 1520, 690, 900, 905, 660, 910, 690, 920, 1200, 970, 1250, 960, 1820, 1590, 1520, 1210)

# i) All quartiles 
Q1 <- quantile(wages, 0.25)
Q2 <- quantile(wages, 0.50) 
Q3 <- quantile(wages, 0.75)

# ii) 3rd and 7th Decile
D3 <- quantile(wages, 0.3)
D7 <- quantile(wages, 0.7)

# iii) 34th and 67th percentile 
P34 <- quantile(wages, 0.34)
P67 <- quantile(wages, 0.67) 

# iv) Range 
range_wag <- max(wages) - min(wages)

# v) Interquartile range तार)
iqr_wag <- IQR(wages)

# vi) Standard deviation
sd_wag <- sd(wages)

# vii) Variance
var_wag <- var(wages)

# viii) Coefficient of variation
cv_wag <- (sd(wages) / mean(wages)) * 100

# --- Print All Outputs Together -

cat("First Quartile (Q1):",Q1,
"Second Quartile (Median, Q2):",Q2,"\n",
"Third Quartile (Q3):", Q3,"\n\n",
"3rd Decile (D3):",D3,"\n",
"7th Decile (D7):",D7,"\n\n",
"34th Percentile (P34):",P34,"\n",
"67th Percentile (P67):",P67,"\n\n",
"Range:",range_wag,"\n",
"Interquartile Range (IQR):",iqr_wag,"\n",
"Standard Deviation:",sd_wag,"\n",
"Variance:",var_wag,"\n",
"Coefficient of Variation (CV):",cv_wag,"%\n"
)
# 2. Compute i) All quartile ii) 3rd and 7th decile iii) 34th percentile,67th percentile iv) Range v) Inter quartile range 
# vi) standrd deviation vii) variance viii) coefficient of variation.x=(5,10,15,20,25,30,35),f=(1,3,10,15,12,12,7)

x <- c(5, 10, 15, 20, 25, 30, 35)
f <- c(1, 3, 10, 15, 12, 12, 7)
data <- rep(x, f)

Q1 <- quantile(data, 0.25)                                      # i) All quartiles
Q2 <- quantile(data, 0.50)
Q3 <- quantile(data, 0.75)

D3 <- quantile(data, 0.3)                                        # ii) 3rd and 7th Decile
D7 <- quantile(data, 0.7)

P34 <- quantile(data, 0.34)                                     # iii) 34th and 67th percentile 
P67 <- quantile(data, 0.67)
Range <- max(data) - min(data)                              # iv) Range 
iqr_val <- IQR(data)                                                     # v) Interquartile range 

SD <- sd(data)                                                                  # vi) Standard deviation
var_val <- var(data)                                                    # vii) Variance

cv <- (sd(data) / mean(data)) * 100                          # viii) Coefficient of variation 



# --- Print All Outputs Together ---
cat("Q1 =", Q1, "\nQ2 =", Q2, "\nQ3 =", Q3, "\n\n",
    "D3 =", D3, "\nD7 =", D7, "\n\n",
    "P34 =", P34, "\nP67 =", P67, "\n\n",
    "Max =", max(data), "\nMin =", min(data), "\nRange =", Range, "\n\n",
    "IQR =", iqr_val, "\n",
    "S.D =", SD, "\n",
    "Variance =", var_val, "\n",
    "Coefficient of variation =", cv, "%\n"
)


# 3. From following frequency distribution find. i) All quartile ii)2nd and 6th decile iii) 34th percentile,67th percentile
# iv) Range v) Inter quartile range  vi) Variances vii) standrd deviation viii) coefficient of variation.
# class=("0-5","5-10","10-15","15-20","20-25"), frequency=(13,15,17,13,8)

classes <- c("0-5", "5-10", "10-15", "15-20", "20-25")
freq <- c(13, 15, 17, 13, 8)
class_mark <- c(2.5, 7.5, 12.5, 17.5, 22.5)
lcb <- c(0, 5, 10, 15, 20)
tf <- sum(freq)
cum_freq <- cumsum(freq)
h <- 5

# Your custom function (unchanged)
qdp <- function(k) {
  pos <- k * tf
  class_index <- which(cum_freq >= pos)[1]
  L <- lcb[class_index]
  if (class_index == 1)
    pcf <- 0
  else
    pcf <- cum_freq[class_index - 1]
  f <- freq[class_index]
  value <- L + ((pos - pcf) / f) * h
  return(value) # Added return for clarity
}

# --- All Calculations (unchanged) ---
# All Quartile
Q1 <- qdp(0.25)
Q2 <- qdp(0.50)
Q3 <- qdp(0.75)

# 2nd and 6th decile
D2 <- qdp(0.2)
D6 <- qdp(0.6)

# 34th percentile, 67th percentile
P34 <- qdp(0.34)
P67 <- qdp(0.67)

# Range
Range <- diff(range(class_mark))

# Inter Quartile range
IQR <- Q3 - Q1

# Variance
mean <- sum(freq * class_mark) / tf
var <- sum(freq * (class_mark - mean)^2) / tf

# Standard deviation
sd <- sqrt(var)

# Coefficient of variation
cv <- (sd / mean) * 100

# --- Print All Results Together ---
cat("Q1 =", Q1, "\nQ2 =", Q2, "\nQ3 =", Q3, "\n\n",
    "D2 =", D2, "\nD6 =", D6, "\n\n",
    "P34 =", P34, "\nP67 =", P67, "\n\n",
    "Range =", Range, "\n",
    "IQR =", IQR, "\n\n",
    "Variance =", var, "\n",
    "Standrd Deviation =", sd, "\n",
    "Coefficient of Variation =", cv, "%\n"
)
# 4. following data is about the runs scored by two batsman A=(42,115,6,73,7,19,119,36 84,29) and B=(47,12,76,42,4,51,37,8,13,0)
# i)which player is better performer?and why? ii)which player has more variation in his performance and why?

A<-c(42,115,6,73,7,19,119,36,84,29)
B<-c(47,12,76,42,4,51,37,8,13,0)

# i) which player is better performer?and why?
mA<-mean(A)
mB<-mean(B)
cat("Mean(A) =",mA,"\nMean(B) =",mB,"\n")

if(mA>mB)
{
  cat("Player A is better performer because her mean is greater than B and mean is a best measure of central tendency\n")
}else
{
  cat("Player B is better performer because her mean is greater than A and mean is a best measure of central tendency\n")
}
 
# ii) which player has more variation in his performance and why?
varA<-var(A)
varB<-var(B)
cat("Variance(A) =",varA,"\nVariance(B) =",varB,"\n")

sdA<-sd(A)
sdB<-sd(B)
cat("Standard Deviation(A) =",sdA,"\nStandard Deviation(B) =",sdB,"\n")

cvA<-(sdA/mA)*100
cvB<-(sdB/mB)*100
cat("Cofficient of variation(A) =",cvA,"%\nCofficient of variation(B) =",cvB,"%\n")
cat("Here,we are didn't use CV because his unit (Runs) are same,if we are using CV than our variation will be different\n")

if(sdA>sdB)
{
  cat("Player A has more variation because his SD is higher") 
}else
{
  cat("Player B has more variation because his SD is higher") 
}

# 5. Two automatic tea filling machines A and B tested for performance .machinese are supposed to fill 500 gm tea in each
# packet. A random sample of 100 filled packet on each machines showed the following distribution.
# weight(in gm)=("485-490","490-495","495-500","500-505",505-510","510-515" ) freq A=(12,18,20,22,10,4),B=(10,15,24,20,24,13)
# which machines is more consistent and why?

weights <- c("485-490","490-495","495-500","500-505","505-510","510-515")
mid <- c(487.5, 492.5, 497.5, 502.5, 507.5, 512.5)
freqA <- c(12,18,20,22,10,4)
freqB <- c(10,15,24,20,24,13)

tfA<-sum(freqA)
tfB<-sum(freqB)

meanA<-sum(freqA*mid)/tfA             # mean A and B
meanB<-sum(freqB*mid)/tfB

varA<-sum(freqA*(mid-meanA)^2)       # variance A and B
varB<-sum(freqB*(mid-meanB)^2)

sdA<-sqrt(varA)                 # Standard Deviation    
sdB<-sqrt(varB)

cvA<-(sdA/meanA)*100             # cofficient of varation
cvB<-(sdB/meanB)*100

cat("Cofficient of varation(A) =",cvA,"%\nCofficient of varation(B) =",cvB,"%\n")
if(cvA>cvB)
{
  cat("Machine B is more consistent because its CV is Less than A ")
}else
{
  cat("Machine A is more consistent because its CV is Less than B")
}