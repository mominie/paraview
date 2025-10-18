// python wrapper for vtkContext2DScalarBarActor
//
#define VTK_WRAPPING_CXX
#define VTK_STREAMS_FWD_ONLY
#include "vtkPythonArgs.h"
#include "vtkPythonOverload.h"
#include <cstddef>
#include <sstream>
#include "vtkVariant.h"
#include "vtkIndent.h"
#include "vtkRect.h"
#include "vtkContext2DScalarBarActor.h"

#if defined(PYTHON_PACKAGE)
#define PYTHON_PACKAGE_SCOPE PYTHON_PACKAGE "."
#else
#define PYTHON_PACKAGE_SCOPE
#endif

extern "C" { VTK_ABI_EXPORT void PyVTKAddFile_vtkContext2DScalarBarActor(PyObject *dict); }
extern "C" { PyObject *PyvtkContext2DScalarBarActor_ClassNew(); }

#ifdef VTK_PYTHON_NEEDS_DEPRECATION_WARNING_SUPPRESSION
#pragma GCC diagnostic ignored "-Wdeprecated-declarations"
#endif

static PyTypeObject PyvtkContext2DScalarBarActor_OutOfRangeType_Type = {
  PyVarObject_HEAD_INIT(&PyType_Type, 0)
  PYTHON_PACKAGE_SCOPE "vtkRemotingViews.vtkContext2DScalarBarActor.OutOfRangeType", // tp_name
  sizeof(PyLongObject), // tp_basicsize
  0, // tp_itemsize
  nullptr, // tp_dealloc
#if PY_VERSION_HEX >= 0x03080000
  0, // tp_vectorcall_offset
#else
  nullptr, // tp_print
#endif
  nullptr, // tp_getattr
  nullptr, // tp_setattr
  nullptr, // tp_compare
  nullptr, // tp_repr
  nullptr, // tp_as_number
  nullptr, // tp_as_sequence
  nullptr, // tp_as_mapping
  nullptr, // tp_hash
  nullptr, // tp_call
  nullptr, // tp_str
  nullptr, // tp_getattro
  nullptr, // tp_setattro
  nullptr, // tp_as_buffer
  Py_TPFLAGS_DEFAULT
#if PY_VERSION_HEX >= 0x030A0000
    | Py_TPFLAGS_DISALLOW_INSTANTIATION
#endif
  , // tp_flags
  nullptr, // tp_doc
  nullptr, // tp_traverse
  nullptr, // tp_clear
  nullptr, // tp_richcompare
  0, // tp_weaklistoffset
  nullptr, // tp_iter
  nullptr, // tp_iternext
  nullptr, // tp_methods
  nullptr, // tp_members
  nullptr, // tp_getset
  &PyLong_Type, // tp_base
  nullptr, // tp_dict
  nullptr, // tp_descr_get
  nullptr, // tp_descr_set
  0, // tp_dictoffset
  nullptr, // tp_init
  nullptr, // tp_alloc
  nullptr, // tp_new
  PyObject_Del, // tp_free
  nullptr, // tp_is_gc
  nullptr, // tp_bases
  nullptr, // tp_mro
  nullptr, // tp_cache
  nullptr, // tp_subclasses
  nullptr, // tp_weaklist
  VTK_WRAP_PYTHON_SUPPRESS_UNINITIALIZED
};

template<class T>
PyObject *PyvtkContext2DScalarBarActor_OutOfRangeType_FromEnum(T val)
{
  return PyVTKEnum_New(&PyvtkContext2DScalarBarActor_OutOfRangeType_Type, static_cast<int>(val));
}


static PyObject *
PyvtkContext2DScalarBarActor_IsTypeOf(PyObject * /*unused*/, PyObject *args)
{
  vtkPythonArgs ap(args, "IsTypeOf");

  const char *temp0 = nullptr;
  PyObject *result = nullptr;

  if (ap.CheckArgCount(1) &&
      ap.GetValue(temp0))
  {
    int tempr = vtkContext2DScalarBarActor::IsTypeOf(temp0);

    if (!ap.ErrorOccurred())
    {
      result = ap.BuildValue(tempr);
    }
  }

  return result;
}


static PyObject *
PyvtkContext2DScalarBarActor_IsA(PyObject *self, PyObject *args)
{
  vtkPythonArgs ap(self, args, "IsA");
  vtkObjectBase *vp = ap.GetSelfPointer(self, args);
  vtkContext2DScalarBarActor *op = static_cast<vtkContext2DScalarBarActor *>(vp);

  const char *temp0 = nullptr;
  PyObject *result = nullptr;

  if (op && ap.CheckArgCount(1) &&
      ap.GetValue(temp0))
  {
    int tempr = (ap.IsBound() ?
      op->IsA(temp0) :
      op->vtkContext2DScalarBarActor::IsA(temp0));

    if (!ap.ErrorOccurred())
    {
      result = ap.BuildValue(tempr);
    }
  }

  return result;
}


static PyObject *
PyvtkContext2DScalarBarActor_SafeDownCast(PyObject * /*unused*/, PyObject *args)
{
  vtkPythonArgs ap(args, "SafeDownCast");

  vtkObjectBase *temp0 = nullptr;
  PyObject *result = nullptr;

  if (ap.CheckArgCount(1) &&
      ap.GetVTKObject(temp0, "vtkObjectBase"))
  {
    vtkContext2DScalarBarActor *tempr = vtkContext2DScalarBarActor::SafeDownCast(temp0);

    if (!ap.ErrorOccurred())
    {
      result = ap.BuildVTKObject(tempr);
    }
  }

  return result;
}


static PyObject *
PyvtkContext2DScalarBarActor_NewInstance(PyObject *self, PyObject *args)
{
  vtkPythonArgs ap(self, args, "NewInstance");
  vtkObjectBase *vp = ap.GetSelfPointer(self, args);
  vtkContext2DScalarBarActor *op = static_cast<vtkContext2DScalarBarActor *>(vp);

  PyObject *result = nullptr;

  if (op && ap.CheckArgCount(0))
  {
    vtkContext2DScalarBarActor *tempr = (ap.IsBound() ?
      op->NewInstance() :
      op->vtkContext2DScalarBarActor::NewInstance());

    if (!ap.ErrorOccurred())
    {
      result = ap.BuildVTKObject(tempr);
      if (result && PyVTKObject_Check(result))
      {
        PyVTKObject_GetObject(result)->UnRegister(nullptr);
        PyVTKObject_SetFlag(result, VTK_PYTHON_IGNORE_UNREGISTER, 1);
      }
    }
    else if (tempr != nullptr)
    {
      ap.DeleteVTKObject(tempr);
    }
  }

  return result;
}


static PyObject *
PyvtkContext2DScalarBarActor_GetNumberOfGenerationsFromBaseType(PyObject * /*unused*/, PyObject *args)
{
  vtkPythonArgs ap(args, "GetNumberOfGenerationsFromBaseType");

  const char *temp0 = nullptr;
  PyObject *result = nullptr;

  if (ap.CheckArgCount(1) &&
      ap.GetValue(temp0))
  {
    long long tempr = vtkContext2DScalarBarActor::GetNumberOfGenerationsFromBaseType(temp0);

    if (!ap.ErrorOccurred())
    {
      result = ap.BuildValue(tempr);
    }
  }

  return result;
}


static PyObject *
PyvtkContext2DScalarBarActor_GetNumberOfGenerationsFromBase(PyObject *self, PyObject *args)
{
  vtkPythonArgs ap(self, args, "GetNumberOfGenerationsFromBase");
  vtkObjectBase *vp = ap.GetSelfPointer(self, args);
  vtkContext2DScalarBarActor *op = static_cast<vtkContext2DScalarBarActor *>(vp);

  const char *temp0 = nullptr;
  PyObject *result = nullptr;

  if (op && ap.CheckArgCount(1) &&
      ap.GetValue(temp0))
  {
    long long tempr = (ap.IsBound() ?
      op->GetNumberOfGenerationsFromBase(temp0) :
      op->vtkContext2DScalarBarActor::GetNumberOfGenerationsFromBase(temp0));

    if (!ap.ErrorOccurred())
    {
      result = ap.BuildValue(tempr);
    }
  }

  return result;
}


static PyObject *
PyvtkContext2DScalarBarActor_GetTitleJustification(PyObject *self, PyObject *args)
{
  vtkPythonArgs ap(self, args, "GetTitleJustification");
  vtkObjectBase *vp = ap.GetSelfPointer(self, args);
  vtkContext2DScalarBarActor *op = static_cast<vtkContext2DScalarBarActor *>(vp);

  PyObject *result = nullptr;

  if (op && ap.CheckArgCount(0))
  {
    int tempr = (ap.IsBound() ?
      op->GetTitleJustification() :
      op->vtkContext2DScalarBarActor::GetTitleJustification());

    if (!ap.ErrorOccurred())
    {
      result = ap.BuildValue(tempr);
    }
  }

  return result;
}


static PyObject *
PyvtkContext2DScalarBarActor_SetTitleJustification(PyObject *self, PyObject *args)
{
  vtkPythonArgs ap(self, args, "SetTitleJustification");
  vtkObjectBase *vp = ap.GetSelfPointer(self, args);
  vtkContext2DScalarBarActor *op = static_cast<vtkContext2DScalarBarActor *>(vp);

  int temp0;
  PyObject *result = nullptr;

  if (op && ap.CheckArgCount(1) &&
      ap.GetValue(temp0))
  {
    if (ap.IsBound())
    {
      op->SetTitleJustification(temp0);
    }
    else
    {
      op->vtkContext2DScalarBarActor::SetTitleJustification(temp0);
    }

    if (!ap.ErrorOccurred())
    {
      result = ap.BuildNone();
    }
  }

  return result;
}


static PyObject *
PyvtkContext2DScalarBarActor_GetTitleJustificationMinValue(PyObject *self, PyObject *args)
{
  vtkPythonArgs ap(self, args, "GetTitleJustificationMinValue");
  vtkObjectBase *vp = ap.GetSelfPointer(self, args);
  vtkContext2DScalarBarActor *op = static_cast<vtkContext2DScalarBarActor *>(vp);

  PyObject *result = nullptr;

  if (op && ap.CheckArgCount(0))
  {
    int tempr = (ap.IsBound() ?
      op->GetTitleJustificationMinValue() :
      op->vtkContext2DScalarBarActor::GetTitleJustificationMinValue());

    if (!ap.ErrorOccurred())
    {
      result = ap.BuildValue(tempr);
    }
  }

  return result;
}


static PyObject *
PyvtkContext2DScalarBarActor_GetTitleJustificationMaxValue(PyObject *self, PyObject *args)
{
  vtkPythonArgs ap(self, args, "GetTitleJustificationMaxValue");
  vtkObjectBase *vp = ap.GetSelfPointer(self, args);
  vtkContext2DScalarBarActor *op = static_cast<vtkContext2DScalarBarActor *>(vp);

  PyObject *result = nullptr;

  if (op && ap.CheckArgCount(0))
  {
    int tempr = (ap.IsBound() ?
      op->GetTitleJustificationMaxValue() :
      op->vtkContext2DScalarBarActor::GetTitleJustificationMaxValue());

    if (!ap.ErrorOccurred())
    {
      result = ap.BuildValue(tempr);
    }
  }

  return result;
}


static PyObject *
PyvtkContext2DScalarBarActor_SetForceHorizontalTitle(PyObject *self, PyObject *args)
{
  vtkPythonArgs ap(self, args, "SetForceHorizontalTitle");
  vtkObjectBase *vp = ap.GetSelfPointer(self, args);
  vtkContext2DScalarBarActor *op = static_cast<vtkContext2DScalarBarActor *>(vp);

  bool temp0 = false;
  PyObject *result = nullptr;

  if (op && ap.CheckArgCount(1) &&
      ap.GetValue(temp0))
  {
    if (ap.IsBound())
    {
      op->SetForceHorizontalTitle(temp0);
    }
    else
    {
      op->vtkContext2DScalarBarActor::SetForceHorizontalTitle(temp0);
    }

    if (!ap.ErrorOccurred())
    {
      result = ap.BuildNone();
    }
  }

  return result;
}


static PyObject *
PyvtkContext2DScalarBarActor_GetForceHorizontalTitle(PyObject *self, PyObject *args)
{
  vtkPythonArgs ap(self, args, "GetForceHorizontalTitle");
  vtkObjectBase *vp = ap.GetSelfPointer(self, args);
  vtkContext2DScalarBarActor *op = static_cast<vtkContext2DScalarBarActor *>(vp);

  PyObject *result = nullptr;

  if (op && ap.CheckArgCount(0))
  {
    bool tempr = (ap.IsBound() ?
      op->GetForceHorizontalTitle() :
      op->vtkContext2DScalarBarActor::GetForceHorizontalTitle());

    if (!ap.ErrorOccurred())
    {
      result = ap.BuildValue(tempr);
    }
  }

  return result;
}


static PyObject *
PyvtkContext2DScalarBarActor_ForceHorizontalTitleOn(PyObject *self, PyObject *args)
{
  vtkPythonArgs ap(self, args, "ForceHorizontalTitleOn");
  vtkObjectBase *vp = ap.GetSelfPointer(self, args);
  vtkContext2DScalarBarActor *op = static_cast<vtkContext2DScalarBarActor *>(vp);

  PyObject *result = nullptr;

  if (op && ap.CheckArgCount(0))
  {
    if (ap.IsBound())
    {
      op->ForceHorizontalTitleOn();
    }
    else
    {
      op->vtkContext2DScalarBarActor::ForceHorizontalTitleOn();
    }

    if (!ap.ErrorOccurred())
    {
      result = ap.BuildNone();
    }
  }

  return result;
}


static PyObject *
PyvtkContext2DScalarBarActor_ForceHorizontalTitleOff(PyObject *self, PyObject *args)
{
  vtkPythonArgs ap(self, args, "ForceHorizontalTitleOff");
  vtkObjectBase *vp = ap.GetSelfPointer(self, args);
  vtkContext2DScalarBarActor *op = static_cast<vtkContext2DScalarBarActor *>(vp);

  PyObject *result = nullptr;

  if (op && ap.CheckArgCount(0))
  {
    if (ap.IsBound())
    {
      op->ForceHorizontalTitleOff();
    }
    else
    {
      op->vtkContext2DScalarBarActor::ForceHorizontalTitleOff();
    }

    if (!ap.ErrorOccurred())
    {
      result = ap.BuildNone();
    }
  }

  return result;
}


static PyObject *
PyvtkContext2DScalarBarActor_SetScalarBarThickness(PyObject *self, PyObject *args)
{
  vtkPythonArgs ap(self, args, "SetScalarBarThickness");
  vtkObjectBase *vp = ap.GetSelfPointer(self, args);
  vtkContext2DScalarBarActor *op = static_cast<vtkContext2DScalarBarActor *>(vp);

  int temp0;
  PyObject *result = nullptr;

  if (op && ap.CheckArgCount(1) &&
      ap.GetValue(temp0))
  {
    if (ap.IsBound())
    {
      op->SetScalarBarThickness(temp0);
    }
    else
    {
      op->vtkContext2DScalarBarActor::SetScalarBarThickness(temp0);
    }

    if (!ap.ErrorOccurred())
    {
      result = ap.BuildNone();
    }
  }

  return result;
}


