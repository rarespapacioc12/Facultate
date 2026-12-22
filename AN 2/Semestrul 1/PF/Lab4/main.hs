import Data.Char

-- 1. a)

verifL :: [Int] -> Bool
verifL a = mod (length a)  2 == 0

-- b)

takefinal :: [Int] -> Int -> [Int]
takefinal a n
    | length a <= n = a
    | otherwise = takefinal (tail a) n

-- c)

remove :: [Int] -> Int -> [Int]
remove a n = take (n - 1) a ++ drop n a

-- 2. a)

myreplicate :: Int -> Int -> [Int]
myreplicate n v
    | n == 0 = []
    | otherwise = [v] ++ myreplicate (n - 1) v

-- b)

sumImp :: [Int] -> Int
sumImp (h:t)
    | length t == 0 && mod h 2 == 1 = h
    | length t == 0 && mod h 2 == 0 = 0
    | mod h 2 == 1 = h + sumImp t
    | otherwise = sumImp t

-- c)

totalLen :: [String] -> Int
totalLen (h:t)
    | length t == 0 && take 1 h == "A" = length h
    | length t == 0 && not (take 1 h == "A") = 0
    | take 1 h == "A" = length h + totalLen t
    | otherwise = totalLen t

-- 3

vocaleCuv :: String -> Int
vocaleCuv (h:t)
    | length t == 0 && elem h "aeiouAEIOU" = 1
    | length t == 0 && not (elem h "aeiouAEIOU") = 0
    | elem h "aeiouAEIOU" = 1 + vocaleCuv t
    | otherwise = vocaleCuv t

nrVocale :: [String] -> Int
nrVocale (h:t)
    | length t == 0 && h == reverse h = vocaleCuv h
    | length t == 0 && not (h == reverse h) = 0
    | h == reverse h = vocaleCuv h + nrVocale t
    | otherwise = nrVocale t

-- 4

f :: Int -> [Int] -> [Int]
f n (h:t)
    | length t == 0 && mod h 2 == 0 = [h] ++ [n]
    | length t == 0 && mod h 2 == 1 = [h]
    | mod h 2 == 0 = [h] ++ [n] ++ f n t
    | otherwise = [h] ++ f n t

-- 5

divizori :: Int -> [Int]
divizori n = [x | x <- [1..n], mod n x == 0]

-- 6

listadiv :: [Int] -> [[Int]]
listadiv a = [divizori x | x <- a]

-- 7

inIntervalRec :: Int -> Int -> [Int] -> [Int]
inIntervalRec a b (h:t)
    | length t == 0 && a <= h && h <= b = [h]
    | length t == 0 && not (a <= h && h <= b) = []
    | a <= h && h <= b = [h] ++ inIntervalRec a b t
    | otherwise = inIntervalRec a b t

inIntervalComp :: Int -> Int -> [Int] -> [Int]
inIntervalComp a b l = [x | x <- l, a <= x, x <= b]

-- 8

positiveRec :: [Int] -> Int
positiveRec (h:t)
    | length t == 0 && h > 0 = 1
    | length t == 0 && h <= 0 = 0
    | h > 0 = 1 + positiveRec t
    | otherwise = positiveRec t

positiveComp :: [Int] -> Int
positiveComp l = length [x | x <- l, x > 0]

-- 9

aux :: [Int] -> Int -> [Int]
aux (h:t) poz
    | length t == 0 && mod h 2 == 1 = [poz]
    | length t == 0 && mod h 2 == 0 = []
    | mod h 2 == 1 = [poz] ++ aux t (poz + 1)
    | otherwise = aux t (poz + 1)


pozitiiImpareRec :: [Int] -> [Int]
pozitiiImpareRec l = aux l 0

pozitiiImpareComp :: [Int] -> [Int]
pozitiiImpareComp l = 
    let len = length l - 1
    in (
        [x | (y, x) <- zip l [0..len], mod y 2 == 1]
    )

-- 10

multiDigitsRec :: String -> Int
multiDigitsRec (h:t)
    | length t == 0 && isDigit h = digitToInt h
    | length t == 0 && not (isDigit h) = 1
    | isDigit h = digitToInt h * multiDigitsRec t
    | otherwise = multiDigitsRec t

multiDigitsComp :: String -> Int
multiDigitsComp s = product [digitToInt x | x <- s, isDigit x]
