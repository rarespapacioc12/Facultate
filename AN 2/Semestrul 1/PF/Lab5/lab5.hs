factori :: Int -> [Int]
factori n = [x | x <- [1..n], mod n x == 0]

prim :: Int -> Bool
prim n
    | length (factori n) == 2 = True
    | otherwise = False

numerePrime :: Int -> [Int]
numerePrime n = [x | x <- [2..n] , prim x == True]

myzip3 :: [Int] -> [Int] -> [Int] -> [(Int, Int, Int)]
myzip3 a b c = [(x, y, z) | (x, (y, z)) <- zip a (zip b c)]

firstEl :: [(a,b)] -> [a]
firstEl = map fst

sumList :: [[Int]] -> [Int]
sumList = map sum

prel2 :: [Int] -> [Int]
prel2 = map (\x -> (if mod x 2 == 0 then div x 2 else x * 2))

f1 :: Char -> [String] -> [String]
f1 c ls = filter (elem c) ls

f2 :: [Int] -> [Int]
f2 ls = map (\x -> x * x) (filter odd ls)

f3 :: [Int] -> [Int]
f3 ls = 
    let n = length ls
    in (
        map (\x -> x * x) (firstEl (filter (\(x, y) -> odd y) (zip ls [1..n])))
    )

numaiVocale :: [String] -> [String]
numaiVocale ls = map (filter (\x -> elem x "aeiouAEIOU")) ls

mymap :: (a -> a) -> [a] -> [a]
mymap f (h:t) 
    | length t == 0 = [f h]
    | otherwise = [f h] ++ mymap f t

myfilter :: (a -> Bool) -> [a] -> [a]
myfilter f (h:t)
    | length t == 0 && f h == True = [h]
    | length t == 0 && f h == False = []
    | f h == True = [h] ++ myfilter f t
    | otherwise = myfilter f t

step :: Char -> String -> [String]
step p c = [[if j == i then p else x | (j, x) <- zip [0..] c] | (i, y) <- zip [0..] c, y == '-']

next :: Char -> [String] -> [String]
next p cs = concat (map (step p) cs)

linii :: [[Int]]
linii = [[0,1,2],[3,4,5],[6,7,8],[0,3,6],[1,4,7],[2,5,8],[0,4,8],[2,4,6]]

are :: Char -> String -> [Int] -> Bool
are p c l = length (filter (\(i, x) -> x == p && elem i l) (zip [0..] c)) == 3

castiga :: Char -> String -> Bool
castiga p c = any (are p c) linii

win :: Char -> [String] -> [String]
win p cs = filter (castiga p) cs
