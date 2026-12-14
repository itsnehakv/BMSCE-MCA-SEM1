const arr1 = new Array("Pen", "Scale", "Eraser");
let ele1 = arr1[0];
let ele2 = arr1[1];
console.log("First element of array: " + ele1);
console.log("Second element of array: " + ele2);
console.log();

arr1[2] = "Pencil";
console.log("Array after insertion of element: " + arr1);
console.log("Length of array: " + arr1.length);
console.log();

// Method 1: sort()
console.log("Sorted array: " + arr1.sort());
console.log();

// Method 2: shift()
const firstele = arr1.shift();
console.log("The array after shift(): " + arr1);
console.log("Element removed using shift(): " + firstele);
console.log();

// Method 3: reverse()
console.log("Reversed Array: " + arr1.reverse());
console.log();

// Method 4: push()
arr1.push("Compass", "Protractor", "Sharpener", "Stencil");
console.log("Array after pushing new elements: " + arr1);
console.log("Length of new array: " + arr1.length);
console.log();

// Method 5: pop()
const poppedele = arr1.pop();
console.log("Array after popping: " + arr1);
console.log("Popped element: " + poppedele);
console.log();

// Method 6: unshift()
arr1.unshift("Stapler");
console.log("Array after unshift: " + arr1);
