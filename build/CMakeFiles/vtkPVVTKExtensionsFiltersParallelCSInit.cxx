#include "vtkABI.h"
#include "vtkClientServerInterpreter.h"

extern "C" { void vtkPVGenerateProcessIds_Init(vtkClientServerInterpreter*); }
extern "C" { void vtkPVRemoveGhosts_Init(vtkClientServerInterpreter*); }

extern "C" VTK_ABI_EXPORT void vtkPVVTKExtensionsFiltersParallelCS_Initialize(vtkClientServerInterpreter* csi)
{
  (void)csi;
  vtkPVGenerateProcessIds_Init(csi);
  vtkPVRemoveGhosts_Init(csi);
}
