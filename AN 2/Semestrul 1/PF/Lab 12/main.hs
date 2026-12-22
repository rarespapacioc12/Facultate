newtype Identity a = Identity a
  deriving Show

data Pair a = Pair a a
  deriving Show

data Constant a b = Constant b
  deriving Show

data Two a b = Two a b
  deriving Show

data Three a b c = Three a b c
  deriving Show

data Three' a b = Three' a b b
  deriving Show

data Four a b c d = Four a b c d
  deriving Show

data Four'' a b = Four'' a a a b
  deriving Show

data Quant a b = Finance | Desk a | Bloor b
  deriving Show

data LiftItOut f a = LiftItOut (f a)

data Parappa f g a = DaWrappa (f a) (g a)

data IgnoreOne f g a b = IgnoringSomething (f a) (g b)

data Notorious g o a t = Notorious (g o) (g a) (g t)

data GoatLord a = NoGoat | OneGoat a | MoreGoats (GoatLord a) (GoatLord a) (GoatLord a)
  deriving Show

data TalkToMe a = Halt | Print String a | Read (String -> a)

instance Functor Identity where
  fmap f (Identity x) = Identity (f x)

instance Functor Pair where
  fmap f (Pair x y) = Pair (f x) (f y)

instance Functor (Constant a) where
  fmap f (Constant x) = Constant (f x)

instance Functor (Two a) where
  fmap f (Two x y) = Two x (f y)

instance Functor (Three a b) where
  fmap f (Three x y z) = Three x y (f z)

instance Functor (Three' a) where
  fmap f (Three' x y z) = Three' x (f y) (f z)

instance Functor (Four a b c) where
  fmap f (Four x y z t) = Four x y z (f t)

instance Functor (Four'' a) where
  fmap f (Four'' x y z t) = Four'' x y z (f t)

instance Functor (Quant a) where
  fmap _ Finance = Finance
  fmap _ (Desk x) = Desk x
  fmap f (Bloor y) = Bloor (f y)

instance Functor f => Functor (LiftItOut f) where
  fmap h (LiftItOut x) = LiftItOut (fmap h x)

instance (Functor f, Functor g) => Functor (Parappa f g) where
  fmap h (DaWrappa x y) = DaWrappa (fmap h x) (fmap h y)

instance Functor g => Functor (IgnoreOne f g a) where
  fmap h (IgnoringSomething x y) = IgnoringSomething x (fmap h y)

instance Functor g => Functor (Notorious g o a) where
  fmap h (Notorious x y z) = Notorious x y (fmap h z)

instance Functor GoatLord where
  fmap _ NoGoat = NoGoat
  fmap f (OneGoat x) = OneGoat (f x)
  fmap f (MoreGoats x y z) = MoreGoats (fmap f x) (fmap f y) (fmap f z)

instance Functor TalkToMe where
  fmap _ Halt = Halt
  fmap f (Print s x) = Print s (f x)
  fmap f (Read g) = Read (f . g)