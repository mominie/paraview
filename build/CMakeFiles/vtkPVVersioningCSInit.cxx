#include "vtkABI.h"
#include "vtkClientServerInterpreter.h"

extern "C" { void vtkParaViewDeprecation_Init(vtkClientServerInterpreter*); }
extern "C" { void vtkPVVersion_Init(vtkClientServerInterpreter*); }
extern "C" { void vtkPVVersionQuick_Init(vtkClientServerInterpreter*); }

extern "C" VTK_ABI_EXPORT void vtkPVVersioningCS_Initialize(vtkClientServerInterpreter* csi)
{
  (void)csi;
  vtkParaViewDeprecation_Init(csi);
  vtkPVVersion_Init(csi);
  vtkPVVersionQuick_Init(csi);
}
