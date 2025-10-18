#include "vtkABI.h"
#include "vtkClientServerInterpreter.h"

extern "C" { void vtkMetaImporter_Init(vtkClientServerInterpreter*); }

extern "C" VTK_ABI_EXPORT void vtkPVVTKExtensionsIOImportCS_Initialize(vtkClientServerInterpreter* csi)
{
  (void)csi;
  vtkMetaImporter_Init(csi);
}
