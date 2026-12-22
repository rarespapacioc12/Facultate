import Data.List

myInt = 31415926535897932384626433832795028841971693993751058209749445923

double :: Integer -> Integer
double x = x+x

maxim :: Integer -> Integer -> Integer
maxim x y = if (x > y)
               then x
          else y
max3 :: Integer -> Integer -> Integer -> Integer
max3 x y z = let
             u = maxim x y
             in (maxim  u z)

maxim4 :: Integer -> Integer -> Integer -> Integer -> Integer
maxim4 x y z t = maxim (maxim x y) (maxim z t)

max4 :: Integer -> Integer -> Integer -> Integer -> Integer
max4 x y z t = 
    let u = maxim x y
    in (
        let v = maxim z y
        in maxim u v
    )

verif_max4 :: Integer -> Integer -> Integer -> Integer -> Bool
verif_max4 x y z t = 
    let u = max4 x y z t
    in (
        u >= x &&
        u >= y &&
        u >= z &&
        u >= t
    )

-- 6. a)
patrate :: Integer -> Integer -> Integer
patrate x y = 
    x * x + y * y

-- 6. b)
paritate :: Integer -> String
paritate x = 
    if (mod x 2 == 0)
        then "Par"
    else 
        "Impar"

-- 6. c)
factorial :: Integer -> Integer
factorial 0 = 1
factorial x = 
    x * (factorial (x - 1))

-- 6. d)
functie_random :: Integer -> Integer -> Bool
functie_random x y = 
    if x > 2 * y
        then True
    else
        False

-- 6. e)
max_list :: [Integer] -> Integer
max_list [a] = a
max_list a = 
    let cap = head a
    in (
        let rest = tail a
        in maxim cap (max_list rest)
    )

max_list2 :: [Integer] -> Integer
max_list2 [a] = a
max_list2 (x:xs) = 
    maxim x (max_list2 xs)

-- 7.
poly :: Double -> Double -> Double -> Double -> Double
poly a b c x = 
    (a * x * x + b * x + c)

eeny :: Integer -> String
eeny x = if even x
    then "eeny"
    else "meeny"

fizzbuzz :: Integer -> String
fizzbuzz x = 
    if mod x 15 == 0
    then "FizzBuzz"
    else (
        if mod x 3 == 0
            then "Fizz"
        else (
            if mod x 5 == 0
                then "Buzz"
            else
                ""
        )
    )

fizzbuzz2 :: Integer -> String
fizzbuzz2 x
    | mod x 15 == 0 = "FizzBuzz"
    | mod x 3 == 0 = "Fizz"
    | mod x 5 == 0 = "Buzz"
    | otherwise = ""

fibonacciCazuri :: Integer -> Integer
fibonacciCazuri n
    | n < 2     = n
    | otherwise = fibonacciCazuri (n - 1) + fibonacciCazuri (n - 2)
    
fibonacciEcuational :: Integer -> Integer
fibonacciEcuational 0 = 0
fibonacciEcuational 1 = 1
fibonacciEcuational n =
    fibonacciEcuational (n - 1) + fibonacciEcuational (n - 2)
    
tribonacci :: Integer -> Integer
tribonacci x
    | x <= 2 = 1
    | x == 3 = 2
    | otherwise = tribonacci (x - 1) + tribonacci (x - 2) + tribonacci (x - 3)

tribonacciEcuational :: Integer -> Integer
tribonacciEcuational 1 = 1
tribonacciEcuational 2 = 1
tribonacciEcuational 3 = 2
tribonacciEcuational n = 
    tribonacciEcuational (n - 1) + tribonacciEcuational (n - 2) + tribonacciEcuational (n - 3)


binomial :: Integer -> Integer -> Integer
binomial n 0 = 1
binomial 0 k = 0
binomial n k = 
    binomial (n - 1) (k) + binomial (n - 1) (k - 1)

binomial2 :: Integer -> Integer -> Integer
binomial2 n k
    | k == 0 = 1
    | n == 0 = 0
    | otherwise = binomial2 (n - 1) (k) + binomial2 (n - 1) (k - 1)
