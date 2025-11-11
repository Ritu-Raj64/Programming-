### ---------------------------------------------
### Complete R Code for Data Visualization
### ---------------------------------------------

# 0. Data Setup
# Define vectors for each column
company <- c("Google", "Microsoft", "Amazon", "Infosys", "Wipro", "Nvidia", "TCS", "Accenture", "Meta", "IBM")
types <- c("Product", "Product", "Product", "Service", "Service", "Product", "Service", "Service", "Product", "Service")
students <- c(63, 47, 33, 27, 22, 8, 15, 17, 7, 11)
boys <- c(36, 21, 19, 16, 9, 3, 9, 7, 6, 7)
girls <- c(27, 26, 14, 11, 13, 5, 6, 10, 1, 4)
confidence <- c(59.02, 65.71, 72.50, 85.88, 74.55, 80, 96, 80, 65, 78.60)

# Create the data frame
data <- data.frame(Company = company, Types = types, Students = students, Boys = boys, Girls = girls, Confidence_Percentage = confidence)
write.csv(data,"data.csv")

### ---------------------------------------------
# 1 & 2. Distribution Shape for Students and Confidence (Histograms)
### ---------------------------------------------

# Set up the plot area to show two graphs in one image
par(mfrow = c(2, 1))

# Histogram for Students
hist(data$Students,
     main = "Distribution of Students per Company",
     xlab = "Number of Students Favoring a Company",
     col = "lightgreen",
     freq = FALSE,
     breaks = 5
)
lines(density(data$Students), col = "darkblue", lwd = 2)

# Histogram for Confidence
hist(data$Confidence_Percentage,
     main = "Confidence Level of Students per Company",
     xlab = "Confidence Percentage (%)",
     col = "lightblue",
     freq = FALSE,
     breaks = 5
)
lines(density(data$Confidence_Percentage), col = "darkred", lwd = 2)

# Reset plot area to show one graph at a time
par(mfrow = c(1, 1))


### ---------------------------------------------
# 3. Relationship between Students and Confidence (Scatter Plot)
### ---------------------------------------------

plot(students, confidence,
     xlab = "Students",
     ylab = "Confidence (%)",
     xlim = c(0, 70),
     ylim = c(50, 100),
     main = "Scatter Diagram: Students vs Confidence Level",
     col = "darkgreen",
     pch = 19,
     las = 1,
)
text(x = students, y = confidence, labels = company, pos = 4, cex = 0.8, col = "blue")
legend("topright", legend = "X-axis:1cm=10units\nY-axis:1cm=10units", text.col = "black", cex = 1)
abline(lm(confidence ~ students), col = "darkred", lwd = 3)


### ---------------------------------------------
# 4. Group Comparison by Company Type and Gender
### ---------------------------------------------

# --- Comparison by Gender (per Company) ---
boys_perc <- round((data$Boys / data$Students) * 100, 1)
girls_perc <- round((data$Girls / data$Students) * 100, 1)
boys_labels <- paste0(boys_perc, "%")
girls_labels <- paste0(girls_perc, "%")

bar_coords <- barplot(rbind(data$Boys, data$Girls),
                      main = "Bar Diagram: Boys and Girls Distribution",
                      xlab = "Company",
                      ylab = "Number of Students",
                      names.arg = data$Company,
                      col = c("blue", "tomato"),
                      las = 1,
                      ylim = c(0, 45),
                      beside = TRUE
)
text(x = bar_coords[1, ], y = data$Boys, label = boys_labels, pos = 3, cex = 0.7)
text(x = bar_coords[2, ], y = data$Girls, label = girls_labels, pos = 3, cex = 0.7)
legend("topright", legend = c("Boys", "Girls"), fill = c("blue", "tomato"), cex = 0.8)


# --- Comparison by Company Type ---
total_students_by_type <- aggregate(Students ~ Types, data = data, FUN = sum)
pie_labels <- paste0(
  total_students_by_type$Types, "\n",
  round(100 * total_students_by_type$Students / sum(total_students_by_type$Students), 1), "%"
)
pie(
  x = total_students_by_type$Students,
  labels = pie_labels,
  main = "Pie Chart of Students by Company Type",
  col = c("skyblue", "lightgreen")
)


### ---------------------------------------------
# 5. Additional Visualizations
### ---------------------------------------------

# --- Pie Chart of Students' Favourite Companies ---
percent <- round(100 * students / sum(students), 1)
pie(students,
    labels = paste(company, "-", percent, "%"),
    col = rainbow(length(company)),
    main = "Pie Chart of Students' Favourite Companies"
)

# --- Pie Chart of Overall Gender Distribution ---
total_boys <- sum(data$Boys)
total_girls <- sum(data$Girls)
gender_counts <- c(total_boys, total_girls)
gender_labels <- c("Boys", "Girls")
pie_labels_gender <- paste0(
  gender_labels, "\n",
  round(100 * gender_counts / sum(gender_counts), 1), "%"
)
pie(
  x = gender_counts,
  labels = pie_labels_gender,
  main = "Overall Distribution of Boys and Girls",
  col = c("royalblue", "lightcoral")
)




