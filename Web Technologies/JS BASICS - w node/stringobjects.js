const str1 = new String("Hello World");
let ch1 = str1[0];
let ch2 = str1[6];
console.log("First character of string: " + ch1);
console.log("Seventh character of string: " + ch2);
console.log();

let updatedStr = str1 + "!";
console.log("String after appending: " + updatedStr);
console.log("Length of string: " + updatedStr.length);
console.log();

// Method 1: toUpperCase()
console.log("Uppercase string: " + str1.toUpperCase());
console.log();

// Method 2: toLowerCase()
console.log("Lowercase string: " + str1.toLowerCase());
console.log();

// Method 3: slice()
const slicedStr = str1.slice(0, 5);
console.log("Sliced string (0 to 5): " + slicedStr);
console.log();

// Method 4: replace()
const replacedStr = str1.replace("World", "JavaScript");
console.log("String after replace(): " + replacedStr);
console.log();

// Method 5: includes()
const hasWorld = str1.includes("World");
console.log("Contains 'World': " + hasWorld);
console.log();

// Method 6: trim()
const paddedStr = "   Pen, Scale, Eraser   ";
const trimmedStr = paddedStr.trim();
console.log("String after trim(): '" + trimmedStr + "'");
