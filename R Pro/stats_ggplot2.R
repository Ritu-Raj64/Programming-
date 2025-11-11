# Pehle zaroori packages install karein (agar nahi hain toh)
#install.packages("ggplot2")
# install.packages("dplyr")
# install.packages("tidyr")    
# install.packages("patchwork") 
# install.packages("ggrepel") 

# Step 0: Sabhi libraries ko script ke shuru mein load karein
library(ggplot2)
library(dplyr)
library(tidyr)
library(patchwork)
library(ggrepel)

### ---------------------------------------------
# Data Setup (Aapka data waisa hi rahega)
### ---------------------------------------------
company <- c("Google", "Microsoft", "Amazon", "Infosys", "Wipro", "Nvidia", "TCS", "Accenture", "Meta", "IBM")
types <- c("Product", "Product", "Product", "Service", "Service", "Product", "Service", "Service", "Product", "Service")
students <- c(63, 47, 33, 27, 22, 8, 15, 17, 7, 11)
boys <- c(36, 21, 19, 16, 9, 3, 9, 7, 6, 7)
girls <- c(27, 26, 14, 11, 13, 5, 6, 10, 1, 4)
confidence <- c(59.02, 65.71, 72.50, 85.88, 74.55, 80, 96, 80, 65, 78.60)

data <- data.frame(Company = company, Types = types, Students = students, Boys = boys, Girls = girls, Confidence_Percentage = confidence)


### ---------------------------------------------
# 1 & 2. Attractive Histograms
### ---------------------------------------------
# Students ka Histogram
p_hist_students <- ggplot(data, aes(x = Students)) +
  geom_histogram(aes(y = ..density..), bins = 5, fill = "#a8e6cf", color = "white") +
  geom_density(color = "#006400", size = 1.2) +
  labs(title = "Distribution of Students", x = "Number of Students", y = "Density") +
  theme_minimal(base_size = 14)

# Confidence ka Histogram
p_hist_confidence <- ggplot(data, aes(x = Confidence_Percentage)) +
  geom_histogram(aes(y = ..density..), bins = 5, fill = "#dcedc1", color = "white") +
  geom_density(color = "#c0392b", size = 1.2) +
  labs(title = "Distribution of Confidence Level", x = "Confidence (%)", y = "Density") +
  theme_minimal(base_size = 14)

# Dono plots ko ek ke neeche ek sundar tarike se dikhayein
print(p_hist_students / p_hist_confidence)


### ---------------------------------------------
# 3. Attractive Scatter Plot
### --------------------------------------------

# Scatter plot ka code
# Final R Code for Scatter Plot with Full-Length Trend Line
p_scatter <- ggplot(data, aes(x = Students, y = Confidence_Percentage)) +
  
  # === YAHAN BADLAV KIYA GAYA HAI ===
  geom_smooth(method = "lm", color = "#e74c3c", se = FALSE, linetype = "solid", fullrange = TRUE) +
  
  geom_point(aes(color = Types, size = Students), alpha = 0.8) +
  geom_text_repel(aes(label = Company), size = 3.5, color = "black") +
  scale_color_manual(values = c("Product" = "#3498db", "Service" = "#f1c40f")) +
  scale_x_continuous(limits = c(0, 70), breaks = seq(0, 70, by = 10)) +
  scale_y_continuous(limits = c(50, 100), breaks = seq(50, 100, by = 10)) +
  labs(
    title = "Students vs. Confidence Level",
    x = "Number of Students", y = "Confidence (%)",
    color = "Company Type", size = "Student Count"
  ) +
  theme_bw(base_size = 14) +
  theme(plot.title = element_text(hjust = 0.5)) +
  annotate(
    geom = "text",
    x = 70,
    y = 100,
    label = "X-axis: 1cm=10units\nY-axis: 1cm=10units",
    hjust = 1.1,
    vjust = 2,
    size = 3.5,
    color = "black"
  )

# Final graph ko print karein
print(p_scatter)


### ---------------------------------------------
# 4. Attractive Bar and Pie Charts
### ---------------------------------------------

# --- Attractive Grouped Bar Chart ---
library(dplyr)
library(tidyr)
library(ggplot2)

# --- Step 1: Prepare data for bars and labels (same as before) ---
gender_data_long_with_perc <- data %>%
  select(Company, Students, Boys, Girls) %>%
  pivot_longer(
    cols = c("Boys", "Girls"), 
    names_to = "Gender", 
    values_to = "Count"
  ) %>%
  mutate(
    Percentage = (Count / Students) * 100,
    Percentage_Label = paste0(round(Percentage, 1), "%") 
  )

# --- Step 2: Calculate overall percentages for the new legend labels ---
total_boys <- sum(data$Boys)
total_girls <- sum(data$Girls)
total_students_overall <- total_boys + total_girls
boys_perc_overall <- (total_boys / total_students_overall) * 100
girls_perc_overall <- (total_girls / total_students_overall) * 100