static PyObject *
PyvtkContext2DScalarBarActor_GetScalarBarThicknessMinValue(PyObject *self, PyObject *args)
{
  vtkPythonArgs ap(self, args, "GetScalarBarThicknessMinValue");
  vtkObjectBase *vp = ap.GetSelfPointer(self, args);
  vtkContext2DScalarBarActor *op = static_cast<vtkContext2DScalarBarActor *>(vp);

  PyObject *result = nullptr;

  if (op && ap.CheckArgCount(0))
  {
    int tempr = (ap.IsBound() ?
      op->GetScalarBarThicknessMinValue() :
      op->vtkContext2DScalarBarActor::GetScalarBarThicknessMinValue());

    if (!ap.ErrorOccurred())
    {
      result = ap.BuildValue(tempr);
    }
  }

  return result;
}


static PyObject *
PyvtkContext2DScalarBarActor_GetScalarBarThicknessMaxValue(PyObject *self, PyObject *args)
{
  vtkPythonArgs ap(self, args, "GetScalarBarThicknessMaxValue");
  vtkObjectBase *vp = ap.GetSelfPointer(self, args);
  vtkContext2DScalarBarActor *op = static_cast<vtkContext2DScalarBarActor *>(vp);

  PyObject *result = nullptr;

  if (op && ap.CheckArgCount(0))
  {
    int tempr = (ap.IsBound() ?
      op->GetScalarBarThicknessMaxValue() :
      op->vtkContext2DScalarBarActor::GetScalarBarThicknessMaxValue());

    if (!ap.ErrorOccurred())
    {
      result = ap.BuildValue(tempr);
    }
  }

  return result;
}


static PyObject *
PyvtkContext2DScalarBarActor_GetScalarBarThickness(PyObject *self, PyObject *args)
{
  vtkPythonArgs ap(self, args, "GetScalarBarThickness");
  vtkObjectBase *vp = ap.GetSelfPointer(self, args);
  vtkContext2DScalarBarActor *op = static_cast<vtkContext2DScalarBarActor *>(vp);

  PyObject *result = nullptr;

  if (op && ap.CheckArgCount(0))
  {
    int tempr = (ap.IsBound() ?
      op->GetScalarBarThickness() :
      op->vtkContext2DScalarBarActor::GetScalarBarThickness());

    if (!ap.ErrorOccurred())
    {
      result = ap.BuildValue(tempr);
    }
  }

  return result;
}


static PyObject *
PyvtkContext2DScalarBarActor_SetScalarBarLength(PyObject *self, PyObject *args)
{
  vtkPythonArgs ap(self, args, "SetScalarBarLength");
  vtkObjectBase *vp = ap.GetSelfPointer(self, args);
  vtkContext2DScalarBarActor *op = static_cast<vtkContext2DScalarBarActor *>(vp);

  double temp0;
  PyObject *result = nullptr;

  if (op && ap.CheckArgCount(1) &&
      ap.GetValue(temp0))
  {
    if (ap.IsBound())
    {
      op->SetScalarBarLength(temp0);
    }
    else
    {
      op->vtkContext2DScalarBarActor::SetScalarBarLength(temp0);
    }

    if (!ap.ErrorOccurred())
    {
      result = ap.BuildNone();
    }
  }

  return result;
}


static PyObject *
PyvtkContext2DScalarBarActor_GetScalarBarLengthMinValue(PyObject *self, PyObject *args)
{
  vtkPythonArgs ap(self, args, "GetScalarBarLengthMinValue");
  vtkObjectBase *vp = ap.GetSelfPointer(self, args);
  vtkContext2DScalarBarActor *op = static_cast<vtkContext2DScalarBarActor *>(vp);

  PyObject *result = nullptr;

  if (op && ap.CheckArgCount(0))
  {
    double tempr = (ap.IsBound() ?
      op->GetScalarBarLengthMinValue() :
      op->vtkContext2DScalarBarActor::GetScalarBarLengthMinValue());

    if (!ap.ErrorOccurred())
    {
      result = ap.BuildValue(tempr);
    }
  }

  return result;
}


static PyObject *
PyvtkContext2DScalarBarActor_GetScalarBarLengthMaxValue(PyObject *self, PyObject *args)
{
  vtkPythonArgs ap(self, args, "GetScalarBarLengthMaxValue");
  vtkObjectBase *vp = ap.GetSelfPointer(self, args);
  vtkContext2DScalarBarActor *op = static_cast<vtkContext2DScalarBarActor *>(vp);

  PyObject *result = nullptr;

  if (op && ap.CheckArgCount(0))
  {
    double tempr = (ap.IsBound() ?
      op->GetScalarBarLengthMaxValue() :
      op->vtkContext2DScalarBarActor::GetScalarBarLengthMaxValue());

    if (!ap.ErrorOccurred())
    {
      result = ap.BuildValue(tempr);
    }
  }

  return result;
}


static PyObject *
PyvtkContext2DScalarBarActor_GetScalarBarLength(PyObject *self, PyObject *args)
{
  vtkPythonArgs ap(self, args, "GetScalarBarLength");
  vtkObjectBase *vp = ap.GetSelfPointer(self, args);
  vtkContext2DScalarBarActor *op = static_cast<vtkContext2DScalarBarActor *>(vp);

  PyObject *result = nullptr;

  if (op && ap.CheckArgCount(0))
  {
    double tempr = (ap.IsBound() ?
      op->GetScalarBarLength() :
      op->vtkContext2DScalarBarActor::GetScalarBarLength());

    if (!ap.ErrorOccurred())
    {
      result = ap.BuildValue(tempr);
    }
  }

  return result;
}


static PyObject *
PyvtkContext2DScalarBarActor_SetDrawScalarBarOutline(PyObject *self, PyObject *args)
{
  vtkPythonArgs ap(self, args, "SetDrawScalarBarOutline");
  vtkObjectBase *vp = ap.GetSelfPointer(self, args);
  vtkContext2DScalarBarActor *op = static_cast<vtkContext2DScalarBarActor *>(vp);

  bool temp0 = false;
  PyObject *result = nullptr;

  if (op && ap.CheckArgCount(1) &&
      ap.GetValue(temp0))
  {
    if (ap.IsBound())
    {
      op->SetDrawScalarBarOutline(temp0);
    }
    else
    {
      op->vtkContext2DScalarBarActor::SetDrawScalarBarOutline(temp0);
    }

    if (!ap.ErrorOccurred())
    {
      result = ap.BuildNone();
    }
  }

  return result;
}


static PyObject *
PyvtkContext2DScalarBarActor_GetDrawScalarBarOutline(PyObject *self, PyObject *args)
{
  vtkPythonArgs ap(self, args, "GetDrawScalarBarOutline");
  vtkObjectBase *vp = ap.GetSelfPointer(self, args);
  vtkContext2DScalarBarActor *op = static_cast<vtkContext2DScalarBarActor *>(vp);

  PyObject *result = nullptr;

  if (op && ap.CheckArgCount(0))
  {
    bool tempr = (ap.IsBound() ?
      op->GetDrawScalarBarOutline() :
      op->vtkContext2DScalarBarActor::GetDrawScalarBarOutline());

    if (!ap.ErrorOccurred())
    {
      result = ap.BuildValue(tempr);
    }
  }

  return result;
}


static PyObject *
PyvtkContext2DScalarBarActor_DrawScalarBarOutlineOn(PyObject *self, PyObject *args)
{
  vtkPythonArgs ap(self, args, "DrawScalarBarOutlineOn");
  vtkObjectBase *vp = ap.GetSelfPointer(self, args);
  vtkContext2DScalarBarActor *op = static_cast<vtkContext2DScalarBarActor *>(vp);

  PyObject *result = nullptr;

  if (op && ap.CheckArgCount(0))
  {
    if (ap.IsBound())
    {
      op->DrawScalarBarOutlineOn();
    }
    else
    {
      op->vtkContext2DScalarBarActor::DrawScalarBarOutlineOn();
    }

    if (!ap.ErrorOccurred())
    {
      result = ap.BuildNone();
    }
  }

  return result;
}


static PyObject *
PyvtkContext2DScalarBarActor_DrawScalarBarOutlineOff(PyObject *self, PyObject *args)
{
  vtkPythonArgs ap(self, args, "DrawScalarBarOutlineOff");
  vtkObjectBase *vp = ap.GetSelfPointer(self, args);
  vtkContext2DScalarBarActor *op = static_cast<vtkContext2DScalarBarActor *>(vp);

  PyObject *result = nullptr;

  if (op && ap.CheckArgCount(0))
  {
    if (ap.IsBound())
    {
      op->DrawScalarBarOutlineOff();
    }
    else
    {
      op->vtkContext2DScalarBarActor::DrawScalarBarOutlineOff();
    }

    if (!ap.ErrorOccurred())
    {
      result = ap.BuildNone();
    }
  }

  return result;
}


static PyObject *
PyvtkContext2DScalarBarActor_SetScalarBarOutlineColor_s1(PyObject *self, PyObject *args)
{
  vtkPythonArgs ap(self, args, "SetScalarBarOutlineColor");
  vtkObjectBase *vp = ap.GetSelfPointer(self, args);
  vtkContext2DScalarBarActor *op = static_cast<vtkContext2DScalarBarActor *>(vp);

  double temp0;
  double temp1;
  double temp2;
  PyObject *result = nullptr;

  if (op && ap.CheckArgCount(3) &&
      ap.GetValue(temp0) &&
      ap.GetValue(temp1) &&
      ap.GetValue(temp2))
  {
    if (ap.IsBound())
    {
      op->SetScalarBarOutlineColor(temp0, temp1, temp2);
    }
    else
    {
      op->vtkContext2DScalarBarActor::SetScalarBarOutlineColor(temp0, temp1, temp2);
    }

    if (!ap.ErrorOccurred())
    {
      result = ap.BuildNone();
    }
  }

  return result;
}

static PyObject *
PyvtkContext2DScalarBarActor_SetScalarBarOutlineColor_s2(PyObject *self, PyObject *args)
{
  vtkPythonArgs ap(self, args, "SetScalarBarOutlineColor");
  vtkObjectBase *vp = ap.GetSelfPointer(self, args);
  vtkContext2DScalarBarActor *op = static_cast<vtkContext2DScalarBarActor *>(vp);

  const size_t size0 = 3;
  double temp0[3];
  PyObject *result = nullptr;

  if (op && ap.CheckArgCount(1) &&
      ap.GetArray(temp0, size0))
  {
    if (ap.IsBound())
    {
      op->SetScalarBarOutlineColor(temp0);
    }
    else
    {
      op->vtkContext2DScalarBarActor::SetScalarBarOutlineColor(temp0);
    }

    if (!ap.ErrorOccurred())
    {
      result = ap.BuildNone();
    }
  }

  return result;
}

static PyObject *
PyvtkContext2DScalarBarActor_SetScalarBarOutlineColor(PyObject *self, PyObject *args)
{
  int nargs = vtkPythonArgs::GetArgCount(self, args);

  switch(nargs)
  {
    case 3:
      return PyvtkContext2DScalarBarActor_SetScalarBarOutlineColor_s1(self, args);
    case 1:
      return PyvtkContext2DScalarBarActor_SetScalarBarOutlineColor_s2(self, args);
  }

  vtkPythonArgs::ArgCountError(nargs, "SetScalarBarOutlineColor");
  return nullptr;
}


static PyObject *
PyvtkContext2DScalarBarActor_GetScalarBarOutlineColor(PyObject *self, PyObject *args)
{
  vtkPythonArgs ap(self, args, "GetScalarBarOutlineColor");
  vtkObjectBase *vp = ap.GetSelfPointer(self, args);
  vtkContext2DScalarBarActor *op = static_cast<vtkContext2DScalarBarActor *>(vp);

  size_t sizer = 3;
  PyObject *result = nullptr;

  if (op && ap.CheckArgCount(0))
  {
    double *tempr = (ap.IsBound() ?
      op->GetScalarBarOutlineColor() :
      op->vtkContext2DScalarBarActor::GetScalarBarOutlineColor());

    if (!ap.ErrorOccurred())
    {
      result = vtkPythonArgs::BuildTuple(tempr, sizer);
    }
  }

  return result;
}


static PyObject *
PyvtkContext2DScalarBarActor_SetScalarBarOutlineThickness(PyObject *self, PyObject *args)
{
  vtkPythonArgs ap(self, args, "SetScalarBarOutlineThickness");
  vtkObjectBase *vp = ap.GetSelfPointer(self, args);
  vtkContext2DScalarBarActor *op = static_cast<vtkContext2DScalarBarActor *>(vp);

  int temp0;
  PyObject *result = nullptr;

  if (op && ap.CheckArgCount(1) &&
      ap.GetValue(temp0))
  {
    if (ap.IsBound())
    {
      op->SetScalarBarOutlineThickness(temp0);
    }
    else
    {
      op->vtkContext2DScalarBarActor::SetScalarBarOutlineThickness(temp0);
    }

    if (!ap.ErrorOccurred())
    {
      result = ap.BuildNone();
    }
  }

  return result;
}


static PyObject *
PyvtkContext2DScalarBarActor_GetScalarBarOutlineThicknessMinValue(PyObject *self, PyObject *args)
{
  vtkPythonArgs ap(self, args, "GetScalarBarOutlineThicknessMinValue");
  vtkObjectBase *vp = ap.GetSelfPointer(self, args);
  vtkContext2DScalarBarActor *op = static_cast<vtkContext2DScalarBarActor *>(vp);

  PyObject *result = nullptr;

  if (op && ap.CheckArgCount(0))
  {
    int tempr = (ap.IsBound() ?
      op->GetScalarBarOutlineThicknessMinValue() :
      op->vtkContext2DScalarBarActor::GetScalarBarOutlineThicknessMinValue());

    if (!ap.ErrorOccurred())
    {
      result = ap.BuildValue(tempr);
    }
  }

  return result;
}


static PyObject *
PyvtkContext2DScalarBarActor_GetScalarBarOutlineThicknessMaxValue(PyObject *self, PyObject *args)
{
  vtkPythonArgs ap(self, args, "GetScalarBarOutlineThicknessMaxValue");
  vtkObjectBase *vp = ap.GetSelfPointer(self, args);
  vtkContext2DScalarBarActor *op = static_cast<vtkContext2DScalarBarActor *>(vp);

  PyObject *result = nullptr;

  if (op && ap.CheckArgCount(0))
  {
    int tempr = (ap.IsBound() ?
      op->GetScalarBarOutlineThicknessMaxValue() :
      op->vtkContext2DScalarBarActor::GetScalarBarOutlineThicknessMaxValue());

    if (!ap.ErrorOccurred())
    {
      result = ap.BuildValue(tempr);
    }
  }

  return result;
}


static PyObject *
PyvtkContext2DScalarBarActor_GetScalarBarOutlineThickness(PyObject *self, PyObject *args)
{
  vtkPythonArgs ap(self, args, "GetScalarBarOutlineThickness");
  vtkObjectBase *vp = ap.GetSelfPointer(self, args);
  vtkContext2DScalarBarActor *op = static_cast<vtkContext2DScalarBarActor *>(vp);

  PyObject *result = nullptr;

  if (op && ap.CheckArgCount(0))
  {
    int tempr = (ap.IsBound() ?
      op->GetScalarBarOutlineThickness() :
      op->vtkContext2DScalarBarActor::GetScalarBarOutlineThickness());

    if (!ap.ErrorOccurred())
    {
      result = ap.BuildValue(tempr);
    }
  }

  return result;
}


