#include "vtkABI.h"
#include "vtkClientServerInterpreter.h"

extern "C" { void vtkPrismSESAMEFileSeriesReader_Init(vtkClientServerInterpreter*); }
extern "C" { void vtkPrismSESAMEReader_Init(vtkClientServerInterpreter*); }

extern "C" VTK_ABI_EXPORT void vtkPrismReadersCS_Initialize(vtkClientServerInterpreter* csi)
{
  (void)csi;
  vtkPrismSESAMEFileSeriesReader_Init(csi);
  vtkPrismSESAMEReader_Init(csi);
}
