#include "Challenge_original.h"
#include <iostream>

// calculates the longitude of every shape contained in the linked list ListaGeo.
// ValorTot: stores the total longitude.
void getTotalLongitude(TipoPunRegDefGeo ListaGeo, TReal& ValorTot)
{
   TReal Valor, IncrX, IncrY; // to calculate a segments length
   TipoPunto PuntoIni, PuntoFin; // to calculate a segment's length
   TipoArco UnArco; // to calculate an arc's length
   TipoPunRegDefGeo PunGeo = ListaGeo; // we create a copy of the first node on the list, to iterate over it 
   ValorTot = 0.0; 
   while (PunGeo != nullptr)
   {
      Valor = 0.0;
      switch (PunGeo->RegGeo.IdentElto) // IdentElto contains an int representing the shape contained in RegGeo
	  {
      	case SegmentoLt:
      	   PuntoIni = PunGeo->RegGeo.UnSegmento.PuntoIni;
      	   PuntoFin = PunGeo->RegGeo.UnSegmento.PuntoFin;
      	   IncrX = PuntoFin.CoordX - PuntoIni.CoordX;
      	   IncrY = PuntoFin.CoordY - PuntoIni.CoordY;
      	   Valor = (sqrt((IncrX * IncrX) + (IncrY * IncrY))); // Pythagoras
      	   break;
      	case ArcoLt:
      	   UnArco = PunGeo->RegGeo.UnArco;
      	   Valor = abs(UnArco.AnguloPaso) * (NuPi / 180.0) * UnArco.Radio; // to calculate an arc's longitude
      	   break;
      	case CirculoLt:
      	   Valor = 2.0 * NuPi * PunGeo->RegGeo.UnCirculo.Radio; // to calculate a circle's longitude
      	   break;
      };
      ValorTot = ValorTot + Valor; // on each iteration we add each shape's longitude
      PunGeo = PunGeo->Siguiente; // we advance to the next element of the linked list
   };
}