# Legend ke liye naye labels banayein
new_legend_labels <- c(
  `Boys` = sprintf("Boys - %.1f%%", boys_perc_overall),
  `Girls` = sprintf("Girls - %.1f%%", girls_perc_overall)
)

# --- Step 3: Final ggplot Code with Updated Legend ---
p_bar_gender_final <- ggplot(gender_data_long_with_perc, aes(x = reorder(Company, -Students), y = Count, fill = Gender)) +
  geom_bar(stat = "identity", position = position_dodge(width = 0.8), width = 0.7) +
  geom_text(
    aes(label = Percentage_Label), 
    position = position_dodge(width = 0.8),
    vjust = -0.5,
    size = 3.5
  ) +
  
  # UPDATE 1: Legend labels mein percentage add karein
  scale_fill_manual(
    values = c("Boys" = "#4a90e2", "Girls" = "#f5a623"),
    labels = new_legend_labels
  ) +
  
  coord_cartesian(ylim = c(0, 40)) +
  labs(
    title = "Boys and Girls Distribution by Company",
    subtitle = "Labels show percentage within each company",
    x = "Company", 
    y = "Number of Students",
    fill = "Overall Gender Split" # Legend ka title badla
  ) +
  theme_light(base_size = 14) +
  theme(
    axis.text.x = element_text(angle = 45, hjust = 1),
    plot.title = element_text(hjust = 0.5, face = "bold"),
    plot.subtitle = element_text(hjust = 0.5),
    
    # UPDATE 2: Legend ko plot ke andar top-right corner mein set karein
    legend.position = c(0.98, 0.98),
    legend.justification = c("right", "top"),
    legend.background = element_rect(fill = "white", color = "grey")
  )

# Final plot ko print karein
print(p_bar_gender_final)
# --- Attractive Pie Chart (by Company Type) ---
p_pie_type <- data %>%
  group_by(Types) %>%
  summarise(Total_Students = sum(Students)) %>%
  mutate(
    Percentage = Total_Students / sum(Total_Students) * 100,
    Label = paste0(Types, "\n", round(Percentage, 1), "%")
  ) %>%
  ggplot(aes(x = "", y = Percentage, fill = Types)) +
  geom_bar(stat = "identity", width = 1, color = "white") +
  coord_polar("y", start = 0) +
  geom_label_repel(aes(label = Label), size=4.5, show.legend = FALSE, position = position_stack(vjust = 0.5)) +
  scale_fill_manual(values = c("Product" = "#50e3c2", "Service" = "#b8e986")) +
  labs(title = "Student Distribution by Company Type") +
  theme_void(base_size = 14) +
  
  # === UPDATE: Title ko center aur bold karein ===
  theme(
    plot.title = element_text(hjust = 0.5, face = "bold", size = 16) # Size bhi thoda badha diya
  )

# Final plot ko print karein
print(p_pie_type)


### ---------------------------------------------
# 5. Attractive Additional Pie Charts
### ---------------------------------------------

# --- Attractive Pie Chart (by Company) ---
p_pie_company <- data %>%
  mutate(
    Percentage = Students / sum(Students) * 100,
    Label = paste0(round(Percentage, 1), "%")
  ) %>%
  ggplot(aes(x = "", y = Percentage, fill = Company)) +
  geom_bar(stat = "identity", width = 1, color = "white") +
  coord_polar("y", start = 0) +
  geom_text(aes(label = Label), position = position_stack(vjust = 0.5), color = "white", fontface = "bold") +
  labs(title= "                          Students Distribution by Company") +
  theme_void(base_size = 14) +
  theme(legend.position = "right")

print(p_pie_company)

# --- Attractive Donut Chart (Overall Gender) ---
p_donut_gender <- data %>%
  summarise(Total_Boys = sum(Boys), Total_Girls = sum(Girls)) %>%
  pivot_longer(cols = everything(), names_to = "Gender", values_to = "Count") %>%
  mutate(
    Percentage = Count / sum(Count) * 100,
    Label = paste0(gsub("Total_", "", Gender), "\n", round(Percentage, 1), "%"),
    ymax = cumsum(Percentage),
    ymin = c(0, head(ymax, n=-1))
  ) %>%
  ggplot(aes(x = 3.5, y = Percentage, xmin = 3, xmax = 4, ymin = ymin, ymax = ymax, fill = Gender)) +
  geom_rect() +
  coord_polar(theta = "y") +
  xlim(c(2, 4)) +
  geom_label(aes(label = Label), x=3.5, size=5, show.legend = FALSE) +
  scale_fill_manual(values = c("Total_Boys" = "#4a90e2", "Total_Girls" = "#f5a623")) +
  labs(title = "                    Overall Gender Distribution") +
  theme_void(base_size = 14)

print(p_donut_gender)