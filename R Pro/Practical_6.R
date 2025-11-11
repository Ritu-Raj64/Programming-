# Ex-6 : Computation of measures of central tendency for grouped and ungrouped data (using R)

# 1. find mean ,median,mode,gemotric mean,harmonic mean ,of the following observation.using exel.
#  (103,101 108,105, 109,115,117,103,104,103)
#install.packages("DescTools")
library(DescTools)
data<-c(103,101,108,105,109,115,117,103,104,103)
mean_v<-mean(data)
median_v<-median(data)
Mode_v<-Mode(data)
har_mean<-exp(mean(log(data)))
geo_mean<-length(data)/sum(1/data)
cat("Mean =",mean_v,"\nMedian =",median_v,"\nMode =",Mode_v,"\nHarmonic Mean =",har_mean,"\nGeomatric Mean =",geo_mean)

# 2. Following table gives the weight of 35 persons in sample survey find mean,median,mode, G.M, H.M.

weight<-c(130,133,137,141,146,148,152)
persons<-c(3,4,5,9,7,4,3)
data1<-rep(weight,times = persons)
mean_v<-mean(data1)
median_v<-median(data1)
mode_v<-Mode(data1)
har_mean<-Hmean(data1)
geo_mean<-Gmean(data1)
cat("Mean =",mean_v,"\nMedian =",median_v,"\nMode =",Mode_v,"\nHarmonic Mean =",har_mean,"\nGeomatric Mean =",geo_mean)

# 3. From the data given below find mean,median,mode,G.M, H.M.

ages<-c("20-25","25-30","30-35","35-40","40-45","45-50","50-55","55-60")
persons<-c(50,69,81,179,151,119,71,40)
x<-c(22.5,27.5,32.5,37.5,42.5,47.5,52.5,57.5) 
data2<-rep(x,persons)
mean_v<-mean(data2)
median_v<-median(data2)
mode_v<-Mode(data2)
har_mean<-Hmean(data2)
geo_mean<-Gmean(data2)
cat("Mean =",mean_v,"\nMedian =",median_v,"\nMode =",Mode_v,"\nHarmonic Mean =",har_mean,"\nGeomatric Mean =",geo_mean)

# 4. 20 Students,graduate and undergraduate were controlled in a statistic courses.their ages were
# (18,19,19,19,19,20,20,20,20,20,21,21,21,21,22,23,24,27,30,36)

# i) Find the median age of the student
ages<-c(18,19,19,19,19,20,20,20,20,20,21,21,21,21,22,23,24,27,30,36)
median_a<-median(ages)

# ii)find the median of all student under 25.
median_u25<-median(ages[ages < 25])

# iii) Modal ages of all students.

mode_a<-Mode(ages)

# iv) Find mean ages of all students.

mean_a<-mean(ages)

# v) Two more student enter the class.ages of both student in 19.redefine the mean median and mode with these new entire

ages2<-c(ages,19,19)
mean_a2<-mean(ages2)
median_a2<-median(ages2)
mode_a2<-Mode(ages2)

cat("Median of Age =",median_a,"\nMedian of all student under 25 =",median_u25,"\nModal ages of all students =",
    modw_a,"\nmean ages of all students",mean_a,"\n\nTwo more student enter the class.ages of both student in 19:\n",
    "Mean of New Age =",mean_a2,"\nMedian of new Age =",median_a2,"\nMode of new Age =",mode_a2)

# 5. Find summary statistics for the following. (35,38,40,39,35,36,37)

value<-c(35,38,40,39,35,36,37)
summary(value)
var_v<-var(value)
sd_v<-sd(value)
cat("\nVariance =",var_v,"\nStandard Deviation =",sd_v)

# Note:- 

