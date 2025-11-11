x <- c(1, 2, 3, 4, 5, 6, 7, 8, 9)
y <- c(2, 6, 7, 8, 10, 11, 11, 10, 9)

model <- lm(y ~ x + I(x^2))

plot(x, y, main = "Scatter Diagram with Parabolic Curve",
     xlab = "X", ylab = "Y",
     pch = 19, col = "blue",
     cex = 1.5)

x_vals <- seq(min(x), max(x), length.out = 100)
y_vals <- predict(model, newdata = data.frame(x = x_vals))
lines(x_vals, y_vals, col = "red", lwd = 2)

summary(model)