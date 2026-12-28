var x = 10; 
 console.log(x); 
  
 if (true) { 
 (function() { 
 var x = 20; 
 console.log(x);
 })(); 
 } 
 console.log(x); 

/* The program is correct! */