data Tree = Empty -- arbore vid
    | Node Int Tree Tree Tree -- arbore cu valoare de tip Int in radacina
    deriving Show

-- si 3 fii

extree :: Tree
extree = Node 4 (Node 5 Empty Empty Empty) (Node 3 Empty Empty (Node 1 Empty Empty Empty)) Empty

class ArbInfo t where
    level :: t -> Int -- intoarce inaltimea arborelui;

    -- consideram ca un arbore vid are inaltimea 0
    sumval :: t -> Int -- intoarce suma valorilor din arbore
    nrFrunze :: t -> Int -- intoarce nr de frunze al arborelui

instance ArbInfo Tree where
    level Empty = 0
    level (Node _ t1 t2 t3) = 1 + max (level t1) (max (level t2) (level t3)) 

    sumval Empty = 0
    sumval (Node x t1 t2 t3) = x + (sumval t1) + (sumval t2) + (sumval t3)

    nrFrunze Empty = 0
    nrFrunze (Node _ Empty Empty Empty) = 1
    nrFrunze (Node _ t1 t2 t3) = (nrFrunze t1) + (nrFrunze t2) + (nrFrunze t3)


class Scalar a where
    zero :: a
    one :: a
    adds :: a -> a -> a
    mult :: a -> a -> a
    negates :: a -> a
    recips :: a -> a

instance Scalar Double where
    zero = 0
    one = 1
    adds = (+)
    mult = (*)
    negates = negate
    recips = recip

instance Scalar Bool where
    zero = False
    one = True
    adds = (/=)
    mult = (&&)
    negates = id
    recips = id

class (Scalar a) => Vector v a where
    zerov :: v a
    onev :: v a
    addv :: v a -> v a -> v a
    smult :: a -> v a -> v a
    negatev :: v a -> v a

data Vector2D a = Vector2D a a deriving (Show, Eq)

instance Scalar a => Vector Vector2D a where
    zerov = Vector2D zero zero
    onev = Vector2D one one
    addv (Vector2D x1 y1) (Vector2D x2 y2) = Vector2D (adds x1 x2) (adds y1 y2)
    smult k (Vector2D x y) = Vector2D (mult k x) (mult k y)
    negatev (Vector2D x y) = Vector2D (negates x) (negates y)

v1 :: Vector2D Double
v1 = Vector2D 1 2

v2 :: Vector2D Double
v2 = Vector2D 3 (-4)

data Vector3D a = Vector3D a a a deriving (Show, Eq)

instance Scalar a => Vector Vector3D a where
    zerov = Vector3D zero zero zero
    onev  = Vector3D one one one
    addv (Vector3D x1 y1 z1) (Vector3D x2 y2 z2) = Vector3D (adds x1 x2) (adds y1 y2) (adds z1 z2)
    smult k (Vector3D x y z) = Vector3D (mult k x) (mult k y) (mult k z)
    negatev (Vector3D x y z) = Vector3D (negates x) (negates y) (negates z)

w1 :: Vector3D Double
w1 = Vector3D 1 2 3

w2 :: Vector3D Double
w2 = Vector3D 0.5 (-1) 4