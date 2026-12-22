f1 :: [Int] -> Int
f1 ls = foldr (+) 0 (map (\x -> x * x) (filter odd ls))

f2 :: [Bool] -> Bool
f2 ls = foldr (&&) True ls

allVerifies :: (Int -> Bool) -> [Int] -> Bool
allVerifies func ls = foldr (&&) True (map func ls)

anyVerifies :: (Int -> Bool) -> [Int] -> Bool
anyVerifies func ls = foldr (||) False (map func ls)

mapFoldr :: (a -> a) -> [a] -> [a]
mapFoldr func ls = foldr (\x tmp -> func x : tmp) [] ls

filterFoldr :: (a -> Bool) -> [a] -> [a]
filterFoldr func ls = foldr (\x tmp -> if func x then x : tmp else tmp) [] ls

listToInt :: [Integer] -> Integer
listToInt ls = foldl (\x y -> 10 * x + y) 0 ls

rmChar :: Char -> String -> String
rmChar c s = foldr (\ch tmp -> if ch == c then tmp else ch : tmp) [] s

rmCharsRec :: String -> String -> String
rmCharsRec (h:t) s
    | length t == 0 = rmChar h s
    | otherwise = rmCharsRec t (rmChar h s)

rmCharsFold :: String -> String -> String
rmCharsFold ls s = foldr (\c tmp -> rmChar c tmp) s ls

myReverse :: [Int] -> [Int]
myReverse ls = foldr (\x tmp -> tmp ++ [x]) [] ls

myElem :: Int -> [Int] -> Bool
myElem x ls = foldr (\xx tmp -> if x == xx then tmp || True else tmp || False) False ls

myUnzip :: [(a, b)] -> ([a], [b])
myUnzip = foldr (\(a, b) (as, bs) -> (a : as, b : bs)) ([], [])

union :: [Int] -> [Int] -> [Int]
union l1 l2 = foldr (\a tmp -> if (myElem a l1 || myElem a l2) && (not (myElem a tmp)) then a : tmp else tmp) [] (l1 ++ l2)

intersect :: [Int] -> [Int] -> [Int]
intersect l1 l2 = foldr (\a tmp -> if myElem a l1 && myElem a l2 && (not (myElem a tmp)) then a : tmp else tmp) [] (l1 ++ l2)

myPermutations :: [Int] -> [[Int]]
myPermutations l1 = let 
    pesteTotX x ls = [take i ls ++ [x] ++ drop i ls | i <- [0 .. length ls]]
    in (
        foldr (\x tmp -> concatMap (pesteTotX x) tmp) [[]] l1
    )
