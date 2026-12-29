declare function local:getPriceInMil($p as xs:integer?)
as xs:float?{
    let $mil := 1000000
    let $returnVal := $p div 1000000
    return xs:float($returnVal)
};

<milPrice>{local:getPriceInMil(15000000)}</milPrice>