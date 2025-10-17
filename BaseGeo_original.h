#pragma once

#define NuPi 3.14159265359

typedef double TReal; // the type of data we are going to use

typedef struct TPoint2D // defines TipoPunto, which is used in several shape structs
{
   TReal CoordX, CoordY, CoordZ; // we don't need a Z axis in a 2D shape
} TipoPunto, * TipoPunPunto; 

typedef struct TSegment2D // we just need two points to calculate a segments length
{
   TipoPunto PuntoIni, PuntoFin;
} TipoSegmento;

typedef struct TArc2D // we only use AnguloPaso and Radio
{	
   TipoPunto PuntoCentro, PuntoIni, PuntoFin;
   TReal Radio, AnguloIni, AnguloPaso;
} TipoArco;

typedef struct TCircle2D // we only use Radio
{
   TipoPunto Centro;
   TReal Radio;
} TipoCircunferencia;

typedef struct TLine2D // a straight line doesn't have a finite longitude unless stated otherwise. But then it would be a segment
{
   TipoPunto UnPunto;
   TReal Angulo;
} TipoRecta;

typedef enum TipoElto // by default the compiler assigns an int to each element on an enum, in order starting from zero  
{
   PuntoLt, SegmentoLt, ArcoLt, RectaLt, CirculoLt,
   NuloLt
} TipoIdentEltoGeo;

struct TCurve2D // its called TCurve2D beacuse each of the previous shapes can be described as a curve
{
   TipoIdentEltoGeo IdentElto; // we use it to distinguish which shape is on TCurve2D each time (0 = PuntoLt = TipoPunto, etc...)
   union //union can only hold one of its types each time
   {
      TipoPunto UnPunto;
      TipoSegmento UnSegmento;
      TipoArco UnArco;
      TipoRecta UnaRecta;
      TipoCircunferencia UnCirculo;
   };
};

typedef struct TRegDefGeo // we use it to generate a linked list containing TCurve2D structs
{
   struct TRegDefGeo * Siguiente, * Anterior;
   TCurve2D RegGeo;
} TipoRegDefGeo, * TipoPunRegDefGeo;
