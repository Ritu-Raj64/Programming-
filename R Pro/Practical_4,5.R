# EX-4,5: Diagrammatic representation,graphical representation and interprentation of statical data using R.

# 1.represent the following data by a simple bar diagram and pie diagram.
# year=(2010,2011,2012,2013) and number of students=(3500,4100,4300,5000,4900)
 
year<-c(2010,2011,2012,2013,2014)
number_of_student<-c(3500,4100,4300,5000,4900)
barplot(number_of_student,names.arg=year,col="blue",main="Simple Bar Diagram",xlab="year",ylab="Number of Student")

pie(number_of_student,
    labels = paste(year, "-", number_of_student),
    col = rainbow(length(number_of_student)),
    main = "Pie Diagram of Students by Year")
# 2.the following table shows state-wise details of kharif crop sown and damaged by draught during 2004.
#state=("Punjab","Madhya Pradesh","Uttar Pradesh","Jharkhand","Rajasthan","Karnataka"),Area sown(92,78,61,20,49,37) and 
#AREA Damaged=(17,19,28,4,45,13).Represent the above data using a subdivided bar graph,percentage and multile bar diagram.

State<-c("Punjab","Madhya Pradesh","Uttar Pradesh","Jharkhand","Rajasthan","Karnataka")
Area_sown<-c(92,78,61,20,49,37)
Area_damaged<-c(17,19,28,4,45,13)
# i) Subdivide Bar diagram

barplot(rbind(Area_sown,Area_damaged),
        names.arg=State,
        main="Subdivide Bar Diagram",
        col=c("blue","tomato"),
        xlab="State",
        ylab="Area Sown",
        legend=c("Area sown","Area damaged")
        )
# ii) Percentage Bar Diagram


barplot(rbind(((Area_sown-Area_damaged)/Area_sown)*100,(Area_damaged/Area_sown)*100),
          names.arg=State,
          main="Percentage Bar Diagram",
          col=c("blue","tomato"),
          xlab="State",
          ylab="Area Sown",
          legend=c("Area Sown %","Area Damaged % ")
       )

# iii) Multiple Bar Diagram.


barplot(rbind(Area_sown,Area_damaged),
        beside=TRUE,
        names.arg=State,
        main="Multiple Bar Diagram",
        col=c("blue","tomato"),
        xlab="State",
        ylab="Area Sown",
        legend=c("Area sown","Area damaged")
)

# 3.Construct discrete frequency distribution and cumulative frequency distribution for the following data using R.
# (1,0,2,3,4,5,6,7,2,3,4,0,2,5,8,5,4,4,3,2,7,6,5,3,3,7,8,9,7,9,4,5,4,3,6,3,4,1,2,4,8,4,5,6,1,3,5,6,4,6)

data<-c(1,0,2,3,4,5,6,7,2,3,4,0,2,5,8,5,4,4,3,2,7,6,5,3,3,7,8,9,7,9,4,5,4,3,6,3,4,1,2,4,8,4,5,6,1,3,5,6,4,6)
freq<-table(data)             #frequency distribution
freq   
cum_freq<-cumsum(freq)         #cumulative frequency
cum_freq 

df<-data.frame(Value=as.numeric(names(freq)),          
                       frequency=as.vector(freq),
                       cumulative_freq=as.vector(cum_freq)
                       )

# 4.construct continuous frequency distribution for the following data using R.
#  (15,45,40,42,50,60,62,68,70,42,75,75,80,81,25,26,31,32,78,45,31,45,42,43,55,56,78,80,81,62,60,62,58,69,70,45,50,56,72,58,75,62,62,60,70,35,37,40,55)

data<-c(15,45,40,42,50,60,62,68,70,42,75,75,80,81,25,26,31,32,78,45,31,45,42,43,55,56,78,80,81,62,60,62,58,69,70,45,50,56,72,58,75,62,62,60,70,35,37,40,55)
brk<-seq(10,90 ,by=10);brk;
freq<-cut(data,breaks=brk,right=FALSE);freq # here,"breaks" define interval boundaries 
table_freq<-table(freq);table_freq
cum_freq<-cumsum(as.vector(table_freq));cum_freq   #cumulative frequency 

df2<-data.frame(class=names(table_freq),frequency=as.vector(table_freq),cumulative_freq=as.vector(cum_freq))

# 5.solve the following I.Q=("60-70","70-80","80-90","90-100","100-110",110-120","120-130") and frequency=(21,37,51,49,21,13,4)
#i) Enter the following data set by using data.frame command ii)add a column of cumulative frequency 
# iii)plot cumulative frequency Vs class mark.

iq<-c("60-70","70-80","80-90","90-100","100-110","110-120","120-130")
freq<-c(21,37,51,49,21,13,4)

#i) Enter the following data set by using data.frame command,,

df3<-data.frame(I.Q=iq,Frequency=freq)

#ii)add a column of cumulative frequency

cum_freq<-cumsum(freq);cum_freq
df3<-data.frame(I.Q=iq,Frequency=freq,cumulative_freq=cum_freq)

#iii)plot cumulative frequency Vs class mark.

class_mark<-c(65,75,85,95,105,115,125)
df3$Class_mark<-class_mark
plot(df3$Class_mark,cum_freq,
     type="o",
     pch=16,
     col="blue",
     xlab="Class Mark",
     ylab="Cumulative Frequency",
     main="Cumulative Frequency Vs Class Mark",
     
     )
# 6.Represent the following data on the lengths of stay in short term hospitals by 21 randomly selected patients
# using histogram,frequency polygon,frequency curve & line chart (60,6,15,35,33,32,20,58,59,51,58,50,8,50,30,39,18,65,49,24,34)

data<-c(60,6,15,35,33,32,20,58,59,51,58,50,8,50,30,39,18,65,49,24,34)

# i) Histogram

hist(data,
     col="lightblue",
     main="Histogram",
     xlab="Patient",
     ylab="Hospital"
     )
# ii) Frequency polygon.

h<-hist(data)
plot(h$mids,h$counts,
     type="o",
     col="red",
     main=" frequency Polygon",
     xlab="value",
     ylab="Frequency",
     )
# iii) frequency curve.
 
plot(density(data),
     col="skyblue",
     main="frequency Curve",
     xlab="index",
     lty=2,
     lwd=2,
     las=1,
     ylab="frequency",
     )
# line chart.

plot(data,
     type="o",
     pch=16,
     col ="red" ,
     main="Line chart",
     xlab="Data",
     ylab="frequency "
     
     )



