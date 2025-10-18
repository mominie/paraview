#include "vtkABI.h"
#include "vtkClientServerInterpreter.h"

extern "C" { void vtkIOMovieConfigure_Init(vtkClientServerInterpreter*); }
extern "C" { void vtkGenericMovieWriter_Init(vtkClientServerInterpreter*); }

extern "C" VTK_ABI_EXPORT void vtkIOMovieCS_Initialize(vtkClientServerInterpreter* csi)
{
  (void)csi;
  vtkIOMovieConfigure_Init(csi);
  vtkGenericMovieWriter_Init(csi);
}
