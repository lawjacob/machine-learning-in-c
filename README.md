no internet / library / ai / auto complete machine learning challenge

# implemented a c program(main.c) that perform linear regression on data.txt
first line hast be started `m n+1` after that each row `x1 x2 ... xn y`.
example:
```
100 4
-1.234567 2.345678 -4.123456 -4.865432
 0.987654 -2.345678 1.234567 -2.987654
 ...
```
by compiling and running main.c, the MSE and approximated w and b will be printed in console.
learning rate and number of iterations are adjustable at head of main.c

# Synethic data generation
synthetic.c generate synthetic data with 
- gaussian noise approximated with CLT
- adjustable range of variables (defaulted to be [-5,5])