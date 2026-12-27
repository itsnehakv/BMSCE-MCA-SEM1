// ES6: var, let, const, template strings, functions with variable scope

// Global scope variables
var gVar = "global var";
let gLet = "global let";
const lang = "JS";

function calc(a, b) {
  // Function scope variables
  var fVar = "fn var";
  let sum = a + b;

  if (true) {
    // Block scope variables
    var bVar = "var in if";
    let bLet = "let in if";
    const bConst = "const in if";
    console.log(`if block -> ${bVar}, ${bLet}, ${bConst}`);
  }

  console.log(`after if -> ${bVar}, sum=${sum}`);
  console.log(`inside fn (${lang}) -> ${gVar}, ${gLet}, ${fVar}`);
}

calc(4, 6);

console.log(`outside fn -> ${gVar}, ${gLet}`);
