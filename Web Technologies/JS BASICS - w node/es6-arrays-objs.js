// Array
const baseNums = [10, 20, 30, 40];
const nums = [...baseNums, 50];
console.log("Array:", nums);
console.log("Has 30:", nums.includes(30));
console.log(
  "First > 25:",
  nums.find((n) => n > 25)
);

// Object literal with enhancements
const keyName = "role";
const user = {
  name: "Riya",
  [keyName]: "admin",
  info() {
    return `${this.name} (${this.role})`;
  },
};
console.log("Object info:", user.info());

// Array destructuring
const [first, second, ...restNums] = nums;
console.log("Destructured array:", first, second, restNums);

// Object destructuring
const { name: userName, role, city = "Bengaluru", ...otherProps } = user;
console.log("Destructured object:", userName, role, city, otherProps);
