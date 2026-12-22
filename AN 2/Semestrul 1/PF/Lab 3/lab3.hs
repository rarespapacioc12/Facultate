sumN :: Integer -> Integer
sumN 0 = 0
sumN n = n + (sumN (n - 1))

putere :: Integer -> Integer -> Integer
putere x 0 = 1
putere x y = 
    x * (putere x (y - 1))

inmultire :: Integer -> Integer -> Integer
inmultire x 0 = 0
inmultire x y = 
    x + (inmultire x (y - 1))

cifre :: Integer -> Integer
cifre x
    | x < 10 = x
    | otherwise = (mod x 10) + (cifre (div x 10)) 

nrCif :: Integer -> Integer
nrCif x
    | x < 10 = 1
    | otherwise = 1 + (nrCif (div x 10))

prodCifPare :: Integer -> Integer
prodCifPare x
    | x == 0 = 1
    | mod x 2 == 0 = (mod x 10) * (prodCifPare (div x 10))
    | otherwise = prodCifPare (div x 10)

oglindit :: Integer -> Integer
oglindit x
    | x < 10 = x
    | otherwise =  (mod x 10) * (putere 10 (nrCif (div x 10))) + oglindit (div x 10)

areDivizori :: Integer -> Integer -> Bool
areDivizori n cnt
    | cnt < 2 = False
    | mod n cnt == 0 = True
    | otherwise = areDivizori n (cnt - 1)


prim :: Integer -> Bool
prim x
    | x == 0 = False
    | x == 1 = False
    | x == 2 = True
    | otherwise = not (areDivizori x (x - 1))

nrApCif :: Integer -> Integer -> Integer
nrApCif n c
    | n < 10 && n == c = 1
    | n < 10 && not (n == c) = 0
    | otherwise = 
        if mod n 10 == c then
            1 + nrApCif (div n 10) c
        else
            nrApCif (div n 10) c

stergeCif :: Integer -> Integer -> Integer
stergeCif n c
    | c >= 10 = error "Nu e cifra!!!!!!!!!!!!!"
    | n < 10 && n == c = 0
    | n < 10 && not (n == c) = n
    | otherwise = 
        if mod n 10 == c then
            stergeCif (div n 10) c
        else
            10 * (stergeCif (div n 10) c) + (mod n 10)

ackermann :: Integer -> Integer -> Integer
ackermann m n
    | m == 0 = n + 1
    | m > 0 && n == 0 = ackermann (m - 1) 1
    | otherwise = ackermann (m - 1) (ackermann m (n - 1))



