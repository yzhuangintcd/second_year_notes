declare function local:getLastName($p as xs:string)
as xs:string{
    let $returnString := (fn:tokenize($p, '\s+')[last()])
    
    return $returnString
};

<lastName>{local:getLastName("Sir Joshua Reynolds")}</lastName>