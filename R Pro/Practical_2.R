#Ex-2 : Basic commands,variable,operations,vector using R.

# 1. create two vectors v1=3,8,4,5,7,11 and v2=4,11,17,8,1,2. do i) vectors addition ii)vector multiplication iii) vector division.
v1<-c(3,8,4,5,7,11);v1;
v2<-c(4,11,17,8,1,2);v2;

addition_v1<-(v1+v2);addition_v1;
subtraction_v1<-(v2-v1);subtraction_v1;
multiplication_v1<-(v1*v2);multiplication_v1;
division_v1<-(v1/v2);division_v1;
pow1<-(v1^v2);pow1;
sqrt_v1<-sqrt(v1);sqrt_v1;
sqrt_v2<-sqrt(v2);sqrt_v2

# 2. create two vectors x=5,7,4,9,6,8,11,14 and y= 8,10,2,4,3,1,3,2 Basic commands,variable,operations,vector using R.

x<-c(5,7,4,9,6,8,11,14);x
y<-c( 8,10,2,4,3,1,3,2);y
addition_x<-(x+y);addition_x
subtraction_x<-(x-y);subtraction_x
multiplication_x<-(x*y);multiplication_x
division_x<-(x/y);division_x
sqrt_x<-sqrt(x);sqrt_x
sqrt_y<-(y);sqrt_y
pow2<-(x^y);pow2

# 3.create a vector "Names.Student" which contain following names of students : Sachin, Priya, Amit, Akash, Jaya, Sarita, Kiran.

Names.Students<-c("Sachin","Priya","Amit","Akash","Jaya","Sarita","Kiran")
Names.Students

# 4.create following vectors by using scan function i)a=1,6,4,3,9,10 ii)b=20,24,27,29,25,22 iii)45,41,57,35,53,50.

scan1<-scan()
scan2<-scan()
scan3<-scan()
 
# 5.create a sequence of numbers from 20 to 50 and find the mean of numbers from 20 to 60 and sum of numbers from 51 to 91.
# i) Create a sequence of numbers from 20 to 50
seq1 <- seq(20, 50)
cat("Sequence from 20 to 50:\n",seq1)

# ii) Find the mean of numbers from 20 to 60
seq2 <- seq(20, 60)
mean_val <- mean(seq2)
cat("\nMean of numbers from 20 to 60:", mean_val, "\n")

# iii) Find the sum of numbers from 51 to 91
seq3 <- seq(51, 91)
sum_val <- sum(seq3)
cat("Sum of numbers from 51 to 91:", sum_val, "\n")


# 6.create two vectors of different length, a=5,9,3 and b=10,12,15,17,13,9 take these vectors an input to the array .given column names as c1,c2,c3 and row names r1,r2,r3.

a<-c(5,9,3 )
b<-c(10,12,15,17,13,9)
row.names<-c("r1","r2","r3")
col.names<-c("c1","c2","c3")
arr<-array(c(a,b),dim=c(3,3),dimnames =list(row.names,col.names));arr

