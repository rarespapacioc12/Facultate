data Fruct
    = Mar String Bool
    | Portocala String Int

ionatanFaraVierme = Mar "Ionatan" False
goldenCuVierme = Mar "Golden Delicious" True
portocalaSicilia10 = Portocala "Sanguinello" 10
listaFructe = [Mar "Ionatan" False,
                Portocala "Sanguinello" 10,
                Portocala "Valencia" 22,
                Mar "Golden Delicious" True,
                Portocala "Sanguinello" 15,
                Portocala "Moro" 12,
                Portocala "Tarocco" 3,
                Portocala "Moro" 12,
                Portocala "Valencia" 2,
                Mar "Golden Delicious" False,
                Mar "Golden" False,
                Mar "Golden" True]

eMar :: Fruct -> Bool
eMar (Mar x y) = True
eMar (Portocala x y) = False

ePortocalaDeSicilia :: Fruct -> Bool
ePortocalaDeSicilia (Portocala x y) =
    if x == "Tarocco" || x == "Moro" || x == "Sanguinello" 
        then True
    else 
        False
ePortocalaDeSicilia (Mar x y) = False

nrFeliiSicilia :: [Fruct] -> Int
nrFeliiSicilia ((Portocala x y):t)
    | length t == 0 && ePortocalaDeSicilia (Portocala x y) = y
    | length t == 0 && not (ePortocalaDeSicilia (Portocala x y)) = 0
    | ePortocalaDeSicilia (Portocala x y) = y + nrFeliiSicilia t
    | otherwise = nrFeliiSicilia t

nrFeliiSicilia ((Mar x y):t)
    | length t == 0 = 0
    | otherwise = nrFeliiSicilia t

nrMereViermi :: [Fruct] -> Int
nrMereViermi ((Mar x y):t)
    | length t == 0 && y == True = 1
    | length t == 0 && y == False = 0
    | y == True = 1 + nrMereViermi t
    | otherwise = nrMereViermi t

nrMereViermi ((Portocala x y):t)
    | length t == 0 = 0
    | otherwise = nrMereViermi t

type NumeA = String
type Rasa = String
data Animal = Pisica NumeA | Caine NumeA Rasa
    deriving Show

vorbeste :: Animal -> String
vorbeste (Caine _ _) = "Woof!"
vorbeste (Pisica _) = "Meow!"

rasa :: Animal -> Maybe String
rasa (Caine _ y) = Just y
rasa (Pisica _) = Nothing

data Linie = L [Int]
    deriving Show
data Matrice = M [Linie]
    deriving Show



verifica :: Matrice -> Int -> Bool
verifica (M ls) n = foldr (\(L xs) acc -> sum xs == n && acc) True ls

doarPozN :: Matrice -> Int -> Bool
doarPozN (M ls) n = all (\(L xs) -> length xs /= n || all (> 0) xs) ls

corect :: Matrice -> Bool
corect (M []) = True
corect (M (L xs : ls)) = all (\(L ys) -> length ys == length xs) ls

data Coord = P Float Float
    deriving Show
data Orientare = N | E | S | V | NE | SE | SV | NV
    deriving Show
data Turtle = T Coord Orientare
    deriving Show

data Action = Step | Turn

data Command = Do Action | Repeat Action Int

deplasare :: Orientare -> (Float, Float)
deplasare N  = (0, 1)
deplasare NE = (1, 1)
deplasare E  = (1, 0)
deplasare SE = (1, -1)
deplasare S  = (0, -1)
deplasare SV = (-1, -1)
deplasare V  = (-1, 0)
deplasare NV = (-1, 1)

roteste :: Orientare -> Orientare
roteste N  = NE
roteste NE = E
roteste E  = SE
roteste SE = S
roteste S  = SV
roteste SV = V
roteste V  = NV
roteste NV = N

aplica :: Action -> Turtle -> Turtle
aplica Step (T (P x y) o) = T (P (x + dx) (y + dy)) o
  where (dx, dy) = deplasare o
aplica Turn (T c o)       = T c (roteste o)

repeta :: Int -> Action -> Turtle -> Turtle
repeta n _ t | n <= 0 = t
repeta n a t = repeta (n - 1) a (aplica a t)

executa :: Turtle -> Command -> Turtle
executa t (Do a)       = aplica a t
executa t (Repeat a n) = repeta n a t

getPizza :: Turtle -> [Command] -> Coord
getPizza t cs = c
  where T c _ = foldl executa t cs