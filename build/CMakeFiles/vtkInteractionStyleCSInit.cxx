#include "vtkABI.h"
#include "vtkClientServerInterpreter.h"

extern "C" { void vtkInteractorStyleDrawPolygon_Init(vtkClientServerInterpreter*); }
extern "C" { void vtkInteractorStyleFlight_Init(vtkClientServerInterpreter*); }
extern "C" { void vtkInteractorStyleImage_Init(vtkClientServerInterpreter*); }
extern "C" { void vtkInteractorStyleJoystickActor_Init(vtkClientServerInterpreter*); }
extern "C" { void vtkInteractorStyleJoystickCamera_Init(vtkClientServerInterpreter*); }
extern "C" { void vtkInteractorStyleMultiTouchCamera_Init(vtkClientServerInterpreter*); }
extern "C" { void vtkInteractorStyleRubberBand2D_Init(vtkClientServerInterpreter*); }
extern "C" { void vtkInteractorStyleRubberBand3D_Init(vtkClientServerInterpreter*); }
extern "C" { void vtkInteractorStyleRubberBandPick_Init(vtkClientServerInterpreter*); }
extern "C" { void vtkInteractorStyleRubberBandZoom_Init(vtkClientServerInterpreter*); }
extern "C" { void vtkInteractorStyleTerrain_Init(vtkClientServerInterpreter*); }
extern "C" { void vtkInteractorStyleTrackball_Init(vtkClientServerInterpreter*); }
extern "C" { void vtkInteractorStyleTrackballActor_Init(vtkClientServerInterpreter*); }
extern "C" { void vtkInteractorStyleTrackballCamera_Init(vtkClientServerInterpreter*); }
extern "C" { void vtkInteractorStyleUnicam_Init(vtkClientServerInterpreter*); }
extern "C" { void vtkInteractorStyleUser_Init(vtkClientServerInterpreter*); }
extern "C" { void vtkInteractorStyleSwitch_Init(vtkClientServerInterpreter*); }
extern "C" { void vtkParallelCoordinatesInteractorStyle_Init(vtkClientServerInterpreter*); }

extern "C" VTK_ABI_EXPORT void vtkInteractionStyleCS_Initialize(vtkClientServerInterpreter* csi)
{
  (void)csi;
  vtkInteractorStyleDrawPolygon_Init(csi);
  vtkInteractorStyleFlight_Init(csi);
  vtkInteractorStyleImage_Init(csi);
  vtkInteractorStyleJoystickActor_Init(csi);
  vtkInteractorStyleJoystickCamera_Init(csi);
  vtkInteractorStyleMultiTouchCamera_Init(csi);
  vtkInteractorStyleRubberBand2D_Init(csi);
  vtkInteractorStyleRubberBand3D_Init(csi);
  vtkInteractorStyleRubberBandPick_Init(csi);
  vtkInteractorStyleRubberBandZoom_Init(csi);
  vtkInteractorStyleTerrain_Init(csi);
  vtkInteractorStyleTrackball_Init(csi);
  vtkInteractorStyleTrackballActor_Init(csi);
  vtkInteractorStyleTrackballCamera_Init(csi);
  vtkInteractorStyleUnicam_Init(csi);
  vtkInteractorStyleUser_Init(csi);
  vtkInteractorStyleSwitch_Init(csi);
  vtkParallelCoordinatesInteractorStyle_Init(csi);
}
