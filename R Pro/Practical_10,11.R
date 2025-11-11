# EX-10,11 :- Plotting of scatter diagram of correlation coefficient & computation using R.

# 1. for the following bivariate data. x=(10,11,14,14,20,22,16,12,15,13),y=(12,14,15,16,21,26,21,15,16,14)
# i) Draw scatter diagram and interpret it. ii)compute Karl's correlation coefficient and interpret it.

x<-c(10,11,14,14,20,22,16,12,15,13)
y<-c(12,14,15,16,21,26,21,15,16,14)
 
# i) Draw scatter diagram and interpret it
par(mar=c(7, 4, 4, 2))
plot(x,y,
     main="Scatter diagram X and Y",
     xlab="X",
     ylab="Y",
     col="Blue",
     pch=19,
     las=1
     )
abline(lm(y~x),col="red",lwd=3,lty=1)
abline(lm(x~y),col="darkblue",lwd=3,lty=1)
mtext("Interpretation: Scatter diagram shows a highly positive correlations between X and Y.", 
      side=1,line=5, cex=0.9, col="darkred")

# ii) compute Karl's correlation coefficient and interpret it.
r<-cor(x,y,method="pearson")
cat("Karl person correlation =",r,"\n")

# 2. for the following data. suplly=(2,8,19,25,10,16,22), price=(38,25,7,4,20,10,2)
# i) Draw scatter diagram and interpret it. ii)compute Karl's correlation coefficient and interpret it.

supply<-c(2,8,19,25,10,16,22)
price<-c(38,25,7,4,20,10,2)

# i) Draw scatter diagram and interpret it

plot(supply,price,
     main="Scatter Diagram Supply and Price",
     xlab="Supply",
     ylab="Price",
     col="tomato",
     pch=19
     )
abline(lm(price~supply),col="blue",lwd=3)
abline(lm(supply~price),col="red",lwd=3)
mtext("Interpretation: Scatter diagram shows a negative highly correlation between Supply and price.",
      side=1,line=5,cex=0.9,col="darkred")

# ii)compute Karl's correlation coefficient and interpret it.

r<-cor(supply,price,method="pearson")
cat("Karl person correlation =",r,"\n")

# 3. the ranking of ten students in mathematics and statistics are follows.math=(10,5,4,6,2,3,1,9,7,8)
# stats=(1,2,3,4,5,6,7,8,9,10) , i) Draw scatter diagram and interpret it. 
# ii)compute Karl's correlation coefficient and interpret it.

maths<-c(10,5,4,6,2,3,1,9,7,8)
stats<-c(1,2,3,4,5,6,7,8,9,10)

# i) Draw scatter diagram and interpret it.
par(mar=c(9, 4, 4, 2)) 
plot(maths,stats,
     main="Scatter Diagram Between Maths and Stats",
     xlab="Mathematics",
     ylab="Statistics",
     col="darkblue",
     pch=19
     )
abline(lm(stats~maths),col="darkred",lwd=2)
abline(lm(maths~stats),col="darkgreen",lwd=2)
mtext("Interpretation:\n- Negative correlation between Maths and Stats marks.\n- Red line: predicts Stats from Maths.\n- Green line: predicts Maths from Stats.\n- Moderate relationship; as Maths increases, Stats tends to decrease.", 
      side=1, line=7, adj=0, cex=0.9,col="darkred")

# ii)compute Karl's correlation coefficient and interpret it.

r<-cor(maths,stats,method="pearson")
cat("Karl person correlation(maths and stats) =",r,"\n")
