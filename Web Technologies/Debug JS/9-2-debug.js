/* --------- 2 ---------
-- OG CODE --
const compute=function(number)
{
if(number>5)
{
return number+2;
}
if(number>2)
{
return number+2;
}
}
console.log(compute(6))
console.log(compute(5))
*/

// CORRECTED CODE
const compute=function(number)
{
if(number>2)
{
return number+2;
}
}
console.log(compute(6))
console.log(compute(5))

/* 
* if(number>2) does the same operation as if(number>5), therefore we can remove if(number>5)
*/