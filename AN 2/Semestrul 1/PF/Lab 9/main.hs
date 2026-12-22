data Expr = Const Int -- integer constant
        | Expr :+: Expr -- addition
        | Expr :*: Expr -- multiplication
        deriving Eq
data Operation = Add | Mult deriving (Eq, Show)
data Tree = Lf Int -- leaf
        | Node Operation Tree Tree -- branch
        deriving (Eq, Show)

instance Show Expr where
    show (Const x) = show x
    show (e1 :+: e2) = "(" ++ show e1 ++ "+" ++ show e2 ++ ")"
    show (e1 :*: e2) = "(" ++ show e1 ++ "*" ++ show e2 ++ ")"

evalExp :: Expr -> Int
evalExp (Const x) = x
evalExp (e1 :+: e2) = (evalExp e1) + (evalExp e2)
evalExp (e1 :*: e2) = (evalExp e1) * (evalExp e2)

evalArb :: Tree -> Int
evalArb (Lf x) = x
evalArb (Node Add t1 t2) = (evalArb t1) + (evalArb t2)
evalArb (Node Mult t1 t2) = (evalArb t1) * (evalArb t2)

exprToArb :: Expr -> Tree
exprToArb (Const x) = Lf x
exprToArb (e1 :+: e2) = Node Add (exprToArb e1) (exprToArb e2)
exprToArb (e1 :*: e2) = Node Mult (exprToArb e1) (exprToArb e2) 

data Punct = Pt [Int]
data Arb = Vid | F Int | N Arb Arb
            deriving Show
class ToFromArb a where
    toArb :: a -> Arb
    fromArb :: Arb -> a

instance Show Punct where
    show (Pt xs) = "(" ++ showList xs ++ ")"
        where
            showList [] = ""
            showList [x] = show x
            showList (h:t) = show h ++ ", " ++ showList t

instance ToFromArb Punct where
    toArb (Pt xs) = foldr (\x acc -> N (F x) acc) Vid xs
    fromArb arb = Pt (frontiera arb)
        where
            frontiera Vid = []
            frontiera (F x) = [x]
            frontiera (N st dr) = frontiera st ++ frontiera dr


data Geo a = Square a | Rectangle a a | Circle a
    deriving Show

class GeoOps g where
    perimeter :: (Floating a) => g a -> a
    area :: (Floating a) => g a -> a

instance GeoOps Geo where
    perimeter (Square l) = 4 * l
    perimeter (Rectangle l w) = 2 * (l + w)
    perimeter (Circle r) = 2 * pi * r
    area (Square l) = l * l
    area (Rectangle l w) = l * w
    area (Circle r) = pi * r * r

instance (Floating a, Eq a) => Eq (Geo a) where
    x == y = perimeter x == perimeter y