static PyObject *
PyvtkContext2DScalarBarActor_SetBackgroundColor_s1(PyObject *self, PyObject *args)
{
  vtkPythonArgs ap(self, args, "SetBackgroundColor");
  vtkObjectBase *vp = ap.GetSelfPointer(self, args);
  vtkContext2DScalarBarActor *op = static_cast<vtkContext2DScalarBarActor *>(vp);

  double temp0;
  double temp1;
  double temp2;
  double temp3;
  PyObject *result = nullptr;

  if (op && ap.CheckArgCount(4) &&
      ap.GetValue(temp0) &&
      ap.GetValue(temp1) &&
      ap.GetValue(temp2) &&
      ap.GetValue(temp3))
  {
    if (ap.IsBound())
    {
      op->SetBackgroundColor(temp0, temp1, temp2, temp3);
    }
    else
    {
      op->vtkContext2DScalarBarActor::SetBackgroundColor(temp0, temp1, temp2, temp3);
    }

    if (!ap.ErrorOccurred())
    {
      result = ap.BuildNone();
    }
  }

  return result;
}

static PyObject *
PyvtkContext2DScalarBarActor_SetBackgroundColor_s2(PyObject *self, PyObject *args)
{
  vtkPythonArgs ap(self, args, "SetBackgroundColor");
  vtkObjectBase *vp = ap.GetSelfPointer(self, args);
  vtkContext2DScalarBarActor *op = static_cast<vtkContext2DScalarBarActor *>(vp);

  const size_t size0 = 4;
  double temp0[4];
  PyObject *result = nullptr;

  if (op && ap.CheckArgCount(1) &&
      ap.GetArray(temp0, size0))
  {
    if (ap.IsBound())
    {
      op->SetBackgroundColor(temp0);
    }
    else
    {
      op->vtkContext2DScalarBarActor::SetBackgroundColor(temp0);
    }

    if (!ap.ErrorOccurred())
    {
      result = ap.BuildNone();
    }
  }

  return result;
}

static PyObject *
PyvtkContext2DScalarBarActor_SetBackgroundColor(PyObject *self, PyObject *args)
{
  int nargs = vtkPythonArgs::GetArgCount(self, args);

  switch(nargs)
  {
    case 4:
      return PyvtkContext2DScalarBarActor_SetBackgroundColor_s1(self, args);
    case 1:
      return PyvtkContext2DScalarBarActor_SetBackgroundColor_s2(self, args);
  }

  vtkPythonArgs::ArgCountError(nargs, "SetBackgroundColor");
  return nullptr;
}


static PyObject *
PyvtkContext2DScalarBarActor_GetBackgroundColor(PyObject *self, PyObject *args)
{
  vtkPythonArgs ap(self, args, "GetBackgroundColor");
  vtkObjectBase *vp = ap.GetSelfPointer(self, args);
  vtkContext2DScalarBarActor *op = static_cast<vtkContext2DScalarBarActor *>(vp);

  size_t sizer = 4;
  PyObject *result = nullptr;

  if (op && ap.CheckArgCount(0))
  {
    double *tempr = (ap.IsBound() ?
      op->GetBackgroundColor() :
      op->vtkContext2DScalarBarActor::GetBackgroundColor());

    if (!ap.ErrorOccurred())
    {
      result = vtkPythonArgs::BuildTuple(tempr, sizer);
    }
  }

  return result;
}


static PyObject *
PyvtkContext2DScalarBarActor_SetBackgroundPadding(PyObject *self, PyObject *args)
{
  vtkPythonArgs ap(self, args, "SetBackgroundPadding");
  vtkObjectBase *vp = ap.GetSelfPointer(self, args);
  vtkContext2DScalarBarActor *op = static_cast<vtkContext2DScalarBarActor *>(vp);

  double temp0;
  PyObject *result = nullptr;

  if (op && ap.CheckArgCount(1) &&
      ap.GetValue(temp0))
  {
    if (ap.IsBound())
    {
      op->SetBackgroundPadding(temp0);
    }
    else
    {
      op->vtkContext2DScalarBarActor::SetBackgroundPadding(temp0);
    }

    if (!ap.ErrorOccurred())
    {
      result = ap.BuildNone();
    }
  }

  return result;
}


static PyObject *
PyvtkContext2DScalarBarActor_GetBackgroundPadding(PyObject *self, PyObject *args)
{
  vtkPythonArgs ap(self, args, "GetBackgroundPadding");
  vtkObjectBase *vp = ap.GetSelfPointer(self, args);
  vtkContext2DScalarBarActor *op = static_cast<vtkContext2DScalarBarActor *>(vp);

  PyObject *result = nullptr;

  if (op && ap.CheckArgCount(0))
  {
    double tempr = (ap.IsBound() ?
      op->GetBackgroundPadding() :
      op->vtkContext2DScalarBarActor::GetBackgroundPadding());

    if (!ap.ErrorOccurred())
    {
      result = ap.BuildValue(tempr);
    }
  }

  return result;
}


static PyObject *
PyvtkContext2DScalarBarActor_SetReverseLegend(PyObject *self, PyObject *args)
{
  vtkPythonArgs ap(self, args, "SetReverseLegend");
  vtkObjectBase *vp = ap.GetSelfPointer(self, args);
  vtkContext2DScalarBarActor *op = static_cast<vtkContext2DScalarBarActor *>(vp);

  bool temp0 = false;
  PyObject *result = nullptr;

  if (op && ap.CheckArgCount(1) &&
      ap.GetValue(temp0))
  {
    if (ap.IsBound())
    {
      op->SetReverseLegend(temp0);
    }
    else
    {
      op->vtkContext2DScalarBarActor::SetReverseLegend(temp0);
    }

    if (!ap.ErrorOccurred())
    {
      result = ap.BuildNone();
    }
  }

  return result;
}


static PyObject *
PyvtkContext2DScalarBarActor_GetReverseLegend(PyObject *self, PyObject *args)
{
  vtkPythonArgs ap(self, args, "GetReverseLegend");
  vtkObjectBase *vp = ap.GetSelfPointer(self, args);
  vtkContext2DScalarBarActor *op = static_cast<vtkContext2DScalarBarActor *>(vp);

  PyObject *result = nullptr;

  if (op && ap.CheckArgCount(0))
  {
    bool tempr = (ap.IsBound() ?
      op->GetReverseLegend() :
      op->vtkContext2DScalarBarActor::GetReverseLegend());

    if (!ap.ErrorOccurred())
    {
      result = ap.BuildValue(tempr);
    }
  }

  return result;
}


static PyObject *
PyvtkContext2DScalarBarActor_ReverseLegendOn(PyObject *self, PyObject *args)
{
  vtkPythonArgs ap(self, args, "ReverseLegendOn");
  vtkObjectBase *vp = ap.GetSelfPointer(self, args);
  vtkContext2DScalarBarActor *op = static_cast<vtkContext2DScalarBarActor *>(vp);

  PyObject *result = nullptr;

  if (op && ap.CheckArgCount(0))
  {
    if (ap.IsBound())
    {
      op->ReverseLegendOn();
    }
    else
    {
      op->vtkContext2DScalarBarActor::ReverseLegendOn();
    }

    if (!ap.ErrorOccurred())
    {
      result = ap.BuildNone();
    }
  }

  return result;
}


static PyObject *
PyvtkContext2DScalarBarActor_ReverseLegendOff(PyObject *self, PyObject *args)
{
  vtkPythonArgs ap(self, args, "ReverseLegendOff");
  vtkObjectBase *vp = ap.GetSelfPointer(self, args);
  vtkContext2DScalarBarActor *op = static_cast<vtkContext2DScalarBarActor *>(vp);

  PyObject *result = nullptr;

  if (op && ap.CheckArgCount(0))
  {
    if (ap.IsBound())
    {
      op->ReverseLegendOff();
    }
    else
    {
      op->vtkContext2DScalarBarActor::ReverseLegendOff();
    }

    if (!ap.ErrorOccurred())
    {
      result = ap.BuildNone();
    }
  }

  return result;
}


static PyObject *
PyvtkContext2DScalarBarActor_GetAutomaticLabelFormat(PyObject *self, PyObject *args)
{
  vtkPythonArgs ap(self, args, "GetAutomaticLabelFormat");
  vtkObjectBase *vp = ap.GetSelfPointer(self, args);
  vtkContext2DScalarBarActor *op = static_cast<vtkContext2DScalarBarActor *>(vp);

  PyObject *result = nullptr;

  if (op && ap.CheckArgCount(0))
  {
    int tempr = (ap.IsBound() ?
      op->GetAutomaticLabelFormat() :
      op->vtkContext2DScalarBarActor::GetAutomaticLabelFormat());

    if (!ap.ErrorOccurred())
    {
      result = ap.BuildValue(tempr);
    }
  }

  return result;
}


static PyObject *
PyvtkContext2DScalarBarActor_SetAutomaticLabelFormat(PyObject *self, PyObject *args)
{
  vtkPythonArgs ap(self, args, "SetAutomaticLabelFormat");
  vtkObjectBase *vp = ap.GetSelfPointer(self, args);
  vtkContext2DScalarBarActor *op = static_cast<vtkContext2DScalarBarActor *>(vp);

  int temp0;
  PyObject *result = nullptr;

  if (op && ap.CheckArgCount(1) &&
      ap.GetValue(temp0))
  {
    if (ap.IsBound())
    {
      op->SetAutomaticLabelFormat(temp0);
    }
    else
    {
      op->vtkContext2DScalarBarActor::SetAutomaticLabelFormat(temp0);
    }

    if (!ap.ErrorOccurred())
    {
      result = ap.BuildNone();
    }
  }

  return result;
}


static PyObject *
PyvtkContext2DScalarBarActor_AutomaticLabelFormatOn(PyObject *self, PyObject *args)
{
  vtkPythonArgs ap(self, args, "AutomaticLabelFormatOn");
  vtkObjectBase *vp = ap.GetSelfPointer(self, args);
  vtkContext2DScalarBarActor *op = static_cast<vtkContext2DScalarBarActor *>(vp);

  PyObject *result = nullptr;

  if (op && ap.CheckArgCount(0))
  {
    if (ap.IsBound())
    {
      op->AutomaticLabelFormatOn();
    }
    else
    {
      op->vtkContext2DScalarBarActor::AutomaticLabelFormatOn();
    }

    if (!ap.ErrorOccurred())
    {
      result = ap.BuildNone();
    }
  }

  return result;
}


static PyObject *
PyvtkContext2DScalarBarActor_AutomaticLabelFormatOff(PyObject *self, PyObject *args)
{
  vtkPythonArgs ap(self, args, "AutomaticLabelFormatOff");
  vtkObjectBase *vp = ap.GetSelfPointer(self, args);
  vtkContext2DScalarBarActor *op = static_cast<vtkContext2DScalarBarActor *>(vp);

  PyObject *result = nullptr;

  if (op && ap.CheckArgCount(0))
  {
    if (ap.IsBound())
    {
      op->AutomaticLabelFormatOff();
    }
    else
    {
      op->vtkContext2DScalarBarActor::AutomaticLabelFormatOff();
    }

    if (!ap.ErrorOccurred())
    {
      result = ap.BuildNone();
    }
  }

  return result;
}


static PyObject *
PyvtkContext2DScalarBarActor_SetAddRangeLabels(PyObject *self, PyObject *args)
{
  vtkPythonArgs ap(self, args, "SetAddRangeLabels");
  vtkObjectBase *vp = ap.GetSelfPointer(self, args);
  vtkContext2DScalarBarActor *op = static_cast<vtkContext2DScalarBarActor *>(vp);

  int temp0;
  PyObject *result = nullptr;

  if (op && ap.CheckArgCount(1) &&
      ap.GetValue(temp0))
  {
    if (ap.IsBound())
    {
      op->SetAddRangeLabels(temp0);
    }
    else
    {
      op->vtkContext2DScalarBarActor::SetAddRangeLabels(temp0);
    }

    if (!ap.ErrorOccurred())
    {
      result = ap.BuildNone();
    }
  }

  return result;
}


static PyObject *
PyvtkContext2DScalarBarActor_GetAddRangeLabels(PyObject *self, PyObject *args)
{
  vtkPythonArgs ap(self, args, "GetAddRangeLabels");
  vtkObjectBase *vp = ap.GetSelfPointer(self, args);
  vtkContext2DScalarBarActor *op = static_cast<vtkContext2DScalarBarActor *>(vp);

  PyObject *result = nullptr;

  if (op && ap.CheckArgCount(0))
  {
    int tempr = (ap.IsBound() ?
      op->GetAddRangeLabels() :
      op->vtkContext2DScalarBarActor::GetAddRangeLabels());

    if (!ap.ErrorOccurred())
    {
      result = ap.BuildValue(tempr);
    }
  }

  return result;
}


static PyObject *
PyvtkContext2DScalarBarActor_SetAutomaticAnnotations(PyObject *self, PyObject *args)
{
  vtkPythonArgs ap(self, args, "SetAutomaticAnnotations");
  vtkObjectBase *vp = ap.GetSelfPointer(self, args);
  vtkContext2DScalarBarActor *op = static_cast<vtkContext2DScalarBarActor *>(vp);

  int temp0;
  PyObject *result = nullptr;

  if (op && ap.CheckArgCount(1) &&
      ap.GetValue(temp0))
  {
    if (ap.IsBound())
    {
      op->SetAutomaticAnnotations(temp0);
    }
    else
    {
      op->vtkContext2DScalarBarActor::SetAutomaticAnnotations(temp0);
    }

    if (!ap.ErrorOccurred())
    {
      result = ap.BuildNone();
    }
  }

  return result;
}


static PyObject *
PyvtkContext2DScalarBarActor_GetAutomaticAnnotations(PyObject *self, PyObject *args)
{
  vtkPythonArgs ap(self, args, "GetAutomaticAnnotations");
  vtkObjectBase *vp = ap.GetSelfPointer(self, args);
  vtkContext2DScalarBarActor *op = static_cast<vtkContext2DScalarBarActor *>(vp);

  PyObject *result = nullptr;

  if (op && ap.CheckArgCount(0))
  {
    int tempr = (ap.IsBound() ?
      op->GetAutomaticAnnotations() :
      op->vtkContext2DScalarBarActor::GetAutomaticAnnotations());

    if (!ap.ErrorOccurred())
    {
      result = ap.BuildValue(tempr);
    }
  }

  return result;
}


static PyObject *
PyvtkContext2DScalarBarActor_AutomaticAnnotationsOn(PyObject *self, PyObject *args)
{
  vtkPythonArgs ap(self, args, "AutomaticAnnotationsOn");
  vtkObjectBase *vp = ap.GetSelfPointer(self, args);
  vtkContext2DScalarBarActor *op = static_cast<vtkContext2DScalarBarActor *>(vp);

  PyObject *result = nullptr;

  if (op && ap.CheckArgCount(0))
  {
    if (ap.IsBound())
    {
      op->AutomaticAnnotationsOn();
    }
    else
    {
      op->vtkContext2DScalarBarActor::AutomaticAnnotationsOn();
    }

    if (!ap.ErrorOccurred())
    {
      result = ap.BuildNone();
    }
  }

  return result;
}


