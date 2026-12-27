const num1 = 4.7;
const num2 = -12;
console.log("First number: " + num1);
console.log("Second number: " + num2);
console.log();

const baseNum = 25;
console.log("Base number for square root: " + baseNum);
console.log("Square root: " + Math.sqrt(baseNum));
console.log();

// Method 1: round()
console.log("Rounded num1: " + Math.round(num1));
console.log();

// Method 2: floor()
console.log("Floored num1: " + Math.floor(num1));
console.log();

// Method 3: ceil()
console.log("Ceiled num1: " + Math.ceil(num1));
console.log();

// Method 4: abs()
console.log("Absolute value of num2: " + Math.abs(num2));
console.log();

// Method 5: pow()
const powerVal = Math.pow(2, 4);
console.log("2 to the power 4: " + powerVal);
console.log();

// Method 6: max()
const maxVal = Math.max(num1, Math.abs(num2), 18);
console.log("Maximum value: " + maxVal);
