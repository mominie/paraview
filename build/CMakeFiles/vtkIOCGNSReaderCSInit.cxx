#include "vtkABI.h"
#include "vtkClientServerInterpreter.h"

extern "C" { void vtkCGNSFileSeriesReader_Init(vtkClientServerInterpreter*); }
extern "C" { void vtkCGNSReader_Init(vtkClientServerInterpreter*); }
extern "C" { void vtkCONVERGECFDCGNSReader_Init(vtkClientServerInterpreter*); }

extern "C" VTK_ABI_EXPORT void vtkIOCGNSReaderCS_Initialize(vtkClientServerInterpreter* csi)
{
  (void)csi;
  vtkCGNSFileSeriesReader_Init(csi);
  vtkCGNSReader_Init(csi);
  vtkCONVERGECFDCGNSReader_Init(csi);
}