static PyObject *
PyvtkContext2DScalarBarActor_AutomaticAnnotationsOff(PyObject *self, PyObject *args)
{
  vtkPythonArgs ap(self, args, "AutomaticAnnotationsOff");
  vtkObjectBase *vp = ap.GetSelfPointer(self, args);
  vtkContext2DScalarBarActor *op = static_cast<vtkContext2DScalarBarActor *>(vp);

  PyObject *result = nullptr;

  if (op && ap.CheckArgCount(0))
  {
    if (ap.IsBound())
    {
      op->AutomaticAnnotationsOff();
    }
    else
    {
      op->vtkContext2DScalarBarActor::AutomaticAnnotationsOff();
    }

    if (!ap.ErrorOccurred())
    {
      result = ap.BuildNone();
    }
  }

  return result;
}


static PyObject *
PyvtkContext2DScalarBarActor_GetAddRangeAnnotations(PyObject *self, PyObject *args)
{
  vtkPythonArgs ap(self, args, "GetAddRangeAnnotations");
  vtkObjectBase *vp = ap.GetSelfPointer(self, args);
  vtkContext2DScalarBarActor *op = static_cast<vtkContext2DScalarBarActor *>(vp);

  PyObject *result = nullptr;

  if (op && ap.CheckArgCount(0))
  {
    int tempr = (ap.IsBound() ?
      op->GetAddRangeAnnotations() :
      op->vtkContext2DScalarBarActor::GetAddRangeAnnotations());

    if (!ap.ErrorOccurred())
    {
      result = ap.BuildValue(tempr);
    }
  }

  return result;
}


static PyObject *
PyvtkContext2DScalarBarActor_SetAddRangeAnnotations(PyObject *self, PyObject *args)
{
  vtkPythonArgs ap(self, args, "SetAddRangeAnnotations");
  vtkObjectBase *vp = ap.GetSelfPointer(self, args);
  vtkContext2DScalarBarActor *op = static_cast<vtkContext2DScalarBarActor *>(vp);

  int temp0;
  PyObject *result = nullptr;

  if (op && ap.CheckArgCount(1) &&
      ap.GetValue(temp0))
  {
    if (ap.IsBound())
    {
      op->SetAddRangeAnnotations(temp0);
    }
    else
    {
      op->vtkContext2DScalarBarActor::SetAddRangeAnnotations(temp0);
    }

    if (!ap.ErrorOccurred())
    {
      result = ap.BuildNone();
    }
  }

  return result;
}


static PyObject *
PyvtkContext2DScalarBarActor_AddRangeAnnotationsOn(PyObject *self, PyObject *args)
{
  vtkPythonArgs ap(self, args, "AddRangeAnnotationsOn");
  vtkObjectBase *vp = ap.GetSelfPointer(self, args);
  vtkContext2DScalarBarActor *op = static_cast<vtkContext2DScalarBarActor *>(vp);

  PyObject *result = nullptr;

  if (op && ap.CheckArgCount(0))
  {
    if (ap.IsBound())
    {
      op->AddRangeAnnotationsOn();
    }
    else
    {
      op->vtkContext2DScalarBarActor::AddRangeAnnotationsOn();
    }

    if (!ap.ErrorOccurred())
    {
      result = ap.BuildNone();
    }
  }

  return result;
}


static PyObject *
PyvtkContext2DScalarBarActor_AddRangeAnnotationsOff(PyObject *self, PyObject *args)
{
  vtkPythonArgs ap(self, args, "AddRangeAnnotationsOff");
  vtkObjectBase *vp = ap.GetSelfPointer(self, args);
  vtkContext2DScalarBarActor *op = static_cast<vtkContext2DScalarBarActor *>(vp);

  PyObject *result = nullptr;

  if (op && ap.CheckArgCount(0))
  {
    if (ap.IsBound())
    {
      op->AddRangeAnnotationsOff();
    }
    else
    {
      op->vtkContext2DScalarBarActor::AddRangeAnnotationsOff();
    }

    if (!ap.ErrorOccurred())
    {
      result = ap.BuildNone();
    }
  }

  return result;
}


static PyObject *
PyvtkContext2DScalarBarActor_SetDrawTickMarks(PyObject *self, PyObject *args)
{
  vtkPythonArgs ap(self, args, "SetDrawTickMarks");
  vtkObjectBase *vp = ap.GetSelfPointer(self, args);
  vtkContext2DScalarBarActor *op = static_cast<vtkContext2DScalarBarActor *>(vp);

  bool temp0 = false;
  PyObject *result = nullptr;

  if (op && ap.CheckArgCount(1) &&
      ap.GetValue(temp0))
  {
    if (ap.IsBound())
    {
      op->SetDrawTickMarks(temp0);
    }
    else
    {
      op->vtkContext2DScalarBarActor::SetDrawTickMarks(temp0);
    }

    if (!ap.ErrorOccurred())
    {
      result = ap.BuildNone();
    }
  }

  return result;
}


static PyObject *
PyvtkContext2DScalarBarActor_GetDrawTickMarks(PyObject *self, PyObject *args)
{
  vtkPythonArgs ap(self, args, "GetDrawTickMarks");
  vtkObjectBase *vp = ap.GetSelfPointer(self, args);
  vtkContext2DScalarBarActor *op = static_cast<vtkContext2DScalarBarActor *>(vp);

  PyObject *result = nullptr;

  if (op && ap.CheckArgCount(0))
  {
    bool tempr = (ap.IsBound() ?
      op->GetDrawTickMarks() :
      op->vtkContext2DScalarBarActor::GetDrawTickMarks());

    if (!ap.ErrorOccurred())
    {
      result = ap.BuildValue(tempr);
    }
  }

  return result;
}


static PyObject *
PyvtkContext2DScalarBarActor_SetRangeLabelFormat(PyObject *self, PyObject *args)
{
  vtkPythonArgs ap(self, args, "SetRangeLabelFormat");
  vtkObjectBase *vp = ap.GetSelfPointer(self, args);
  vtkContext2DScalarBarActor *op = static_cast<vtkContext2DScalarBarActor *>(vp);

  const char *temp0 = nullptr;
  PyObject *result = nullptr;

  if (op && ap.CheckArgCount(1) &&
      ap.GetValue(temp0))
  {
    if (ap.IsBound())
    {
      op->SetRangeLabelFormat(temp0);
    }
    else
    {
      op->vtkContext2DScalarBarActor::SetRangeLabelFormat(temp0);
    }

    if (!ap.ErrorOccurred())
    {
      result = ap.BuildNone();
    }
  }

  return result;
}


static PyObject *
PyvtkContext2DScalarBarActor_GetRangeLabelFormat(PyObject *self, PyObject *args)
{
  vtkPythonArgs ap(self, args, "GetRangeLabelFormat");
  vtkObjectBase *vp = ap.GetSelfPointer(self, args);
  vtkContext2DScalarBarActor *op = static_cast<vtkContext2DScalarBarActor *>(vp);

  PyObject *result = nullptr;

  if (op && ap.CheckArgCount(0))
  {
    char *tempr = (ap.IsBound() ?
      op->GetRangeLabelFormat() :
      op->vtkContext2DScalarBarActor::GetRangeLabelFormat());

    if (!ap.ErrorOccurred())
    {
      result = ap.BuildValue(tempr);
    }
  }

  return result;
}


static PyObject *
PyvtkContext2DScalarBarActor_SetDataRangeLabelFormat(PyObject *self, PyObject *args)
{
  vtkPythonArgs ap(self, args, "SetDataRangeLabelFormat");
  vtkObjectBase *vp = ap.GetSelfPointer(self, args);
  vtkContext2DScalarBarActor *op = static_cast<vtkContext2DScalarBarActor *>(vp);

  const char *temp0 = nullptr;
  PyObject *result = nullptr;

  if (op && ap.CheckArgCount(1) &&
      ap.GetValue(temp0))
  {
    if (ap.IsBound())
    {
      op->SetDataRangeLabelFormat(temp0);
    }
    else
    {
      op->vtkContext2DScalarBarActor::SetDataRangeLabelFormat(temp0);
    }

    if (!ap.ErrorOccurred())
    {
      result = ap.BuildNone();
    }
  }

  return result;
}


static PyObject *
PyvtkContext2DScalarBarActor_GetDataRangeLabelFormat(PyObject *self, PyObject *args)
{
  vtkPythonArgs ap(self, args, "GetDataRangeLabelFormat");
  vtkObjectBase *vp = ap.GetSelfPointer(self, args);
  vtkContext2DScalarBarActor *op = static_cast<vtkContext2DScalarBarActor *>(vp);

  PyObject *result = nullptr;

  if (op && ap.CheckArgCount(0))
  {
    char *tempr = (ap.IsBound() ?
      op->GetDataRangeLabelFormat() :
      op->vtkContext2DScalarBarActor::GetDataRangeLabelFormat());

    if (!ap.ErrorOccurred())
    {
      result = ap.BuildValue(tempr);
    }
  }

  return result;
}


static PyObject *
PyvtkContext2DScalarBarActor_SetNumberOfCustomLabels(PyObject *self, PyObject *args)
{
  vtkPythonArgs ap(self, args, "SetNumberOfCustomLabels");
  vtkObjectBase *vp = ap.GetSelfPointer(self, args);
  vtkContext2DScalarBarActor *op = static_cast<vtkContext2DScalarBarActor *>(vp);

  long long temp0;
  PyObject *result = nullptr;

  if (op && ap.CheckArgCount(1) &&
      ap.GetValue(temp0))
  {
    if (ap.IsBound())
    {
      op->SetNumberOfCustomLabels(temp0);
    }
    else
    {
      op->vtkContext2DScalarBarActor::SetNumberOfCustomLabels(temp0);
    }

    if (!ap.ErrorOccurred())
    {
      result = ap.BuildNone();
    }
  }

  return result;
}


static PyObject *
PyvtkContext2DScalarBarActor_GetNumberOfCustomLabels(PyObject *self, PyObject *args)
{
  vtkPythonArgs ap(self, args, "GetNumberOfCustomLabels");
  vtkObjectBase *vp = ap.GetSelfPointer(self, args);
  vtkContext2DScalarBarActor *op = static_cast<vtkContext2DScalarBarActor *>(vp);

  PyObject *result = nullptr;

  if (op && ap.CheckArgCount(0))
  {
    long long tempr = (ap.IsBound() ?
      op->GetNumberOfCustomLabels() :
      op->vtkContext2DScalarBarActor::GetNumberOfCustomLabels());

    if (!ap.ErrorOccurred())
    {
      result = ap.BuildValue(tempr);
    }
  }

  return result;
}


static PyObject *
PyvtkContext2DScalarBarActor_SetCustomLabel(PyObject *self, PyObject *args)
{
  vtkPythonArgs ap(self, args, "SetCustomLabel");
  vtkObjectBase *vp = ap.GetSelfPointer(self, args);
  vtkContext2DScalarBarActor *op = static_cast<vtkContext2DScalarBarActor *>(vp);

  long long temp0;
  double temp1;
  PyObject *result = nullptr;

  if (op && ap.CheckArgCount(2) &&
      ap.GetValue(temp0) &&
      ap.GetValue(temp1))
  {
    if (ap.IsBound())
    {
      op->SetCustomLabel(temp0, temp1);
    }
    else
    {
      op->vtkContext2DScalarBarActor::SetCustomLabel(temp0, temp1);
    }

    if (!ap.ErrorOccurred())
    {
      result = ap.BuildNone();
    }
  }

  return result;
}


static PyObject *
PyvtkContext2DScalarBarActor_RenderOverlay(PyObject *self, PyObject *args)
{
  vtkPythonArgs ap(self, args, "RenderOverlay");
  vtkObjectBase *vp = ap.GetSelfPointer(self, args);
  vtkContext2DScalarBarActor *op = static_cast<vtkContext2DScalarBarActor *>(vp);

  vtkViewport *temp0 = nullptr;
  PyObject *result = nullptr;

  if (op && ap.CheckArgCount(1) &&
      ap.GetVTKObject(temp0, "vtkViewport"))
  {
    int tempr = (ap.IsBound() ?
      op->RenderOverlay(temp0) :
      op->vtkContext2DScalarBarActor::RenderOverlay(temp0));

    if (!ap.ErrorOccurred())
    {
      result = ap.BuildValue(tempr);
    }
  }

  return result;
}


static PyObject *
PyvtkContext2DScalarBarActor_RenderOpaqueGeometry(PyObject *self, PyObject *args)
{
  vtkPythonArgs ap(self, args, "RenderOpaqueGeometry");
  vtkObjectBase *vp = ap.GetSelfPointer(self, args);
  vtkContext2DScalarBarActor *op = static_cast<vtkContext2DScalarBarActor *>(vp);

  vtkViewport *temp0 = nullptr;
  PyObject *result = nullptr;

  if (op && ap.CheckArgCount(1) &&
      ap.GetVTKObject(temp0, "vtkViewport"))
  {
    int tempr = (ap.IsBound() ?
      op->RenderOpaqueGeometry(temp0) :
      op->vtkContext2DScalarBarActor::RenderOpaqueGeometry(temp0));

    if (!ap.ErrorOccurred())
    {
      result = ap.BuildValue(tempr);
    }
  }

  return result;
}


static PyObject *
PyvtkContext2DScalarBarActor_ReleaseGraphicsResources(PyObject *self, PyObject *args)
{
  vtkPythonArgs ap(self, args, "ReleaseGraphicsResources");
  vtkObjectBase *vp = ap.GetSelfPointer(self, args);
  vtkContext2DScalarBarActor *op = static_cast<vtkContext2DScalarBarActor *>(vp);

  vtkWindow *temp0 = nullptr;
  PyObject *result = nullptr;

  if (op && ap.CheckArgCount(1) &&
      ap.GetVTKObject(temp0, "vtkWindow"))
  {
    if (ap.IsBound())
    {
      op->ReleaseGraphicsResources(temp0);
    }
    else
    {
      op->vtkContext2DScalarBarActor::ReleaseGraphicsResources(temp0);
    }

    if (!ap.ErrorOccurred())
    {
      result = ap.BuildNone();
    }
  }

  return result;
}


static PyObject *
PyvtkContext2DScalarBarActor_Paint(PyObject *self, PyObject *args)
{
  vtkPythonArgs ap(self, args, "Paint");
  vtkObjectBase *vp = ap.GetSelfPointer(self, args);
  vtkContext2DScalarBarActor *op = static_cast<vtkContext2DScalarBarActor *>(vp);

  vtkContext2D *temp0 = nullptr;
  PyObject *result = nullptr;

  if (op && ap.CheckArgCount(1) &&
      ap.GetVTKObject(temp0, "vtkContext2D"))
  {
    bool tempr = (ap.IsBound() ?
      op->Paint(temp0) :
      op->vtkContext2DScalarBarActor::Paint(temp0));

    if (!ap.ErrorOccurred())
    {
      result = ap.BuildValue(tempr);
    }
  }

  return result;
}


