const date1 = new Date("November 17, 2005 03:24:00");
console.log("Date: " + date1);
console.log();

// Method 1: now()
const date2 = Date.now();
console.log("Milliseconds passed since epoch: " + date2);
console.log();

// Method 2: getFullYear()
console.log("Year: " + date1.getFullYear());
console.log();

// Method 3: getMonth()
console.log("Month: " + (date1.getMonth() + 1));
console.log();

// Method 4: getHours()
console.log("Hours: " + date1.getHours());
console.log();

// Method 5: getMinutes()
console.log("Minutes: " + date1.getMinutes());
console.log();

// Method 6: getSeconds()
console.log("Seconds: " + date1.getSeconds());
