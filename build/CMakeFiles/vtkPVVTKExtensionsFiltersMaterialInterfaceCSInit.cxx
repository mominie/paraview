#include "vtkABI.h"
#include "vtkClientServerInterpreter.h"

extern "C" { void vtkMaterialInterfaceIdListItem_Init(vtkClientServerInterpreter*); }
extern "C" { void vtkMaterialInterfaceUtilities_Init(vtkClientServerInterpreter*); }
extern "C" { void vtkIntersectFragments_Init(vtkClientServerInterpreter*); }
extern "C" { void vtkMaterialInterfaceCommBuffer_Init(vtkClientServerInterpreter*); }
extern "C" { void vtkMaterialInterfaceFilter_Init(vtkClientServerInterpreter*); }
extern "C" { void vtkMaterialInterfaceIdList_Init(vtkClientServerInterpreter*); }
extern "C" { void vtkMaterialInterfacePieceLoading_Init(vtkClientServerInterpreter*); }
extern "C" { void vtkMaterialInterfacePieceTransaction_Init(vtkClientServerInterpreter*); }
extern "C" { void vtkMaterialInterfacePieceTransactionMatrix_Init(vtkClientServerInterpreter*); }
extern "C" { void vtkMaterialInterfaceProcessLoading_Init(vtkClientServerInterpreter*); }
extern "C" { void vtkMaterialInterfaceProcessRing_Init(vtkClientServerInterpreter*); }
extern "C" { void vtkMaterialInterfaceToProcMap_Init(vtkClientServerInterpreter*); }

extern "C" VTK_ABI_EXPORT void vtkPVVTKExtensionsFiltersMaterialInterfaceCS_Initialize(vtkClientServerInterpreter* csi)
{
  (void)csi;
  vtkMaterialInterfaceIdListItem_Init(csi);
  vtkMaterialInterfaceUtilities_Init(csi);
  vtkIntersectFragments_Init(csi);
  vtkMaterialInterfaceCommBuffer_Init(csi);
  vtkMaterialInterfaceFilter_Init(csi);
  vtkMaterialInterfaceIdList_Init(csi);
  vtkMaterialInterfacePieceLoading_Init(csi);
  vtkMaterialInterfacePieceTransaction_Init(csi);
  vtkMaterialInterfacePieceTransactionMatrix_Init(csi);
  vtkMaterialInterfaceProcessLoading_Init(csi);
  vtkMaterialInterfaceProcessRing_Init(csi);
  vtkMaterialInterfaceToProcMap_Init(csi);
}
