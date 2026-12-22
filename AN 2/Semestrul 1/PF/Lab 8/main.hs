import Data.Maybe (fromJust)
import Data.List (nub)

type Nume = String
data Prop
    = Var Nume
    | F
    | T
    | Not Prop
    | Prop :|: Prop
    | Prop :&: Prop
    | Prop :->: Prop
    | Prop :<->: Prop
    deriving Eq
infixr 2 :|:
infixr 3 :&:
infixr 1 :->:
infixr 1 :<->:

-- ex 1
p1 :: Prop
p1 = (Var "P" :|: Var "Q") :&: (Var "P" :&: Var "Q")

p2 :: Prop
p2 = (Var "P" :|: Var "Q") :&: ((Not (Var "P")) :&: (Not (Var "Q")))

p3 :: Prop
p3 = (Var "P" :&: (Var "Q" :|: Var "R")) :&: ((Not (Var "P") :|: Not (Var "Q")) :&: (Not (Var "P") :|: Not (Var "R")))

-- ex 2
instance Show Prop where
    show (Var n) = n
    show F = "F"
    show T = "T"
    show (Not p) = "(~" ++ show p ++ ")"
    show (p :|: q) = "(" ++ show p ++ "|" ++ show q ++ ")"
    show (p :&: q) = "(" ++ show p ++ "&" ++ show q ++ ")"
    show (p :->: q) = "(" ++ show p ++ "->" ++ show q ++ ")"
    show (p :<->: q) = "(" ++ show p ++ "<->" ++ show q ++ ")"

test_ShowProp :: Bool
test_ShowProp = 
    show (Not (Var "P") :&: Var "Q") == "((~P)&Q)"

type Env = [(Nume, Bool)]

impureLookup :: Eq a => a -> [(a,b)] -> b
impureLookup a = fromJust . lookup a

-- ex3
eval :: Prop -> Env -> Bool
eval (Var n) env = impureLookup n env
eval F _ = False
eval T _ = True
eval (Not p) env = not (eval p env)
eval (p :|: q) env = (eval p env) || (eval q env)
eval (p :&: q) env = (eval p env) && (eval q env)
eval (p :->: q) env = (not (eval p env)) || (eval q env)
eval (p :<->: q) env = (eval p env) == (eval q env)

test_eval = eval (Var "P" :|: Var "Q") [("P", True), ("Q", False)] == True

-- ex4
variabile :: Prop -> [Nume]
variabile (Var n) = [n]
variabile F = []
variabile T = []
variabile (Not p) = variabile p
variabile (p :|: q) = nub (variabile p ++ variabile q)
variabile (p :&: q) = nub (variabile p ++ variabile q)
variabile (p :->: q) = nub (variabile p ++ variabile q)
variabile (p :<->: q) = nub (variabile p ++ variabile q)

test_variabile = variabile (Not (Var "P") :&: Var "Q") == ["P", "Q"]

-- ex5
addNume :: [Env] -> Nume -> [Env]
addNume ls p = [(p, False) : e | e <- ls] ++ [(p, True) : e | e <- ls]

envs :: [Nume] -> [Env]
envs [] = [[]]
envs (h:t) = addNume (envs t) h

-- ex6
satisfiabila :: Prop -> Bool
satisfiabila p = any (eval p) (envs (variabile p))

-- ex7
valida :: Prop -> Bool
valida p = all (eval p) (envs (variabile p))

-- ex9

echivalenta :: Prop -> Prop -> Bool
echivalenta p q = valida (p :<->: q)