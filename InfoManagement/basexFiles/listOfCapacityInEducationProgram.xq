let $c := educational_programs/event/capacity(:This query gets the sum of capacity for all the events :)
return <listOfCapacity>
(:where sum is a built function for Xquery:)
{sum($c)}
</listOfCapacity>