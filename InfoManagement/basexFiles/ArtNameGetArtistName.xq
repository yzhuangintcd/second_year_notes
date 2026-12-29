(:This query gets the artist name when the Art name is given :)
for $x in NationalArtGallery/ArtGallery/Art
where $x/ArtInfo/ArtName = "Me, Myself and I"
return $x/ArtInfo/@ArtistName