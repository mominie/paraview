#include "vtkABI.h"
#include "vtkClientServerInterpreter.h"

extern "C" { void vtkImageFileSeriesReader_Init(vtkClientServerInterpreter*); }
extern "C" { void vtkRawImageFileSeriesReader_Init(vtkClientServerInterpreter*); }

extern "C" VTK_ABI_EXPORT void vtkPVVTKExtensionsIOImageCS_Initialize(vtkClientServerInterpreter* csi)
{
  (void)csi;
  vtkImageFileSeriesReader_Init(csi);
  vtkRawImageFileSeriesReader_Init(csi);
}
