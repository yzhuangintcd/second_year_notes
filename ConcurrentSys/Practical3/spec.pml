ltl spec1 { (a == 12)}
ltl spec2 { <>((a == 12))}
ltl spec3 { ((a == 0) U (a == 12))}
ltl spec4 { ((a == 0) U []((a == 12)))}
ltl spec5 { (n == 15)}
ltl spec6 { ((s == 12) U ((s == 11) || (s == 8)))}
ltl spec7 { (<>((s == 11)) -> (<>((s == 8)) && [](!((s == 9)))))}
ltl spec8 { (<>((s == 8)) -> (<>((s == 9)) && [](!((s == 8)))))}
ltl spec9 { <>((c == 6))}
ltl spec10 { ((r == 0) U []((r == 7)))}
ltl spec11 { (<>((r < 8)) && []((r > 8)))}
ltl spec12 { ((x == 15) U (x == 6))}
ltl spec13 { (<>((x == 6)) U <>((x == 4)))}
ltl spec14 { (<>((x == 4)) U <>((x == 7)))}
ltl spec15 { (<>((x == 7)) U <>((x == 12)))}
ltl spec16 { ((z == 0) U (z == 4))}
ltl spec17 { (g == 11)}
ltl spec18 { <>((g == 8))}
ltl spec19 { ((x > 0) U (g == 8))}
ltl spec20 { ((x > 0) U []((g == 9)))}