static PyObject *
PyvtkContext2DScalarBarActor_GetBoundingRect(PyObject *self, PyObject *args)
{
  vtkPythonArgs ap(self, args, "GetBoundingRect");
  vtkObjectBase *vp = ap.GetSelfPointer(self, args);
  vtkContext2DScalarBarActor *op = static_cast<vtkContext2DScalarBarActor *>(vp);

  PyObject *result = nullptr;

  if (op && ap.CheckArgCount(0))
  {
    vtkRectf tempr = (ap.IsBound() ?
      op->GetBoundingRect() :
      op->vtkContext2DScalarBarActor::GetBoundingRect());

    if (!ap.ErrorOccurred())
    {
      result = ap.BuildSpecialObject(&tempr, "vtkRectf");
    }
  }

  return result;
}


static PyObject *
PyvtkContext2DScalarBarActor_GetEstimatedNumberOfAnnotations(PyObject *self, PyObject *args)
{
  vtkPythonArgs ap(self, args, "GetEstimatedNumberOfAnnotations");
  vtkObjectBase *vp = ap.GetSelfPointer(self, args);
  vtkContext2DScalarBarActor *op = static_cast<vtkContext2DScalarBarActor *>(vp);

  PyObject *result = nullptr;

  if (op && ap.CheckArgCount(0))
  {
    int tempr = (ap.IsBound() ?
      op->GetEstimatedNumberOfAnnotations() :
      op->vtkContext2DScalarBarActor::GetEstimatedNumberOfAnnotations());

    if (!ap.ErrorOccurred())
    {
      result = ap.BuildValue(tempr);
    }
  }

  return result;
}


static PyObject *
PyvtkContext2DScalarBarActor_SetDrawDataRange(PyObject *self, PyObject *args)
{
  vtkPythonArgs ap(self, args, "SetDrawDataRange");
  vtkObjectBase *vp = ap.GetSelfPointer(self, args);
  vtkContext2DScalarBarActor *op = static_cast<vtkContext2DScalarBarActor *>(vp);

  bool temp0 = false;
  PyObject *result = nullptr;

  if (op && ap.CheckArgCount(1) &&
      ap.GetValue(temp0))
  {
    if (ap.IsBound())
    {
      op->SetDrawDataRange(temp0);
    }
    else
    {
      op->vtkContext2DScalarBarActor::SetDrawDataRange(temp0);
    }

    if (!ap.ErrorOccurred())
    {
      result = ap.BuildNone();
    }
  }

  return result;
}


static PyObject *
PyvtkContext2DScalarBarActor_GetDrawDataRange(PyObject *self, PyObject *args)
{
  vtkPythonArgs ap(self, args, "GetDrawDataRange");
  vtkObjectBase *vp = ap.GetSelfPointer(self, args);
  vtkContext2DScalarBarActor *op = static_cast<vtkContext2DScalarBarActor *>(vp);

  PyObject *result = nullptr;

  if (op && ap.CheckArgCount(0))
  {
    bool tempr = (ap.IsBound() ?
      op->GetDrawDataRange() :
      op->vtkContext2DScalarBarActor::GetDrawDataRange());

    if (!ap.ErrorOccurred())
    {
      result = ap.BuildValue(tempr);
    }
  }

  return result;
}


static PyObject *
PyvtkContext2DScalarBarActor_DrawDataRangeOn(PyObject *self, PyObject *args)
{
  vtkPythonArgs ap(self, args, "DrawDataRangeOn");
  vtkObjectBase *vp = ap.GetSelfPointer(self, args);
  vtkContext2DScalarBarActor *op = static_cast<vtkContext2DScalarBarActor *>(vp);

  PyObject *result = nullptr;

  if (op && ap.CheckArgCount(0))
  {
    if (ap.IsBound())
    {
      op->DrawDataRangeOn();
    }
    else
    {
      op->vtkContext2DScalarBarActor::DrawDataRangeOn();
    }

    if (!ap.ErrorOccurred())
    {
      result = ap.BuildNone();
    }
  }

  return result;
}


static PyObject *
PyvtkContext2DScalarBarActor_DrawDataRangeOff(PyObject *self, PyObject *args)
{
  vtkPythonArgs ap(self, args, "DrawDataRangeOff");
  vtkObjectBase *vp = ap.GetSelfPointer(self, args);
  vtkContext2DScalarBarActor *op = static_cast<vtkContext2DScalarBarActor *>(vp);

  PyObject *result = nullptr;

  if (op && ap.CheckArgCount(0))
  {
    if (ap.IsBound())
    {
      op->DrawDataRangeOff();
    }
    else
    {
      op->vtkContext2DScalarBarActor::DrawDataRangeOff();
    }

    if (!ap.ErrorOccurred())
    {
      result = ap.BuildNone();
    }
  }

  return result;
}


static PyObject *
PyvtkContext2DScalarBarActor_SetDataRangeMin(PyObject *self, PyObject *args)
{
  vtkPythonArgs ap(self, args, "SetDataRangeMin");
  vtkObjectBase *vp = ap.GetSelfPointer(self, args);
  vtkContext2DScalarBarActor *op = static_cast<vtkContext2DScalarBarActor *>(vp);

  double temp0;
  PyObject *result = nullptr;

  if (op && ap.CheckArgCount(1) &&
      ap.GetValue(temp0))
  {
    if (ap.IsBound())
    {
      op->SetDataRangeMin(temp0);
    }
    else
    {
      op->vtkContext2DScalarBarActor::SetDataRangeMin(temp0);
    }

    if (!ap.ErrorOccurred())
    {
      result = ap.BuildNone();
    }
  }

  return result;
}


static PyObject *
PyvtkContext2DScalarBarActor_GetDataRangeMin(PyObject *self, PyObject *args)
{
  vtkPythonArgs ap(self, args, "GetDataRangeMin");
  vtkObjectBase *vp = ap.GetSelfPointer(self, args);
  vtkContext2DScalarBarActor *op = static_cast<vtkContext2DScalarBarActor *>(vp);

  PyObject *result = nullptr;

  if (op && ap.CheckArgCount(0))
  {
    double tempr = (ap.IsBound() ?
      op->GetDataRangeMin() :
      op->vtkContext2DScalarBarActor::GetDataRangeMin());

    if (!ap.ErrorOccurred())
    {
      result = ap.BuildValue(tempr);
    }
  }

  return result;
}


static PyObject *
PyvtkContext2DScalarBarActor_SetDataRangeMax(PyObject *self, PyObject *args)
{
  vtkPythonArgs ap(self, args, "SetDataRangeMax");
  vtkObjectBase *vp = ap.GetSelfPointer(self, args);
  vtkContext2DScalarBarActor *op = static_cast<vtkContext2DScalarBarActor *>(vp);

  double temp0;
  PyObject *result = nullptr;

  if (op && ap.CheckArgCount(1) &&
      ap.GetValue(temp0))
  {
    if (ap.IsBound())
    {
      op->SetDataRangeMax(temp0);
    }
    else
    {
      op->vtkContext2DScalarBarActor::SetDataRangeMax(temp0);
    }

    if (!ap.ErrorOccurred())
    {
      result = ap.BuildNone();
    }
  }

  return result;
}


static PyObject *
PyvtkContext2DScalarBarActor_GetDataRangeMax(PyObject *self, PyObject *args)
{
  vtkPythonArgs ap(self, args, "GetDataRangeMax");
  vtkObjectBase *vp = ap.GetSelfPointer(self, args);
  vtkContext2DScalarBarActor *op = static_cast<vtkContext2DScalarBarActor *>(vp);

  PyObject *result = nullptr;

  if (op && ap.CheckArgCount(0))
  {
    double tempr = (ap.IsBound() ?
      op->GetDataRangeMax() :
      op->vtkContext2DScalarBarActor::GetDataRangeMax());

    if (!ap.ErrorOccurred())
    {
      result = ap.BuildValue(tempr);
    }
  }

  return result;
}

