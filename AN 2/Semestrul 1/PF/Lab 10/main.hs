import Prelude hiding (lookup)

class Collection c where
    empty :: c key value
    singleton :: key -> value -> c key value
    insert
        :: Ord key
        => key -> value -> c key value -> c key value
    lookup :: Ord key => key -> c key value -> Maybe value
    delete :: Ord key => key -> c key value -> c key value
    keys :: c key value -> [key]
    keys c = map fst (toList c)
    values :: c key value -> [value]
    values c = map snd (toList c)
    toList :: c key value -> [(key, value)]
    fromList :: Ord key => [(key,value)] -> c key value
    fromList [] = empty
    fromList ((k,v):t) = insert k v (fromList t)

newtype PairList k v
    = PairList { getPairList :: [(k, v)] }
    deriving Show

instance Collection PairList where
    empty = PairList []
    singleton k v = PairList[(k,v)]
    insert k v c = PairList ((k,v):getPairList (delete k c))

    lookup _ (PairList []) = Nothing
    lookup k (PairList ((k2, v):t))
        | k == k2 = Just v
        | otherwise = lookup k (PairList t)

    delete _ (PairList []) = PairList []
    delete k (PairList ((k2, v):t))
        | k == k2 = delete k (PairList t)
        | otherwise = PairList ((k2, v) : getPairList (delete k (PairList t)))

    toList (PairList l) = l

data SearchTree key value
    = Empty
    | BNode
        (SearchTree key value) -- elemente cu cheia mai mica
        key -- cheia elementului
        (Maybe value) -- valoarea elementului
        (SearchTree key value) -- elemente cu cheia mai mare
    deriving Show

instance Collection SearchTree where
    empty = Empty
    singleton k v = BNode Empty k (Just v) Empty
    insert k v Empty = BNode Empty k (Just v) Empty
    insert k v (BNode l k2 v2 r)
        | k < k2 = BNode (insert k v l) k2 v2 r
        | k > k2 = BNode l k2 v2 (insert k v r)
        | otherwise = BNode l k2 (Just v) r

    lookup _ Empty = Nothing
    lookup k (BNode l k2 v r)
        | k < k2 = lookup k l
        | k > k2 = lookup k r
        | otherwise = v

    delete _ Empty = Empty
    delete k (BNode l k2 v r)
        | k < k2 = BNode (delete k l) k2 v r
        | k > k2 = BNode l k2 v (delete k r)
        | otherwise = BNode l k2 Nothing r

    toList Empty=[]
    toList (BNode l _ Nothing r) = toList l ++ toList r
    toList (BNode l k (Just v) r) = toList l ++ [(k, v)] ++ toList r

p = fromList [(3,"c"),(1,"a"),(2,"b")] :: PairList Int String
t = fromList [(3,"c"),(1,"a"),(2,"b"),(5,"e")] :: SearchTree Int String
d = delete 3 t