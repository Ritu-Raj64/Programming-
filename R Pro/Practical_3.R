# EX-3: Array,List and Frames using R.

# 1.create a list containing strings = (red,Blue,Green),numbers=(5,9,7,10),vectors=(11,17,18,14),and (24,29,25,23,21)
# and logical value=(TRUE)
 
list.data<-list(c("Red","Blue","Green"),c(5,9,7,10),c(11,17,18,14),c(24,29,25,23,21),TRUE)
list.data
 
# 2.create a list containing vector= (Amit, Suraj, Rakesh),vector=(45,60,53),and a list =(100,120,Green).also gives a names
#to the elements in list .(name.student,weight.student,inner list).
 
name.student<-c("Amit","Suraj","Rakesh")
name.student
weight.student<-c(45,60,53)
weight.student
inner.list<-c(100,120,"Green")
inner.list
student.list<-list(Student=name.student,Weight=weight.student,List=inner.list)
student.list

# 3.for above example,i)access the first element of the list,ii)access the third element of the lit, 
# iii) access the list element with the name weight.student.


student.list[[1]]     #i)access the first element of the list.
student.list[[3]]     #ii)access the third element of the list.
student.list[[2]]     #iii) access the list element with the name weight.student.


# 4.create an array of 3D containing element:33,31,24,41,50,38,44,21,22.gives column names and row names.

data_arr<-c(33,31,24,41,50,38,44,21,22);data_arr
row.name<-c("r1","r2","r3")
col.name<-c("c1","c2","c3")
arr_3D<-array(data=data_arr,dim=c(3,3),dimnames=list(row.name,col.name));arr_3D

# 5.create an array 2D containing following elements:Red,Green,Blue,Pink.

row.name<-c("r1","r2")
col.name<-c("c1","c2")
arr_2D<-array(c("Red","Green","Blue","Pink"),dim=c(2,2),dimnames=list(row.name,col.name));arr_2D

# 6.create a data frame of the following two vectors.price=14,17,35,52,50,62 and quantity =7,21,16,10,14,3
#and add vector named "Value =price *quantity" in the created data frame.


Price<-c(14,17,35,52,50,62)
Quantity<-c(7,21,16,10,14,3)
data_frame<-data.frame(Price,Quantity);data_frame
data_frame$Value=Price*Quantity
data_frame_new<-(data_frame);data_frame_new

# 7.following are height (in cm) and weight(in kg) of 10 boys.prepare a data frame of the height and weight
#height=140,137,150,147,139,150,132,138,145,140 and weight=55,57,62,61,60,60,58,63,59.

Height<-c(140,137,150,147,139,150,132,138,145,140)
Weight<-c(55,57,59,62,61,60,60,58,63,59)
data_HW<-data.frame(Height,Weight);data_HW

# 8.create a data frame of the following vectors.State=("Punjab","Madhya Pradesh","Uttar Pradesh","Jharkhand","Rajasthan","Karnataka")
# Area sown=(92,78,61,20,49,37),Area Damaged=(17,19,28,4,45,13).

State<-c("Punjab","Madhya Pradesh","Uttar Pradesh","Jharkhand","Rajasthan","Karnataka")
Area_sown<-c(92,78,61,20,49,37)
Area_damaged<-c(17,19,28,4,45,13)
data_frame2<-data.frame(State,Area_sown,Area_damaged);data_frame2


                                               #THE END