static PyMethodDef PyvtkContext2DScalarBarActor_Methods[] = {
  {"IsTypeOf", PyvtkContext2DScalarBarActor_IsTypeOf, METH_VARARGS,
   "IsTypeOf(type:str) -> int\nC++: static vtkTypeBool IsTypeOf(const char *type)\n\nReturn 1 if this class type is the same type of (or a subclass\nof) the named class. Returns 0 otherwise. This method works in\ncombination with vtkTypeMacro found in vtkSetGet.h.\n"},
  {"IsA", PyvtkContext2DScalarBarActor_IsA, METH_VARARGS,
   "IsA(self, type:str) -> int\nC++: vtkTypeBool IsA(const char *type) override;\n\nReturn 1 if this class is the same type of (or a subclass of) the\nnamed class. Returns 0 otherwise. This method works in\ncombination with vtkTypeMacro found in vtkSetGet.h.\n"},
  {"SafeDownCast", PyvtkContext2DScalarBarActor_SafeDownCast, METH_VARARGS,
   "SafeDownCast(o:vtkObjectBase) -> vtkContext2DScalarBarActor\nC++: static vtkContext2DScalarBarActor *SafeDownCast(\n    vtkObjectBase *o)\n\n"},
  {"NewInstance", PyvtkContext2DScalarBarActor_NewInstance, METH_VARARGS,
   "NewInstance(self) -> vtkContext2DScalarBarActor\nC++: vtkContext2DScalarBarActor *NewInstance()\n\n"},
  {"GetNumberOfGenerationsFromBaseType", PyvtkContext2DScalarBarActor_GetNumberOfGenerationsFromBaseType, METH_VARARGS,
   "GetNumberOfGenerationsFromBaseType(type:str) -> int\nC++: static vtkIdType GetNumberOfGenerationsFromBaseType(\n    const char *type)\n\nGiven a the name of a base class of this class type, return the\ndistance of inheritance between this class type and the named\nclass (how many generations of inheritance are there between this\nclass and the named class). If the named class is not in this\nclass's inheritance tree, return a negative value. Valid\nresponses will always be nonnegative. This method works in\ncombination with vtkTypeMacro found in vtkSetGet.h.\n"},
  {"GetNumberOfGenerationsFromBase", PyvtkContext2DScalarBarActor_GetNumberOfGenerationsFromBase, METH_VARARGS,
   "GetNumberOfGenerationsFromBase(self, type:str) -> int\nC++: vtkIdType GetNumberOfGenerationsFromBase(const char *type)\n    override;\n\nGiven the name of a base class of this class type, return the\ndistance of inheritance between this class type and the named\nclass (how many generations of inheritance are there between this\nclass and the named class). If the named class is not in this\nclass's inheritance tree, return a negative value. Valid\nresponses will always be nonnegative. This method works in\ncombination with vtkTypeMacro found in vtkSetGet.h.\n"},
  {"GetTitleJustification", PyvtkContext2DScalarBarActor_GetTitleJustification, METH_VARARGS,
   "GetTitleJustification(self) -> int\nC++: virtual int GetTitleJustification()\n\nSet the title justification. Valid values are VTK_TEXT_LEFT,\nVTK_TEXT_CENTERED, and VTK_TEXT_RIGHT.\n"},
  {"SetTitleJustification", PyvtkContext2DScalarBarActor_SetTitleJustification, METH_VARARGS,
   "SetTitleJustification(self, _arg:int) -> None\nC++: virtual void SetTitleJustification(int _arg)\n\n"},
  {"GetTitleJustificationMinValue", PyvtkContext2DScalarBarActor_GetTitleJustificationMinValue, METH_VARARGS,
   "GetTitleJustificationMinValue(self) -> int\nC++: virtual int GetTitleJustificationMinValue()\n\n"},
  {"GetTitleJustificationMaxValue", PyvtkContext2DScalarBarActor_GetTitleJustificationMaxValue, METH_VARARGS,
   "GetTitleJustificationMaxValue(self) -> int\nC++: virtual int GetTitleJustificationMaxValue()\n\n"},
  {"SetForceHorizontalTitle", PyvtkContext2DScalarBarActor_SetForceHorizontalTitle, METH_VARARGS,
   "SetForceHorizontalTitle(self, _arg:bool) -> None\nC++: virtual void SetForceHorizontalTitle(bool _arg)\n\nIf this flag is on, the title will be drawn horizontally above\nthe scalar bar. Off by default.\n"},
  {"GetForceHorizontalTitle", PyvtkContext2DScalarBarActor_GetForceHorizontalTitle, METH_VARARGS,
   "GetForceHorizontalTitle(self) -> bool\nC++: virtual bool GetForceHorizontalTitle()\n\n"},
  {"ForceHorizontalTitleOn", PyvtkContext2DScalarBarActor_ForceHorizontalTitleOn, METH_VARARGS,
   "ForceHorizontalTitleOn(self) -> None\nC++: virtual void ForceHorizontalTitleOn()\n\n"},
  {"ForceHorizontalTitleOff", PyvtkContext2DScalarBarActor_ForceHorizontalTitleOff, METH_VARARGS,
   "ForceHorizontalTitleOff(self) -> None\nC++: virtual void ForceHorizontalTitleOff()\n\n"},
  {"SetScalarBarThickness", PyvtkContext2DScalarBarActor_SetScalarBarThickness, METH_VARARGS,
   "SetScalarBarThickness(self, _arg:int) -> None\nC++: virtual void SetScalarBarThickness(int _arg)\n\nSet the scalar bar thickness. When the orientation is\nVTK_ORIENT_VERTICAL, this sets the scalar bar width.  When the\norientation is VTK_ORIENT_HORIZONTAL, this sets the scalar bar\nheight. Specified in points akin to font size.\n"},
  {"GetScalarBarThicknessMinValue", PyvtkContext2DScalarBarActor_GetScalarBarThicknessMinValue, METH_VARARGS,
   "GetScalarBarThicknessMinValue(self) -> int\nC++: virtual int GetScalarBarThicknessMinValue()\n\n"},
  {"GetScalarBarThicknessMaxValue", PyvtkContext2DScalarBarActor_GetScalarBarThicknessMaxValue, METH_VARARGS,
   "GetScalarBarThicknessMaxValue(self) -> int\nC++: virtual int GetScalarBarThicknessMaxValue()\n\n"},
  {"GetScalarBarThickness", PyvtkContext2DScalarBarActor_GetScalarBarThickness, METH_VARARGS,
   "GetScalarBarThickness(self) -> int\nC++: virtual int GetScalarBarThickness()\n\n"},
  {"SetScalarBarLength", PyvtkContext2DScalarBarActor_SetScalarBarLength, METH_VARARGS,
   "SetScalarBarLength(self, _arg:float) -> None\nC++: virtual void SetScalarBarLength(double _arg)\n\nSet the scalar bar length. When the orientation is\nVTK_ORIENT_VERTICAL, this sets the scalar bar height. When the\norientation is VTK_ORIENT_HORIZONTAL, this sets the scalar bar\nwidth. Specified in normalized viewport coordinates, meaning the\nvalue is the fractional span of the viewport's width or height in\nthe range [0, 1], depending on orientation.\n"},
  {"GetScalarBarLengthMinValue", PyvtkContext2DScalarBarActor_GetScalarBarLengthMinValue, METH_VARARGS,
   "GetScalarBarLengthMinValue(self) -> float\nC++: virtual double GetScalarBarLengthMinValue()\n\n"},
  {"GetScalarBarLengthMaxValue", PyvtkContext2DScalarBarActor_GetScalarBarLengthMaxValue, METH_VARARGS,
   "GetScalarBarLengthMaxValue(self) -> float\nC++: virtual double GetScalarBarLengthMaxValue()\n\n"},
  {"GetScalarBarLength", PyvtkContext2DScalarBarActor_GetScalarBarLength, METH_VARARGS,
   "GetScalarBarLength(self) -> float\nC++: virtual double GetScalarBarLength()\n\n"},
  {"SetDrawScalarBarOutline", PyvtkContext2DScalarBarActor_SetDrawScalarBarOutline, METH_VARARGS,
   "SetDrawScalarBarOutline(self, _arg:bool) -> None\nC++: virtual void SetDrawScalarBarOutline(bool _arg)\n\nEnable drawing an outline around the scalar bar.\n"},
  {"GetDrawScalarBarOutline", PyvtkContext2DScalarBarActor_GetDrawScalarBarOutline, METH_VARARGS,
   "GetDrawScalarBarOutline(self) -> bool\nC++: virtual bool GetDrawScalarBarOutline()\n\n"},
  {"DrawScalarBarOutlineOn", PyvtkContext2DScalarBarActor_DrawScalarBarOutlineOn, METH_VARARGS,
   "DrawScalarBarOutlineOn(self) -> None\nC++: virtual void DrawScalarBarOutlineOn()\n\n"},
  {"DrawScalarBarOutlineOff", PyvtkContext2DScalarBarActor_DrawScalarBarOutlineOff, METH_VARARGS,
   "DrawScalarBarOutlineOff(self) -> None\nC++: virtual void DrawScalarBarOutlineOff()\n\n"},
  {"SetScalarBarOutlineColor", PyvtkContext2DScalarBarActor_SetScalarBarOutlineColor, METH_VARARGS,
   "SetScalarBarOutlineColor(self, _arg1:float, _arg2:float,\n    _arg3:float) -> None\nC++: virtual void SetScalarBarOutlineColor(double _arg1,\n    double _arg2, double _arg3)\nSetScalarBarOutlineColor(self, _arg:(float, float, float)) -> None\nC++: virtual void SetScalarBarOutlineColor(const double _arg[3])\n\nSet the RGB color of the scalar bar outline.\n"},
  {"GetScalarBarOutlineColor", PyvtkContext2DScalarBarActor_GetScalarBarOutlineColor, METH_VARARGS,
   "GetScalarBarOutlineColor(self) -> (float, float, float)\nC++: virtual double *GetScalarBarOutlineColor()\n\n"},
  {"SetScalarBarOutlineThickness", PyvtkContext2DScalarBarActor_SetScalarBarOutlineThickness, METH_VARARGS,
   "SetScalarBarOutlineThickness(self, _arg:int) -> None\nC++: virtual void SetScalarBarOutlineThickness(int _arg)\n\nSet the thickness of the scalar bar outline.\n"},
  {"GetScalarBarOutlineThicknessMinValue", PyvtkContext2DScalarBarActor_GetScalarBarOutlineThicknessMinValue, METH_VARARGS,
   "GetScalarBarOutlineThicknessMinValue(self) -> int\nC++: virtual int GetScalarBarOutlineThicknessMinValue()\n\n"},
  {"GetScalarBarOutlineThicknessMaxValue", PyvtkContext2DScalarBarActor_GetScalarBarOutlineThicknessMaxValue, METH_VARARGS,
   "GetScalarBarOutlineThicknessMaxValue(self) -> int\nC++: virtual int GetScalarBarOutlineThicknessMaxValue()\n\n"},
  {"GetScalarBarOutlineThickness", PyvtkContext2DScalarBarActor_GetScalarBarOutlineThickness, METH_VARARGS,
   "GetScalarBarOutlineThickness(self) -> int\nC++: virtual int GetScalarBarOutlineThickness()\n\n"},
  {"SetBackgroundColor", PyvtkContext2DScalarBarActor_SetBackgroundColor, METH_VARARGS,
   "SetBackgroundColor(self, _arg1:float, _arg2:float, _arg3:float,\n    _arg4:float) -> None\nC++: virtual void SetBackgroundColor(double _arg1, double _arg2,\n    double _arg3, double _arg4)\nSetBackgroundColor(self, _arg:(float, float, float, float))\n    -> None\nC++: virtual void SetBackgroundColor(const double _arg[4])\n\n"},
  {"GetBackgroundColor", PyvtkContext2DScalarBarActor_GetBackgroundColor, METH_VARARGS,
   "GetBackgroundColor(self) -> (float, float, float, float)\nC++: virtual double *GetBackgroundColor()\n\n"},
  {"SetBackgroundPadding", PyvtkContext2DScalarBarActor_SetBackgroundPadding, METH_VARARGS,
   "SetBackgroundPadding(self, _arg:float) -> None\nC++: virtual void SetBackgroundPadding(double _arg)\n\n"},
  {"GetBackgroundPadding", PyvtkContext2DScalarBarActor_GetBackgroundPadding, METH_VARARGS,
   "GetBackgroundPadding(self) -> float\nC++: virtual double GetBackgroundPadding()\n\n"},
  {"SetReverseLegend", PyvtkContext2DScalarBarActor_SetReverseLegend, METH_VARARGS,
   "SetReverseLegend(self, _arg:bool) -> None\nC++: virtual void SetReverseLegend(bool _arg)\n\nSet whether the scalar bar is reversed ie from high to low\ninstead of from low to high. Default is false;\n"},
  {"GetReverseLegend", PyvtkContext2DScalarBarActor_GetReverseLegend, METH_VARARGS,
   "GetReverseLegend(self) -> bool\nC++: virtual bool GetReverseLegend()\n\n"},
  {"ReverseLegendOn", PyvtkContext2DScalarBarActor_ReverseLegendOn, METH_VARARGS,
   "ReverseLegendOn(self) -> None\nC++: virtual void ReverseLegendOn()\n\n"},
  {"ReverseLegendOff", PyvtkContext2DScalarBarActor_ReverseLegendOff, METH_VARARGS,
   "ReverseLegendOff(self) -> None\nC++: virtual void ReverseLegendOff()\n\n"},
  {"GetAutomaticLabelFormat", PyvtkContext2DScalarBarActor_GetAutomaticLabelFormat, METH_VARARGS,
   "GetAutomaticLabelFormat(self) -> int\nC++: virtual int GetAutomaticLabelFormat()\n\nIf true (the default), the printf format used for the labels will\nbe automatically generated to make the numbers best fit within\nthe widget.  If false, the LabelFormat ivar will be used.\n"},
  {"SetAutomaticLabelFormat", PyvtkContext2DScalarBarActor_SetAutomaticLabelFormat, METH_VARARGS,
   "SetAutomaticLabelFormat(self, _arg:int) -> None\nC++: virtual void SetAutomaticLabelFormat(int _arg)\n\n"},
  {"AutomaticLabelFormatOn", PyvtkContext2DScalarBarActor_AutomaticLabelFormatOn, METH_VARARGS,
   "AutomaticLabelFormatOn(self) -> None\nC++: virtual void AutomaticLabelFormatOn()\n\n"},
  {"AutomaticLabelFormatOff", PyvtkContext2DScalarBarActor_AutomaticLabelFormatOff, METH_VARARGS,
   "AutomaticLabelFormatOff(self) -> None\nC++: virtual void AutomaticLabelFormatOff()\n\n"},
  {"SetAddRangeLabels", PyvtkContext2DScalarBarActor_SetAddRangeLabels, METH_VARARGS,
   "SetAddRangeLabels(self, _arg:int) -> None\nC++: virtual void SetAddRangeLabels(int _arg)\n\nSet/get whether to add range labels or not. These are labels that\nhave the minimum/maximum values of the scalar bar range.\n"},
  {"GetAddRangeLabels", PyvtkContext2DScalarBarActor_GetAddRangeLabels, METH_VARARGS,
   "GetAddRangeLabels(self) -> int\nC++: virtual int GetAddRangeLabels()\n\n"},
  {"SetAutomaticAnnotations", PyvtkContext2DScalarBarActor_SetAutomaticAnnotations, METH_VARARGS,
   "SetAutomaticAnnotations(self, _arg:int) -> None\nC++: virtual void SetAutomaticAnnotations(int _arg)\n\nSet whether annotions are automatically created according the\nnumber of discrete colors. Default is FALSE;\n"},
  {"GetAutomaticAnnotations", PyvtkContext2DScalarBarActor_GetAutomaticAnnotations, METH_VARARGS,
   "GetAutomaticAnnotations(self) -> int\nC++: virtual int GetAutomaticAnnotations()\n\n"},
  {"AutomaticAnnotationsOn", PyvtkContext2DScalarBarActor_AutomaticAnnotationsOn, METH_VARARGS,
   "AutomaticAnnotationsOn(self) -> None\nC++: virtual void AutomaticAnnotationsOn()\n\n"},
  {"AutomaticAnnotationsOff", PyvtkContext2DScalarBarActor_AutomaticAnnotationsOff, METH_VARARGS,
   "AutomaticAnnotationsOff(self) -> None\nC++: virtual void AutomaticAnnotationsOff()\n\n"},
  {"GetAddRangeAnnotations", PyvtkContext2DScalarBarActor_GetAddRangeAnnotations, METH_VARARGS,
   "GetAddRangeAnnotations(self) -> int\nC++: virtual int GetAddRangeAnnotations()\n\nSet whether the scalar data range endpoints (minimum and maximum)\nare added as annotations.\n"},
  {"SetAddRangeAnnotations", PyvtkContext2DScalarBarActor_SetAddRangeAnnotations, METH_VARARGS,
   "SetAddRangeAnnotations(self, _arg:int) -> None\nC++: virtual void SetAddRangeAnnotations(int _arg)\n\n"},
  {"AddRangeAnnotationsOn", PyvtkContext2DScalarBarActor_AddRangeAnnotationsOn, METH_VARARGS,
   "AddRangeAnnotationsOn(self) -> None\nC++: virtual void AddRangeAnnotationsOn()\n\n"},
  {"AddRangeAnnotationsOff", PyvtkContext2DScalarBarActor_AddRangeAnnotationsOff, METH_VARARGS,
   "AddRangeAnnotationsOff(self) -> None\nC++: virtual void AddRangeAnnotationsOff()\n\n"},
  {"SetDrawTickMarks", PyvtkContext2DScalarBarActor_SetDrawTickMarks, METH_VARARGS,
   "SetDrawTickMarks(self, _arg:bool) -> None\nC++: virtual void SetDrawTickMarks(bool _arg)\n\nSet/get whether tick marks should be drawn.\n"},
  {"GetDrawTickMarks", PyvtkContext2DScalarBarActor_GetDrawTickMarks, METH_VARARGS,
   "GetDrawTickMarks(self) -> bool\nC++: virtual bool GetDrawTickMarks()\n\n"},
  {"SetRangeLabelFormat", PyvtkContext2DScalarBarActor_SetRangeLabelFormat, METH_VARARGS,
   "SetRangeLabelFormat(self, _arg:str) -> None\nC++: virtual void SetRangeLabelFormat(const char *_arg)\n\nPrintf format for range labels.\n"},
  {"GetRangeLabelFormat", PyvtkContext2DScalarBarActor_GetRangeLabelFormat, METH_VARARGS,
   "GetRangeLabelFormat(self) -> str\nC++: virtual char *GetRangeLabelFormat()\n\n"},
  {"SetDataRangeLabelFormat", PyvtkContext2DScalarBarActor_SetDataRangeLabelFormat, METH_VARARGS,
   "SetDataRangeLabelFormat(self, _arg:str) -> None\nC++: virtual void SetDataRangeLabelFormat(const char *_arg)\n\nPrintf format for range labels.\n"},
  {"GetDataRangeLabelFormat", PyvtkContext2DScalarBarActor_GetDataRangeLabelFormat, METH_VARARGS,
   "GetDataRangeLabelFormat(self) -> str\nC++: virtual char *GetDataRangeLabelFormat()\n\n"},
  {"SetNumberOfCustomLabels", PyvtkContext2DScalarBarActor_SetNumberOfCustomLabels, METH_VARARGS,
   "SetNumberOfCustomLabels(self, numLabels:int) -> None\nC++: void SetNumberOfCustomLabels(vtkIdType numLabels)\n\nSet number of custom labels.\n"},
  {"GetNumberOfCustomLabels", PyvtkContext2DScalarBarActor_GetNumberOfCustomLabels, METH_VARARGS,
   "GetNumberOfCustomLabels(self) -> int\nC++: vtkIdType GetNumberOfCustomLabels()\n\n"},
  {"SetCustomLabel", PyvtkContext2DScalarBarActor_SetCustomLabel, METH_VARARGS,
   "SetCustomLabel(self, index:int, value:float) -> None\nC++: void SetCustomLabel(vtkIdType index, double value)\n\nSet label for index.\n"},
  {"RenderOverlay", PyvtkContext2DScalarBarActor_RenderOverlay, METH_VARARGS,
   "RenderOverlay(self, viewport:vtkViewport) -> int\nC++: int RenderOverlay(vtkViewport *viewport) override;\n\nWe only render in the overlay for the context scene.\n"},
  {"RenderOpaqueGeometry", PyvtkContext2DScalarBarActor_RenderOpaqueGeometry, METH_VARARGS,
   "RenderOpaqueGeometry(self, viewport:vtkViewport) -> int\nC++: int RenderOpaqueGeometry(vtkViewport *viewport) override;\n\nDraw the scalar bar and annotation text to the screen.\n"},
  {"ReleaseGraphicsResources", PyvtkContext2DScalarBarActor_ReleaseGraphicsResources, METH_VARARGS,
   "ReleaseGraphicsResources(self, window:vtkWindow) -> None\nC++: void ReleaseGraphicsResources(vtkWindow *window) override;\n\nRelease any graphics resources that are being consumed by this\nactor. The parameter window could be used to determine which\ngraphic resources to release.\n"},
  {"Paint", PyvtkContext2DScalarBarActor_Paint, METH_VARARGS,
   "Paint(self, painter:vtkContext2D) -> bool\nC++: virtual bool Paint(vtkContext2D *painter)\n\nResponsible for actually drawing the scalar bar.\n"},
  {"GetBoundingRect", PyvtkContext2DScalarBarActor_GetBoundingRect, METH_VARARGS,
   "GetBoundingRect(self) -> vtkRectf\nC++: vtkRectf GetBoundingRect()\n\nGet the bounding rectangle of the scalar bar actor contents in\ndisplay coordinates.\n"},
  {"GetEstimatedNumberOfAnnotations", PyvtkContext2DScalarBarActor_GetEstimatedNumberOfAnnotations, METH_VARARGS,
   "GetEstimatedNumberOfAnnotations(self) -> int\nC++: int GetEstimatedNumberOfAnnotations()\n\nGet an estimated number of annotations emulating loosely the\nalgorithm generating the annotations. The actual number of\nannotations can be slightly lower than the return of this method\nwhen using automatic annotations.\n"},
  {"SetDrawDataRange", PyvtkContext2DScalarBarActor_SetDrawDataRange, METH_VARARGS,
   "SetDrawDataRange(self, _arg:bool) -> None\nC++: virtual void SetDrawDataRange(bool _arg)\n\nIf true, the ranges of the arrays linked to the scalar bar are\ndisplayed in the widget. By default, it is set to false.\n"},
  {"GetDrawDataRange", PyvtkContext2DScalarBarActor_GetDrawDataRange, METH_VARARGS,
   "GetDrawDataRange(self) -> bool\nC++: virtual bool GetDrawDataRange()\n\n"},
  {"DrawDataRangeOn", PyvtkContext2DScalarBarActor_DrawDataRangeOn, METH_VARARGS,
   "DrawDataRangeOn(self) -> None\nC++: virtual void DrawDataRangeOn()\n\n"},
  {"DrawDataRangeOff", PyvtkContext2DScalarBarActor_DrawDataRangeOff, METH_VARARGS,
   "DrawDataRangeOff(self) -> None\nC++: virtual void DrawDataRangeOff()\n\n"},
  {"SetDataRangeMin", PyvtkContext2DScalarBarActor_SetDataRangeMin, METH_VARARGS,
   "SetDataRangeMin(self, _arg:float) -> None\nC++: virtual void SetDataRangeMin(double _arg)\n\nSet/Get the minimum value of arrays linked to this scalar bar\nactor. This value can be set to a minimum value that is not the\nsame as the LUT range and is displayed in the color legend when\n`\"DrawDataRange\"` is set to `true`.\n"},
  {"GetDataRangeMin", PyvtkContext2DScalarBarActor_GetDataRangeMin, METH_VARARGS,
   "GetDataRangeMin(self) -> float\nC++: virtual double GetDataRangeMin()\n\n"},
  {"SetDataRangeMax", PyvtkContext2DScalarBarActor_SetDataRangeMax, METH_VARARGS,
   "SetDataRangeMax(self, _arg:float) -> None\nC++: virtual void SetDataRangeMax(double _arg)\n\nSet/Get the maximum value of arrays linked to this scalar bar\nactor. This value can be set to a minimum value that is not the\nsame as the LUT range and is displayed in the color legend when\n`\"DrawDataRange\"` is set to `true`.\n"},
  {"GetDataRangeMax", PyvtkContext2DScalarBarActor_GetDataRangeMax, METH_VARARGS,
   "GetDataRangeMax(self) -> float\nC++: virtual double GetDataRangeMax()\n\n"},
  {nullptr, nullptr, 0, nullptr}
};

