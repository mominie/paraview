#include "vtkABI.h"
#include "vtkClientServerInterpreter.h"

extern "C" { void vtkAbstractContextBufferId_Init(vtkClientServerInterpreter*); }
extern "C" { void vtkAbstractContextItem_Init(vtkClientServerInterpreter*); }
extern "C" { void vtkBlockItem_Init(vtkClientServerInterpreter*); }
extern "C" { void vtkBrush_Init(vtkClientServerInterpreter*); }
extern "C" { void vtkContext2D_Init(vtkClientServerInterpreter*); }
extern "C" { void vtkContext3D_Init(vtkClientServerInterpreter*); }
extern "C" { void vtkContextActor_Init(vtkClientServerInterpreter*); }
extern "C" { void vtkContextClip_Init(vtkClientServerInterpreter*); }
extern "C" { void vtkContextDevice2D_Init(vtkClientServerInterpreter*); }
extern "C" { void vtkContextDevice3D_Init(vtkClientServerInterpreter*); }
extern "C" { void vtkContextItem_Init(vtkClientServerInterpreter*); }
extern "C" { void vtkContextKeyEvent_Init(vtkClientServerInterpreter*); }
extern "C" { void vtkContextMapper2D_Init(vtkClientServerInterpreter*); }
extern "C" { void vtkContextMouseEvent_Init(vtkClientServerInterpreter*); }
extern "C" { void vtkContextScene_Init(vtkClientServerInterpreter*); }
extern "C" { void vtkContextTransform_Init(vtkClientServerInterpreter*); }
extern "C" { void vtkImageItem_Init(vtkClientServerInterpreter*); }
extern "C" { void vtkLabeledContourPolyDataItem_Init(vtkClientServerInterpreter*); }
extern "C" { void vtkMarkerUtilities_Init(vtkClientServerInterpreter*); }
extern "C" { void vtkPen_Init(vtkClientServerInterpreter*); }
extern "C" { void vtkPolyDataItem_Init(vtkClientServerInterpreter*); }
extern "C" { void vtkPropItem_Init(vtkClientServerInterpreter*); }
extern "C" { void vtkTooltipItem_Init(vtkClientServerInterpreter*); }

extern "C" VTK_ABI_EXPORT void vtkRenderingContext2DCS_Initialize(vtkClientServerInterpreter* csi)
{
  (void)csi;
  vtkAbstractContextBufferId_Init(csi);
  vtkAbstractContextItem_Init(csi);
  vtkBlockItem_Init(csi);
  vtkBrush_Init(csi);
  vtkContext2D_Init(csi);
  vtkContext3D_Init(csi);
  vtkContextActor_Init(csi);
  vtkContextClip_Init(csi);
  vtkContextDevice2D_Init(csi);
  vtkContextDevice3D_Init(csi);
  vtkContextItem_Init(csi);
  vtkContextKeyEvent_Init(csi);
  vtkContextMapper2D_Init(csi);
  vtkContextMouseEvent_Init(csi);
  vtkContextScene_Init(csi);
  vtkContextTransform_Init(csi);
  vtkImageItem_Init(csi);
  vtkLabeledContourPolyDataItem_Init(csi);
  vtkMarkerUtilities_Init(csi);
  vtkPen_Init(csi);
  vtkPolyDataItem_Init(csi);
  vtkPropItem_Init(csi);
  vtkTooltipItem_Init(csi);
}
