const value = new Number(13457.86);

// Method 1: toExponential()
console.log("Exponential: " + value.toExponential());
console.log();

// Method 2: toPrecision()
console.log("Precision: " + value.toPrecision(5));
console.log();

// Method 3: toString()
console.log("Conversion to string: " + value.toString());
console.log();

// Method 4: isInteger()
console.log(
  "Is value is an integer, True or False: " + Number.isInteger(value)
);
console.log();

// Method 5: isNan()
console.log("Is value a Nan, True or False: " + Number.isNaN(value));
console.log();

// Method 6: toFixed()
console.log(
  "Representation of value with 5 decimal places: " + value.toFixed(5)
);
console.log(
  "Representation of value with 1 decimal place: " + value.toFixed(1)
);
console.log();