#if PY_VERSION_HEX >= 0x03070000
#define pystr(x) x
#else
#define pystr(x) const_cast<char*>(x)
#endif
static PyGetSetDef PyvtkContext2DScalarBarActor_GetSets[] = {
  PyVTKObject_GetSet[0],
  PyVTKObject_GetSet[1],
  {
    /*name=*/pystr("title_justification"),
    /*get=*/[](PyObject* self, void*) -> PyObject*
    {
      auto args = PyTuple_New(0); // placeholder
      auto result = PyvtkContext2DScalarBarActor_GetTitleJustification(self, args);
      Py_DECREF(args);
      return result;
    },
    /*set=*/[](PyObject* self, PyObject* value, void*) -> int
    {
      if (PyTuple_Check(value))
      {
        auto result = PyvtkContext2DScalarBarActor_SetTitleJustification(self, value);
        return (result == nullptr) ? -1 : 0;
      }
      else
      {
        auto args = PyTuple_Pack(1, value);
        auto result = PyvtkContext2DScalarBarActor_SetTitleJustification(self, args);
        Py_DECREF(args);
        return (result == nullptr) ? -1 : 0;
      }
    },
    /*doc=*/pystr("read-write, Calls GetTitleJustification/SetTitleJustification\n"),
    /*closure=*/nullptr,
  },
  {
    /*name=*/pystr("force_horizontal_title"),
    /*get=*/[](PyObject* self, void*) -> PyObject*
    {
      auto args = PyTuple_New(0); // placeholder
      auto result = PyvtkContext2DScalarBarActor_GetForceHorizontalTitle(self, args);
      Py_DECREF(args);
      return result;
    },
    /*set=*/[](PyObject* self, PyObject* value, void*) -> int
    {
      if (PyTuple_Check(value))
      {
        auto result = PyvtkContext2DScalarBarActor_SetForceHorizontalTitle(self, value);
        return (result == nullptr) ? -1 : 0;
      }
      else
      {
        auto args = PyTuple_Pack(1, value);
        auto result = PyvtkContext2DScalarBarActor_SetForceHorizontalTitle(self, args);
        Py_DECREF(args);
        return (result == nullptr) ? -1 : 0;
      }
    },
    /*doc=*/pystr("read-write, Calls GetForceHorizontalTitle/SetForceHorizontalTitle\n"),
    /*closure=*/nullptr,
  },
  {
    /*name=*/pystr("scalar_bar_thickness"),
    /*get=*/[](PyObject* self, void*) -> PyObject*
    {
      auto args = PyTuple_New(0); // placeholder
      auto result = PyvtkContext2DScalarBarActor_GetScalarBarThickness(self, args);
      Py_DECREF(args);
      return result;
    },
    /*set=*/[](PyObject* self, PyObject* value, void*) -> int
    {
      if (PyTuple_Check(value))
      {
        auto result = PyvtkContext2DScalarBarActor_SetScalarBarThickness(self, value);
        return (result == nullptr) ? -1 : 0;
      }
      else
      {
        auto args = PyTuple_Pack(1, value);
        auto result = PyvtkContext2DScalarBarActor_SetScalarBarThickness(self, args);
        Py_DECREF(args);
        return (result == nullptr) ? -1 : 0;
      }
    },
    /*doc=*/pystr("read-write, Calls GetScalarBarThickness/SetScalarBarThickness\n"),
    /*closure=*/nullptr,
  },
  {
    /*name=*/pystr("scalar_bar_length"),
    /*get=*/[](PyObject* self, void*) -> PyObject*
    {
      auto args = PyTuple_New(0); // placeholder
      auto result = PyvtkContext2DScalarBarActor_GetScalarBarLength(self, args);
      Py_DECREF(args);
      return result;
    },
    /*set=*/[](PyObject* self, PyObject* value, void*) -> int
    {
      if (PyTuple_Check(value))
      {
        auto result = PyvtkContext2DScalarBarActor_SetScalarBarLength(self, value);
        return (result == nullptr) ? -1 : 0;
      }
      else
      {
        auto args = PyTuple_Pack(1, value);
        auto result = PyvtkContext2DScalarBarActor_SetScalarBarLength(self, args);
        Py_DECREF(args);
        return (result == nullptr) ? -1 : 0;
      }
    },
    /*doc=*/pystr("read-write, Calls GetScalarBarLength/SetScalarBarLength\n"),
    /*closure=*/nullptr,
  },
  {
    /*name=*/pystr("draw_scalar_bar_outline"),
    /*get=*/[](PyObject* self, void*) -> PyObject*
    {
      auto args = PyTuple_New(0); // placeholder
      auto result = PyvtkContext2DScalarBarActor_GetDrawScalarBarOutline(self, args);
      Py_DECREF(args);
      return result;
    },
    /*set=*/[](PyObject* self, PyObject* value, void*) -> int
    {
      if (PyTuple_Check(value))
      {
        auto result = PyvtkContext2DScalarBarActor_SetDrawScalarBarOutline(self, value);
        return (result == nullptr) ? -1 : 0;
      }
      else
      {
        auto args = PyTuple_Pack(1, value);
        auto result = PyvtkContext2DScalarBarActor_SetDrawScalarBarOutline(self, args);
        Py_DECREF(args);
        return (result == nullptr) ? -1 : 0;
      }
    },
    /*doc=*/pystr("read-write, Calls GetDrawScalarBarOutline/SetDrawScalarBarOutline\n"),
    /*closure=*/nullptr,
  },
  {
    /*name=*/pystr("scalar_bar_outline_color"),
    /*get=*/[](PyObject* self, void*) -> PyObject*
    {
      auto args = PyTuple_New(0); // placeholder
      auto result = PyvtkContext2DScalarBarActor_GetScalarBarOutlineColor(self, args);
      Py_DECREF(args);
      return result;
    },
    /*set=*/[](PyObject* self, PyObject* value, void*) -> int
    {
      if (PyTuple_Check(value))
      {
        auto result = PyvtkContext2DScalarBarActor_SetScalarBarOutlineColor(self, value);
        return (result == nullptr) ? -1 : 0;
      }
      else
      {
        auto args = PyTuple_Pack(1, value);
        auto result = PyvtkContext2DScalarBarActor_SetScalarBarOutlineColor(self, args);
        Py_DECREF(args);
        return (result == nullptr) ? -1 : 0;
      }
    },
    /*doc=*/pystr("read-write, Calls GetScalarBarOutlineColor/SetScalarBarOutlineColor\n"),
    /*closure=*/nullptr,
  },
  {
    /*name=*/pystr("scalar_bar_outline_thickness"),
    /*get=*/[](PyObject* self, void*) -> PyObject*
    {
      auto args = PyTuple_New(0); // placeholder
      auto result = PyvtkContext2DScalarBarActor_GetScalarBarOutlineThickness(self, args);
      Py_DECREF(args);
      return result;
    },
    /*set=*/[](PyObject* self, PyObject* value, void*) -> int
    {
      if (PyTuple_Check(value))
      {
        auto result = PyvtkContext2DScalarBarActor_SetScalarBarOutlineThickness(self, value);
        return (result == nullptr) ? -1 : 0;
      }
      else
      {
        auto args = PyTuple_Pack(1, value);
        auto result = PyvtkContext2DScalarBarActor_SetScalarBarOutlineThickness(self, args);
        Py_DECREF(args);
        return (result == nullptr) ? -1 : 0;
      }
    },
    /*doc=*/pystr("read-write, Calls GetScalarBarOutlineThickness/SetScalarBarOutlineThickness\n"),
    /*closure=*/nullptr,
  },
  {
    /*name=*/pystr("background_color"),
    /*get=*/[](PyObject* self, void*) -> PyObject*
    {
      auto args = PyTuple_New(0); // placeholder
      auto result = PyvtkContext2DScalarBarActor_GetBackgroundColor(self, args);
      Py_DECREF(args);
      return result;
    },
    /*set=*/[](PyObject* self, PyObject* value, void*) -> int
    {
      if (PyTuple_Check(value))
      {
        auto result = PyvtkContext2DScalarBarActor_SetBackgroundColor(self, value);
        return (result == nullptr) ? -1 : 0;
      }
      else
      {
        auto args = PyTuple_Pack(1, value);
        auto result = PyvtkContext2DScalarBarActor_SetBackgroundColor(self, args);
        Py_DECREF(args);
        return (result == nullptr) ? -1 : 0;
      }
    },
    /*doc=*/pystr("read-write, Calls GetBackgroundColor/SetBackgroundColor\n"),
    /*closure=*/nullptr,
  },
  {
    /*name=*/pystr("background_padding"),
    /*get=*/[](PyObject* self, void*) -> PyObject*
    {
      auto args = PyTuple_New(0); // placeholder
      auto result = PyvtkContext2DScalarBarActor_GetBackgroundPadding(self, args);
      Py_DECREF(args);
      return result;
    },
    /*set=*/[](PyObject* self, PyObject* value, void*) -> int
    {
      if (PyTuple_Check(value))
      {
        auto result = PyvtkContext2DScalarBarActor_SetBackgroundPadding(self, value);
        return (result == nullptr) ? -1 : 0;
      }
      else
      {
        auto args = PyTuple_Pack(1, value);
        auto result = PyvtkContext2DScalarBarActor_SetBackgroundPadding(self, args);
        Py_DECREF(args);
        return (result == nullptr) ? -1 : 0;
      }
    },
    /*doc=*/pystr("read-write, Calls GetBackgroundPadding/SetBackgroundPadding\n"),
    /*closure=*/nullptr,
  },
  {
    /*name=*/pystr("reverse_legend"),
    /*get=*/[](PyObject* self, void*) -> PyObject*
    {
      auto args = PyTuple_New(0); // placeholder
      auto result = PyvtkContext2DScalarBarActor_GetReverseLegend(self, args);
      Py_DECREF(args);
      return result;
    },
    /*set=*/[](PyObject* self, PyObject* value, void*) -> int
    {
      if (PyTuple_Check(value))
      {
        auto result = PyvtkContext2DScalarBarActor_SetReverseLegend(self, value);
        return (result == nullptr) ? -1 : 0;
      }
      else
      {
        auto args = PyTuple_Pack(1, value);
        auto result = PyvtkContext2DScalarBarActor_SetReverseLegend(self, args);
        Py_DECREF(args);
        return (result == nullptr) ? -1 : 0;
      }
    },
    /*doc=*/pystr("read-write, Calls GetReverseLegend/SetReverseLegend\n"),
    /*closure=*/nullptr,
  },
  {
    /*name=*/pystr("automatic_label_format"),
    /*get=*/[](PyObject* self, void*) -> PyObject*
    {
      auto args = PyTuple_New(0); // placeholder
      auto result = PyvtkContext2DScalarBarActor_GetAutomaticLabelFormat(self, args);
      Py_DECREF(args);
      return result;
    },
    /*set=*/[](PyObject* self, PyObject* value, void*) -> int
    {
      if (PyTuple_Check(value))
      {
        auto result = PyvtkContext2DScalarBarActor_SetAutomaticLabelFormat(self, value);
        return (result == nullptr) ? -1 : 0;
      }
      else
      {
        auto args = PyTuple_Pack(1, value);
        auto result = PyvtkContext2DScalarBarActor_SetAutomaticLabelFormat(self, args);
        Py_DECREF(args);
        return (result == nullptr) ? -1 : 0;
      }
    },
    /*doc=*/pystr("read-write, Calls GetAutomaticLabelFormat/SetAutomaticLabelFormat\n"),
    /*closure=*/nullptr,
  },
  {
    /*name=*/pystr("add_range_labels"),
    /*get=*/[](PyObject* self, void*) -> PyObject*
    {
      auto args = PyTuple_New(0); // placeholder
      auto result = PyvtkContext2DScalarBarActor_GetAddRangeLabels(self, args);
      Py_DECREF(args);
      return result;
    },
    /*set=*/[](PyObject* self, PyObject* value, void*) -> int
    {
      if (PyTuple_Check(value))
      {
        auto result = PyvtkContext2DScalarBarActor_SetAddRangeLabels(self, value);
        return (result == nullptr) ? -1 : 0;
      }
      else
      {
        auto args = PyTuple_Pack(1, value);
        auto result = PyvtkContext2DScalarBarActor_SetAddRangeLabels(self, args);
        Py_DECREF(args);
        return (result == nullptr) ? -1 : 0;
      }
    },
    /*doc=*/pystr("read-write, Calls GetAddRangeLabels/SetAddRangeLabels\n"),
    /*closure=*/nullptr,
  },
  {
    /*name=*/pystr("automatic_annotations"),
    /*get=*/[](PyObject* self, void*) -> PyObject*
    {
      auto args = PyTuple_New(0); // placeholder
      auto result = PyvtkContext2DScalarBarActor_GetAutomaticAnnotations(self, args);
      Py_DECREF(args);
      return result;
    },
    /*set=*/[](PyObject* self, PyObject* value, void*) -> int
    {
      if (PyTuple_Check(value))
      {
        auto result = PyvtkContext2DScalarBarActor_SetAutomaticAnnotations(self, value);
        return (result == nullptr) ? -1 : 0;
      }
      else
      {
        auto args = PyTuple_Pack(1, value);
        auto result = PyvtkContext2DScalarBarActor_SetAutomaticAnnotations(self, args);
        Py_DECREF(args);
        return (result == nullptr) ? -1 : 0;
      }
    },
    /*doc=*/pystr("read-write, Calls GetAutomaticAnnotations/SetAutomaticAnnotations\n"),
    /*closure=*/nullptr,
  },
  {
    /*name=*/pystr("add_range_annotations"),
    /*get=*/[](PyObject* self, void*) -> PyObject*
    {
      auto args = PyTuple_New(0); // placeholder
      auto result = PyvtkContext2DScalarBarActor_GetAddRangeAnnotations(self, args);
      Py_DECREF(args);
      return result;
    },
    /*set=*/[](PyObject* self, PyObject* value, void*) -> int
    {
      if (PyTuple_Check(value))
      {
        auto result = PyvtkContext2DScalarBarActor_SetAddRangeAnnotations(self, value);
        return (result == nullptr) ? -1 : 0;
      }
      else
      {
        auto args = PyTuple_Pack(1, value);
        auto result = PyvtkContext2DScalarBarActor_SetAddRangeAnnotations(self, args);
        Py_DECREF(args);
        return (result == nullptr) ? -1 : 0;
      }
    },
    /*doc=*/pystr("read-write, Calls GetAddRangeAnnotations/SetAddRangeAnnotations\n"),
    /*closure=*/nullptr,
  },
  {
    /*name=*/pystr("draw_tick_marks"),
    /*get=*/[](PyObject* self, void*) -> PyObject*
    {
      auto args = PyTuple_New(0); // placeholder
      auto result = PyvtkContext2DScalarBarActor_GetDrawTickMarks(self, args);
      Py_DECREF(args);
      return result;
    },
    /*set=*/[](PyObject* self, PyObject* value, void*) -> int
    {
      if (PyTuple_Check(value))
      {
        auto result = PyvtkContext2DScalarBarActor_SetDrawTickMarks(self, value);
        return (result == nullptr) ? -1 : 0;
      }
      else
      {
        auto args = PyTuple_Pack(1, value);
        auto result = PyvtkContext2DScalarBarActor_SetDrawTickMarks(self, args);
        Py_DECREF(args);
        return (result == nullptr) ? -1 : 0;
      }
    },
    /*doc=*/pystr("read-write, Calls GetDrawTickMarks/SetDrawTickMarks\n"),
    /*closure=*/nullptr,
  },
  {
    /*name=*/pystr("range_label_format"),
    /*get=*/[](PyObject* self, void*) -> PyObject*
    {
      auto args = PyTuple_New(0); // placeholder
      auto result = PyvtkContext2DScalarBarActor_GetRangeLabelFormat(self, args);
      Py_DECREF(args);
      return result;
    },
    /*set=*/[](PyObject* self, PyObject* value, void*) -> int
    {
      if (PyTuple_Check(value))
      {
        auto result = PyvtkContext2DScalarBarActor_SetRangeLabelFormat(self, value);
        return (result == nullptr) ? -1 : 0;
      }
      else
      {
        auto args = PyTuple_Pack(1, value);
        auto result = PyvtkContext2DScalarBarActor_SetRangeLabelFormat(self, args);
        Py_DECREF(args);
        return (result == nullptr) ? -1 : 0;
      }
    },
    /*doc=*/pystr("read-write, Calls GetRangeLabelFormat/SetRangeLabelFormat\n"),
    /*closure=*/nullptr,
  },
  {
    /*name=*/pystr("data_range_label_format"),
    /*get=*/[](PyObject* self, void*) -> PyObject*
    {
      auto args = PyTuple_New(0); // placeholder
      auto result = PyvtkContext2DScalarBarActor_GetDataRangeLabelFormat(self, args);
      Py_DECREF(args);
      return result;
    },
    /*set=*/[](PyObject* self, PyObject* value, void*) -> int
    {
      if (PyTuple_Check(value))
      {
        auto result = PyvtkContext2DScalarBarActor_SetDataRangeLabelFormat(self, value);
        return (result == nullptr) ? -1 : 0;
      }
      else
      {
        auto args = PyTuple_Pack(1, value);
        auto result = PyvtkContext2DScalarBarActor_SetDataRangeLabelFormat(self, args);
        Py_DECREF(args);
        return (result == nullptr) ? -1 : 0;
      }
    },
    /*doc=*/pystr("read-write, Calls GetDataRangeLabelFormat/SetDataRangeLabelFormat\n"),
    /*closure=*/nullptr,
  },
  {
    /*name=*/pystr("draw_data_range"),
    /*get=*/[](PyObject* self, void*) -> PyObject*
    {
      auto args = PyTuple_New(0); // placeholder
      auto result = PyvtkContext2DScalarBarActor_GetDrawDataRange(self, args);
      Py_DECREF(args);
      return result;
    },
    /*set=*/[](PyObject* self, PyObject* value, void*) -> int
    {
      if (PyTuple_Check(value))
      {
        auto result = PyvtkContext2DScalarBarActor_SetDrawDataRange(self, value);
        return (result == nullptr) ? -1 : 0;
      }
      else
      {
        auto args = PyTuple_Pack(1, value);
        auto result = PyvtkContext2DScalarBarActor_SetDrawDataRange(self, args);
        Py_DECREF(args);
        return (result == nullptr) ? -1 : 0;
      }
    },
    /*doc=*/pystr("read-write, Calls GetDrawDataRange/SetDrawDataRange\n"),
    /*closure=*/nullptr,
  },
  {
    /*name=*/pystr("data_range_min"),
    /*get=*/[](PyObject* self, void*) -> PyObject*
    {
      auto args = PyTuple_New(0); // placeholder
      auto result = PyvtkContext2DScalarBarActor_GetDataRangeMin(self, args);
      Py_DECREF(args);
      return result;
    },
    /*set=*/[](PyObject* self, PyObject* value, void*) -> int
    {
      if (PyTuple_Check(value))
      {
        auto result = PyvtkContext2DScalarBarActor_SetDataRangeMin(self, value);
        return (result == nullptr) ? -1 : 0;
      }
      else
      {
        auto args = PyTuple_Pack(1, value);
        auto result = PyvtkContext2DScalarBarActor_SetDataRangeMin(self, args);
        Py_DECREF(args);
        return (result == nullptr) ? -1 : 0;
      }
    },
    /*doc=*/pystr("read-write, Calls GetDataRangeMin/SetDataRangeMin\n"),
    /*closure=*/nullptr,
  },
  {
    /*name=*/pystr("data_range_max"),
    /*get=*/[](PyObject* self, void*) -> PyObject*
    {
      auto args = PyTuple_New(0); // placeholder
      auto result = PyvtkContext2DScalarBarActor_GetDataRangeMax(self, args);
      Py_DECREF(args);
      return result;
    },
    /*set=*/[](PyObject* self, PyObject* value, void*) -> int
    {
      if (PyTuple_Check(value))
      {
        auto result = PyvtkContext2DScalarBarActor_SetDataRangeMax(self, value);
        return (result == nullptr) ? -1 : 0;
      }
      else
      {
        auto args = PyTuple_Pack(1, value);
        auto result = PyvtkContext2DScalarBarActor_SetDataRangeMax(self, args);
        Py_DECREF(args);
        return (result == nullptr) ? -1 : 0;
      }
    },
    /*doc=*/pystr("read-write, Calls GetDataRangeMax/SetDataRangeMax\n"),
    /*closure=*/nullptr,
  },
  {
    /*name=*/pystr("bounding_rect"),
    /*get=*/[](PyObject* self, void*) -> PyObject*
    {
      auto args = PyTuple_New(0); // placeholder
      auto result = PyvtkContext2DScalarBarActor_GetBoundingRect(self, args);
      Py_DECREF(args);
      return result;
    },
    /*set=*/nullptr,
    /*doc=*/pystr("read-only, Calls GetBoundingRect\n"),
    /*closure=*/nullptr,
  },
  {
    /*name=*/pystr("estimated_number_of_annotations"),
    /*get=*/[](PyObject* self, void*) -> PyObject*
    {
      auto args = PyTuple_New(0); // placeholder
      auto result = PyvtkContext2DScalarBarActor_GetEstimatedNumberOfAnnotations(self, args);
      Py_DECREF(args);
      return result;
    },
    /*set=*/nullptr,
    /*doc=*/pystr("read-only, Calls GetEstimatedNumberOfAnnotations\n"),
    /*closure=*/nullptr,
  },
  {
    /*name=*/pystr("number_of_custom_labels"),
    /*get=*/[](PyObject* self, void*) -> PyObject*
    {
      auto args = PyTuple_New(0); // placeholder
      auto result = PyvtkContext2DScalarBarActor_GetNumberOfCustomLabels(self, args);
      Py_DECREF(args);
      return result;
    },
    /*set=*/[](PyObject* self, PyObject* value, void*) -> int
    {
      if (PyTuple_Check(value))
      {
        auto result = PyvtkContext2DScalarBarActor_SetNumberOfCustomLabels(self, value);
        return (result == nullptr) ? -1 : 0;
      }
      else
      {
        auto args = PyTuple_Pack(1, value);
        auto result = PyvtkContext2DScalarBarActor_SetNumberOfCustomLabels(self, args);
        Py_DECREF(args);
        return (result == nullptr) ? -1 : 0;
      }
    },
    /*doc=*/pystr("read-write, Calls GetNumberOfCustomLabels/SetNumberOfCustomLabels\n"),
    /*closure=*/nullptr,
  },
  { nullptr, nullptr, nullptr, nullptr, nullptr }
};
static const char *PyvtkContext2DScalarBarActor_Doc =
  "vtkContext2DScalarBarActor - Custom scalar bar actor for ParaView\nthat uses the Charts API.\n\n"
  "Superclass: vtkScalarBarActor\n\n"
  "Description:\n\n"
  "vtkContext2DScalarBarActor is a custom scalar bar actor that uses the\n"
  "Charts API for drawing calls. As the scalar bar actor is inherently\n"
  "2D, the Charts API offers a comparatively simpler way of implementing\n"
  "features in the scalar bar actor than using vtkPolyData primitives.\n\n";

