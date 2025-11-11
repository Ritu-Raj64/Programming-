# EX-12 :- Fitting of linear regression model using R.

# 1. Given the bivrate data. x=(11,12,13,16,17,20,25,27,28,30) and y=(20,22,24,27,29,33,37,38,39,40)
# i) Draw a scatter diagram and add a trend line ii) calculate two regression cofficient,iii) calculate 
# karls pearson cofficient using regression coefficient iv) fit the line of regression x on y and y on x.

# i) Draw a scatter diagram and add a trend line

x<-c(11,12,13,16,17,20,25,27,28,30)
y<-c(20,22,24,27,29,33,37,38,39,40)

plot(x,y,
     main="Scatter diagram X and Y",
     xlab="X",
     ylab="Y",
     col="blue",
     pch=19,
     las=1
     
)
abline(lm(y~x),col="darkred",lwd=2,lty=2)
abline(lm(x~y),col="darkgreen",lwd=3,lty=1)

# ii) calculate two regression cofficient

b_xy<-coef(lm(x~y))[2]
b_yx<-coef(lm(y~x))[2]
cat("Regression x on y coefficients =",b_xy,"\n",
    "Regression y on x coefficients =",b_yx,"\n")

# iii) calculate karls pearson cofficient using regression coefficient

r<-sqrt(b_xy*b_yx)
cat("Karl Pearson correlation (from regression coefficients) =",r,"\n")

# iv) fit the line of regression x on y and y on x.

cat("Line of regression (y on x) =",coef(lm(x~y))[1],"+",b_xy,"\n",
    "Line of regression (x on y) =",coef(lm(y~x))[1],"+",b_yx,"\n")

# 2. Given the bivrate data x=(8,9,12,16,21,26,23,28,24,17,22,21) and y=(20,24,31,33,38,50,39,52,47,35,43,41)
# i) Draw a scatter diagram and add a trend line ii) calculate two regression cofficient,iii) calculate 
# karls pearson cofficient using regression coefficient iv) fit the line of regression x on y and y on x.

x<-c(8,9,12,16,21,26,23,28,24,17,22,21)
y<-c(20,24,31,33,38,50,39,52,47,35,43,41)

# i) Draw a scatter diagram and add a trend line

plot(x,y,
     main="Scatter diagram X and Y",
     xlab="X",
     ylab="Y",
     col="darkgreen",
     pch=19,
     las=1
  
)
abline(lm(y~x),col="darkblue",lwd=2,lty=1)
abline(lm(x~y),col="red",lwd=3)

# ii) calculate two regression cofficient

b_xy<-coef(lm(x~y))[2]
b_yx<-coef(lm(y~x))[2]
cat("Regression x on y coefficients =",b_xy,"\n")
cat("Regression y on x coefficients =",b_yx,"\n")

# iii) calculate karls pearson cofficient using regression coefficient

r<-sqrt(b_xy*b_yx)
cat("Karl Pearson correlation (from regression coefficients) =",r,"\n")

# iv) fit the line of regression x on y and y on x.

cat("Line of regression (y on x) =",coef(lm(x~y))[1],"+",b_xy,"\n")
cat("Line of regression (x on y) =",coef(lm(y~x))[1],"+",b_yx,"\n")