#ifdef VTK_PYTHON_NEEDS_DEPRECATION_WARNING_SUPPRESSION
#pragma GCC diagnostic ignored "-Wdeprecated-declarations"
#endif

static PyTypeObject PyvtkContext2DScalarBarActor_Type = {
  PyVarObject_HEAD_INIT(&PyType_Type, 0)
  PYTHON_PACKAGE_SCOPE "vtkRemotingViews.vtkContext2DScalarBarActor", // tp_name
  sizeof(PyVTKObject), // tp_basicsize
  0, // tp_itemsize
  PyVTKObject_Delete, // tp_dealloc
#if PY_VERSION_HEX >= 0x03080000
  0, // tp_vectorcall_offset
#else
  nullptr, // tp_print
#endif
  nullptr, // tp_getattr
  nullptr, // tp_setattr
  nullptr, // tp_compare
  PyVTKObject_Repr, // tp_repr
  nullptr, // tp_as_number
  nullptr, // tp_as_sequence
  nullptr, // tp_as_mapping
  nullptr, // tp_hash
  nullptr, // tp_call
  PyVTKObject_String, // tp_str
  PyObject_GenericGetAttr, // tp_getattro
  PyObject_GenericSetAttr, // tp_setattro
  &PyVTKObject_AsBuffer, // tp_as_buffer
  Py_TPFLAGS_DEFAULT|Py_TPFLAGS_HAVE_GC|Py_TPFLAGS_BASETYPE, // tp_flags
  PyvtkContext2DScalarBarActor_Doc, // tp_doc
  PyVTKObject_Traverse, // tp_traverse
  nullptr, // tp_clear
  nullptr, // tp_richcompare
  offsetof(PyVTKObject, vtk_weakreflist), // tp_weaklistoffset
  nullptr, // tp_iter
  nullptr, // tp_iternext
  nullptr, // tp_methods
  nullptr, // tp_members
  PyVTKObject_GetSet, // tp_getset
  nullptr, // tp_base
  nullptr, // tp_dict
  nullptr, // tp_descr_get
  nullptr, // tp_descr_set
  offsetof(PyVTKObject, vtk_dict), // tp_dictoffset
  PyVTKObject_Init, // tp_init
  nullptr, // tp_alloc
  PyVTKObject_New, // tp_new
  PyObject_GC_Del, // tp_free
  nullptr, // tp_is_gc
  nullptr, // tp_bases
  nullptr, // tp_mro
  nullptr, // tp_cache
  nullptr, // tp_subclasses
  nullptr, // tp_weaklist
  VTK_WRAP_PYTHON_SUPPRESS_UNINITIALIZED
};

static vtkObjectBase *PyvtkContext2DScalarBarActor_StaticNew()
{
  return vtkContext2DScalarBarActor::New();
}

PyObject *PyvtkContext2DScalarBarActor_ClassNew()
{
  PyTypeObject *pytype = PyVTKClass_Add(
    &PyvtkContext2DScalarBarActor_Type, PyvtkContext2DScalarBarActor_Methods,
    "vtkContext2DScalarBarActor",
 &PyvtkContext2DScalarBarActor_StaticNew);

  if ((PyType_GetFlags(pytype) & Py_TPFLAGS_READY) != 0)
  {
    return (PyObject *)pytype;
  }

  pytype->tp_base = vtkPythonUtil::FindBaseTypeObject("vtkScalarBarActor");

  PyObject *d = pytype->tp_dict;
  PyObject *o;

  PyType_Ready(&PyvtkContext2DScalarBarActor_OutOfRangeType_Type);
  PyVTKEnum_Add(&PyvtkContext2DScalarBarActor_OutOfRangeType_Type, "vtkContext2DScalarBarActor.OutOfRangeType");

  o = (PyObject *)&PyvtkContext2DScalarBarActor_OutOfRangeType_Type;
  if (PyDict_SetItemString(d, "OutOfRangeType", o) != 0)
  {
    Py_DECREF(o);
  }

  for (int c = 0; c < 2; c++)
  {
    static const struct { const char *name; int value; }
      constants[2] = {
        { "PrecedeScalarBar", vtkContext2DScalarBarActor::PrecedeScalarBar },
        { "SucceedScalarBar", vtkContext2DScalarBarActor::SucceedScalarBar },
      };

    o = PyLong_FromLong(constants[c].value);
    if (o)
    {
      PyDict_SetItemString(d, constants[c].name, o);
      Py_DECREF(o);
    }
  }

  for (int c = 0; c < 2; c++)
  {
    typedef vtkContext2DScalarBarActor::OutOfRangeType cxx_enum_type;

    static const struct { const char *name; cxx_enum_type value; }
      constants[2] = {
        { "BELOW_RANGE", vtkContext2DScalarBarActor::BELOW_RANGE },
        { "ABOVE_RANGE", vtkContext2DScalarBarActor::ABOVE_RANGE },
      };

    o = PyvtkContext2DScalarBarActor_OutOfRangeType_FromEnum(constants[c].value);
    if (o)
    {
      PyDict_SetItemString(d, constants[c].name, o);
      Py_DECREF(o);
    }
  }

  PyVTKClass_AddCombinedGetSetDefinitions(pytype, PyvtkContext2DScalarBarActor_GetSets);
  PyType_Ready(pytype);
  return (PyObject *)pytype;
}

void PyVTKAddFile_vtkContext2DScalarBarActor(
  PyObject *dict)
{
  PyObject *o;
  o = PyvtkContext2DScalarBarActor_ClassNew();

  if (o && PyDict_SetItemString(dict, "vtkContext2DScalarBarActor", o) != 0)
  {
    Py_DECREF(o);
  }

}

