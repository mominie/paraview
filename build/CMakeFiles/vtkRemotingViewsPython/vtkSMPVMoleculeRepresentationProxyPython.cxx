// python wrapper for vtkSMPVMoleculeRepresentationProxy
//
#define VTK_WRAPPING_CXX
#define VTK_STREAMS_FWD_ONLY
#include "vtkPythonArgs.h"
#include "vtkPythonOverload.h"
#include <cstddef>
#include <sstream>
#include "vtkVariant.h"
#include "vtkIndent.h"
#include "vtkSMPVMoleculeRepresentationProxy.h"

#if defined(PYTHON_PACKAGE)
#define PYTHON_PACKAGE_SCOPE PYTHON_PACKAGE "."
#else
#define PYTHON_PACKAGE_SCOPE
#endif

extern "C" { VTK_ABI_EXPORT void PyVTKAddFile_vtkSMPVMoleculeRepresentationProxy(PyObject *dict); }
extern "C" { PyObject *PyvtkSMPVMoleculeRepresentationProxy_ClassNew(); }

#ifndef DECLARED_PyvtkSMPVRepresentationProxy_ClassNew
extern "C" { PyObject *PyvtkSMPVRepresentationProxy_ClassNew(); }
#define DECLARED_PyvtkSMPVRepresentationProxy_ClassNew
#endif
#ifdef VTK_PYTHON_NEEDS_DEPRECATION_WARNING_SUPPRESSION
#pragma GCC diagnostic ignored "-Wdeprecated-declarations"
#endif

static PyTypeObject PyvtkSMPVMoleculeRepresentationProxy_Preset_Type = {
  PyVarObject_HEAD_INIT(&PyType_Type, 0)
  PYTHON_PACKAGE_SCOPE "vtkRemotingViews.vtkSMPVMoleculeRepresentationProxy.Preset", // tp_name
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
PyObject *PyvtkSMPVMoleculeRepresentationProxy_Preset_FromEnum(T val)
{
  return PyVTKEnum_New(&PyvtkSMPVMoleculeRepresentationProxy_Preset_Type, static_cast<int>(val));
}


static PyObject *
PyvtkSMPVMoleculeRepresentationProxy_IsTypeOf(PyObject * /*unused*/, PyObject *args)
{
  vtkPythonArgs ap(args, "IsTypeOf");

  const char *temp0 = nullptr;
  PyObject *result = nullptr;

  if (ap.CheckArgCount(1) &&
      ap.GetValue(temp0))
  {
    int tempr = vtkSMPVMoleculeRepresentationProxy::IsTypeOf(temp0);

    if (!ap.ErrorOccurred())
    {
      result = ap.BuildValue(tempr);
    }
  }

  return result;
}


static PyObject *
PyvtkSMPVMoleculeRepresentationProxy_IsA(PyObject *self, PyObject *args)
{
  vtkPythonArgs ap(self, args, "IsA");
  vtkObjectBase *vp = ap.GetSelfPointer(self, args);
  vtkSMPVMoleculeRepresentationProxy *op = static_cast<vtkSMPVMoleculeRepresentationProxy *>(vp);

  const char *temp0 = nullptr;
  PyObject *result = nullptr;

  if (op && ap.CheckArgCount(1) &&
      ap.GetValue(temp0))
  {
    int tempr = (ap.IsBound() ?
      op->IsA(temp0) :
      op->vtkSMPVMoleculeRepresentationProxy::IsA(temp0));

    if (!ap.ErrorOccurred())
    {
      result = ap.BuildValue(tempr);
    }
  }

  return result;
}


static PyObject *
PyvtkSMPVMoleculeRepresentationProxy_SafeDownCast(PyObject * /*unused*/, PyObject *args)
{
  vtkPythonArgs ap(args, "SafeDownCast");

  vtkObjectBase *temp0 = nullptr;
  PyObject *result = nullptr;

  if (ap.CheckArgCount(1) &&
      ap.GetVTKObject(temp0, "vtkObjectBase"))
  {
    vtkSMPVMoleculeRepresentationProxy *tempr = vtkSMPVMoleculeRepresentationProxy::SafeDownCast(temp0);

    if (!ap.ErrorOccurred())
    {
      result = ap.BuildVTKObject(tempr);
    }
  }

  return result;
}


static PyObject *
PyvtkSMPVMoleculeRepresentationProxy_NewInstance(PyObject *self, PyObject *args)
{
  vtkPythonArgs ap(self, args, "NewInstance");
  vtkObjectBase *vp = ap.GetSelfPointer(self, args);
  vtkSMPVMoleculeRepresentationProxy *op = static_cast<vtkSMPVMoleculeRepresentationProxy *>(vp);

  PyObject *result = nullptr;

  if (op && ap.CheckArgCount(0))
  {
    vtkSMPVMoleculeRepresentationProxy *tempr = (ap.IsBound() ?
      op->NewInstance() :
      op->vtkSMPVMoleculeRepresentationProxy::NewInstance());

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
PyvtkSMPVMoleculeRepresentationProxy_GetNumberOfGenerationsFromBaseType(PyObject * /*unused*/, PyObject *args)
{
  vtkPythonArgs ap(args, "GetNumberOfGenerationsFromBaseType");

  const char *temp0 = nullptr;
  PyObject *result = nullptr;

  if (ap.CheckArgCount(1) &&
      ap.GetValue(temp0))
  {
    long long tempr = vtkSMPVMoleculeRepresentationProxy::GetNumberOfGenerationsFromBaseType(temp0);

    if (!ap.ErrorOccurred())
    {
      result = ap.BuildValue(tempr);
    }
  }

  return result;
}


static PyObject *
PyvtkSMPVMoleculeRepresentationProxy_GetNumberOfGenerationsFromBase(PyObject *self, PyObject *args)
{
  vtkPythonArgs ap(self, args, "GetNumberOfGenerationsFromBase");
  vtkObjectBase *vp = ap.GetSelfPointer(self, args);
  vtkSMPVMoleculeRepresentationProxy *op = static_cast<vtkSMPVMoleculeRepresentationProxy *>(vp);

  const char *temp0 = nullptr;
  PyObject *result = nullptr;

  if (op && ap.CheckArgCount(1) &&
      ap.GetValue(temp0))
  {
    long long tempr = (ap.IsBound() ?
      op->GetNumberOfGenerationsFromBase(temp0) :
      op->vtkSMPVMoleculeRepresentationProxy::GetNumberOfGenerationsFromBase(temp0));

    if (!ap.ErrorOccurred())
    {
      result = ap.BuildValue(tempr);
    }
  }

  return result;
}


static PyObject *
PyvtkSMPVMoleculeRepresentationProxy_SetPreset_s1(PyObject *self, PyObject *args)
{
  vtkPythonArgs ap(self, args, "SetPreset");
  vtkObjectBase *vp = ap.GetSelfPointer(self, args);
  vtkSMPVMoleculeRepresentationProxy *op = static_cast<vtkSMPVMoleculeRepresentationProxy *>(vp);

  int temp0;
  PyObject *result = nullptr;

  if (op && ap.CheckArgCount(1) &&
      ap.GetValue(temp0))
  {
    if (ap.IsBound())
    {
      op->SetPreset(temp0);
    }
    else
    {
      op->vtkSMPVMoleculeRepresentationProxy::SetPreset(temp0);
    }

    if (!ap.ErrorOccurred())
    {
      result = ap.BuildNone();
    }
  }

  return result;
}

static PyObject *
PyvtkSMPVMoleculeRepresentationProxy_SetPreset_s2(PyObject *self, PyObject *args)
{
  vtkPythonArgs ap(self, args, "SetPreset");
  vtkObjectBase *vp = ap.GetSelfPointer(self, args);
  vtkSMPVMoleculeRepresentationProxy *op = static_cast<vtkSMPVMoleculeRepresentationProxy *>(vp);

  const char *temp0 = nullptr;
  PyObject *result = nullptr;

  if (op && ap.CheckArgCount(1) &&
      ap.GetValue(temp0))
  {
    if (ap.IsBound())
    {
      op->SetPreset(temp0);
    }
    else
    {
      op->vtkSMPVMoleculeRepresentationProxy::SetPreset(temp0);
    }

    if (!ap.ErrorOccurred())
    {
      result = ap.BuildNone();
    }
  }

  return result;
}

static PyMethodDef PyvtkSMPVMoleculeRepresentationProxy_SetPreset_Methods[] = {
  {"SetPreset", PyvtkSMPVMoleculeRepresentationProxy_SetPreset_s1, METH_VARARGS,
   "@i"},
  {"SetPreset", PyvtkSMPVMoleculeRepresentationProxy_SetPreset_s2, METH_VARARGS,
   "@z"},
  {nullptr, nullptr, 0, nullptr}
};

static PyObject *
PyvtkSMPVMoleculeRepresentationProxy_SetPreset(PyObject *self, PyObject *args)
{
  PyMethodDef *methods = PyvtkSMPVMoleculeRepresentationProxy_SetPreset_Methods;
  int nargs = vtkPythonArgs::GetArgCount(self, args);

  switch(nargs)
  {
    case 1:
      return vtkPythonOverload::CallMethod(methods, self, args);
  }

  vtkPythonArgs::ArgCountError(nargs, "SetPreset");
  return nullptr;
}


static PyObject *
PyvtkSMPVMoleculeRepresentationProxy_GetPresetName(PyObject *self, PyObject *args)
{
  vtkPythonArgs ap(self, args, "GetPresetName");
  vtkObjectBase *vp = ap.GetSelfPointer(self, args);
  vtkSMPVMoleculeRepresentationProxy *op = static_cast<vtkSMPVMoleculeRepresentationProxy *>(vp);

  int temp0;
  PyObject *result = nullptr;

  if (op && ap.CheckArgCount(1) &&
      ap.GetValue(temp0))
  {
    const char *tempr = (ap.IsBound() ?
      op->GetPresetName(temp0) :
      op->vtkSMPVMoleculeRepresentationProxy::GetPresetName(temp0));

    if (!ap.ErrorOccurred())
    {
      result = ap.BuildValue(tempr);
    }
  }

  return result;
}


static PyObject *
PyvtkSMPVMoleculeRepresentationProxy_GetPresetDisplayName(PyObject *self, PyObject *args)
{
  vtkPythonArgs ap(self, args, "GetPresetDisplayName");
  vtkObjectBase *vp = ap.GetSelfPointer(self, args);
  vtkSMPVMoleculeRepresentationProxy *op = static_cast<vtkSMPVMoleculeRepresentationProxy *>(vp);

  int temp0;
  PyObject *result = nullptr;

  if (op && ap.CheckArgCount(1) &&
      ap.GetValue(temp0))
  {
    const char *tempr = (ap.IsBound() ?
      op->GetPresetDisplayName(temp0) :
      op->vtkSMPVMoleculeRepresentationProxy::GetPresetDisplayName(temp0));

    if (!ap.ErrorOccurred())
    {
      result = ap.BuildValue(tempr);
    }
  }

  return result;
}


static PyObject *
PyvtkSMPVMoleculeRepresentationProxy_GetCurrentPreset(PyObject *self, PyObject *args)
{
  vtkPythonArgs ap(self, args, "GetCurrentPreset");
  vtkObjectBase *vp = ap.GetSelfPointer(self, args);
  vtkSMPVMoleculeRepresentationProxy *op = static_cast<vtkSMPVMoleculeRepresentationProxy *>(vp);

  PyObject *result = nullptr;

  if (op && ap.CheckArgCount(0))
  {
    int tempr = (ap.IsBound() ?
      op->GetCurrentPreset() :
      op->vtkSMPVMoleculeRepresentationProxy::GetCurrentPreset());

    if (!ap.ErrorOccurred())
    {
      result = ap.BuildValue(tempr);
    }
  }

  return result;
}

static PyMethodDef PyvtkSMPVMoleculeRepresentationProxy_Methods[] = {
  {"IsTypeOf", PyvtkSMPVMoleculeRepresentationProxy_IsTypeOf, METH_VARARGS,
   "IsTypeOf(type:str) -> int\nC++: static vtkTypeBool IsTypeOf(const char *type)\n\nReturn 1 if this class type is the same type of (or a subclass\nof) the named class. Returns 0 otherwise. This method works in\ncombination with vtkTypeMacro found in vtkSetGet.h.\n"},
  {"IsA", PyvtkSMPVMoleculeRepresentationProxy_IsA, METH_VARARGS,
   "IsA(self, type:str) -> int\nC++: vtkTypeBool IsA(const char *type) override;\n\nReturn 1 if this class is the same type of (or a subclass of) the\nnamed class. Returns 0 otherwise. This method works in\ncombination with vtkTypeMacro found in vtkSetGet.h.\n"},
  {"SafeDownCast", PyvtkSMPVMoleculeRepresentationProxy_SafeDownCast, METH_VARARGS,
   "SafeDownCast(o:vtkObjectBase)\n    -> vtkSMPVMoleculeRepresentationProxy\nC++: static vtkSMPVMoleculeRepresentationProxy *SafeDownCast(\n    vtkObjectBase *o)\n\n"},
  {"NewInstance", PyvtkSMPVMoleculeRepresentationProxy_NewInstance, METH_VARARGS,
   "NewInstance(self) -> vtkSMPVMoleculeRepresentationProxy\nC++: vtkSMPVMoleculeRepresentationProxy *NewInstance()\n\n"},
  {"GetNumberOfGenerationsFromBaseType", PyvtkSMPVMoleculeRepresentationProxy_GetNumberOfGenerationsFromBaseType, METH_VARARGS,
   "GetNumberOfGenerationsFromBaseType(type:str) -> int\nC++: static vtkIdType GetNumberOfGenerationsFromBaseType(\n    const char *type)\n\nGiven a the name of a base class of this class type, return the\ndistance of inheritance between this class type and the named\nclass (how many generations of inheritance are there between this\nclass and the named class). If the named class is not in this\nclass's inheritance tree, return a negative value. Valid\nresponses will always be nonnegative. This method works in\ncombination with vtkTypeMacro found in vtkSetGet.h.\n"},
  {"GetNumberOfGenerationsFromBase", PyvtkSMPVMoleculeRepresentationProxy_GetNumberOfGenerationsFromBase, METH_VARARGS,
   "GetNumberOfGenerationsFromBase(self, type:str) -> int\nC++: vtkIdType GetNumberOfGenerationsFromBase(const char *type)\n    override;\n\nGiven the name of a base class of this class type, return the\ndistance of inheritance between this class type and the named\nclass (how many generations of inheritance are there between this\nclass and the named class). If the named class is not in this\nclass's inheritance tree, return a negative value. Valid\nresponses will always be nonnegative. This method works in\ncombination with vtkTypeMacro found in vtkSetGet.h.\n"},
  {"SetPreset", PyvtkSMPVMoleculeRepresentationProxy_SetPreset, METH_VARARGS,
   "SetPreset(self, preset:int) -> None\nC++: void SetPreset(int preset)\nSetPreset(self, name:str) -> None\nC++: void SetPreset(const char *name)\n\nSet Preset onto properties. If preset is None or 0, does nothing.\n"},
  {"GetPresetName", PyvtkSMPVMoleculeRepresentationProxy_GetPresetName, METH_VARARGS,
   "GetPresetName(self, preset:int) -> str\nC++: const char *GetPresetName(int preset)\n\nGet the preset name. This name can be used with `SetPreset()`\nmethod.\n"},
  {"GetPresetDisplayName", PyvtkSMPVMoleculeRepresentationProxy_GetPresetDisplayName, METH_VARARGS,
   "GetPresetDisplayName(self, preset:int) -> str\nC++: const char *GetPresetDisplayName(int preset)\n\nGet a display name for the preset.\n"},
  {"GetCurrentPreset", PyvtkSMPVMoleculeRepresentationProxy_GetCurrentPreset, METH_VARARGS,
   "GetCurrentPreset(self) -> int\nC++: int GetCurrentPreset()\n\nGet the current preset value.\n"},
  {nullptr, nullptr, 0, nullptr}
};

#if PY_VERSION_HEX >= 0x03070000
#define pystr(x) x
#else
#define pystr(x) const_cast<char*>(x)
#endif
static PyGetSetDef PyvtkSMPVMoleculeRepresentationProxy_GetSets[] = {
  PyVTKObject_GetSet[0],
  PyVTKObject_GetSet[1],
  {
    /*name=*/pystr("preset"),
    /*get=*/nullptr,
    /*set=*/[](PyObject* self, PyObject* value, void*) -> int
    {
      if (PyTuple_Check(value))
      {
        auto result = PyvtkSMPVMoleculeRepresentationProxy_SetPreset(self, value);
        return (result == nullptr) ? -1 : 0;
      }
      else
      {
        auto args = PyTuple_Pack(1, value);
        auto result = PyvtkSMPVMoleculeRepresentationProxy_SetPreset(self, args);
        Py_DECREF(args);
        return (result == nullptr) ? -1 : 0;
      }
    },
    /*doc=*/pystr("write-only, Calls SetPreset\n"),
    /*closure=*/nullptr,
  },
  {
    /*name=*/pystr("preset"),
    /*get=*/nullptr,
    /*set=*/[](PyObject* self, PyObject* value, void*) -> int
    {
      if (PyTuple_Check(value))
      {
        auto result = PyvtkSMPVMoleculeRepresentationProxy_SetPreset(self, value);
        return (result == nullptr) ? -1 : 0;
      }
      else
      {
        auto args = PyTuple_Pack(1, value);
        auto result = PyvtkSMPVMoleculeRepresentationProxy_SetPreset(self, args);
        Py_DECREF(args);
        return (result == nullptr) ? -1 : 0;
      }
    },
    /*doc=*/pystr("write-only, Calls SetPreset\n"),
    /*closure=*/nullptr,
  },
  {
    /*name=*/pystr("current_preset"),
    /*get=*/[](PyObject* self, void*) -> PyObject*
    {
      auto args = PyTuple_New(0); // placeholder
      auto result = PyvtkSMPVMoleculeRepresentationProxy_GetCurrentPreset(self, args);
      Py_DECREF(args);
      return result;
    },
    /*set=*/nullptr,
    /*doc=*/pystr("read-only, Calls GetCurrentPreset\n"),
    /*closure=*/nullptr,
  },
  { nullptr, nullptr, nullptr, nullptr, nullptr }
};
static const char *PyvtkSMPVMoleculeRepresentationProxy_Doc =
  "vtkSMPVMoleculeRepresentationProxy -\nvtkSMPVMoleculeRepresentationProxy is a representation proxy used for\nmolecules.\n\n"
  "Superclass: vtkSMPVRepresentationProxy\n\n"
  "This class exposes a method to apply a preset onto molecule\n"
  "properties.\n\n";

#ifdef VTK_PYTHON_NEEDS_DEPRECATION_WARNING_SUPPRESSION
#pragma GCC diagnostic ignored "-Wdeprecated-declarations"
#endif

static PyTypeObject PyvtkSMPVMoleculeRepresentationProxy_Type = {
  PyVarObject_HEAD_INIT(&PyType_Type, 0)
  PYTHON_PACKAGE_SCOPE "vtkRemotingViews.vtkSMPVMoleculeRepresentationProxy", // tp_name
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
  PyvtkSMPVMoleculeRepresentationProxy_Doc, // tp_doc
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

static vtkObjectBase *PyvtkSMPVMoleculeRepresentationProxy_StaticNew()
{
  return vtkSMPVMoleculeRepresentationProxy::New();
}

PyObject *PyvtkSMPVMoleculeRepresentationProxy_ClassNew()
{
  PyTypeObject *pytype = PyVTKClass_Add(
    &PyvtkSMPVMoleculeRepresentationProxy_Type, PyvtkSMPVMoleculeRepresentationProxy_Methods,
    "vtkSMPVMoleculeRepresentationProxy",
 &PyvtkSMPVMoleculeRepresentationProxy_StaticNew);

  if ((PyType_GetFlags(pytype) & Py_TPFLAGS_READY) != 0)
  {
    return (PyObject *)pytype;
  }

  pytype->tp_base = (PyTypeObject *)PyvtkSMPVRepresentationProxy_ClassNew();

  PyObject *d = pytype->tp_dict;
  PyObject *o;

  PyType_Ready(&PyvtkSMPVMoleculeRepresentationProxy_Preset_Type);
  PyVTKEnum_Add(&PyvtkSMPVMoleculeRepresentationProxy_Preset_Type, "vtkSMPVMoleculeRepresentationProxy.Preset");

  o = (PyObject *)&PyvtkSMPVMoleculeRepresentationProxy_Preset_Type;
  if (PyDict_SetItemString(d, "Preset", o) != 0)
  {
    Py_DECREF(o);
  }

  for (int c = 0; c < 6; c++)
  {
    typedef vtkSMPVMoleculeRepresentationProxy::Preset cxx_enum_type;

    static const struct { const char *name; cxx_enum_type value; }
      constants[6] = {
        { "None_", vtkSMPVMoleculeRepresentationProxy::None },
        { "BallAndStick", vtkSMPVMoleculeRepresentationProxy::BallAndStick },
        { "Liquorice", vtkSMPVMoleculeRepresentationProxy::Liquorice },
        { "VanDerWaals", vtkSMPVMoleculeRepresentationProxy::VanDerWaals },
        { "Fast", vtkSMPVMoleculeRepresentationProxy::Fast },
        { "NbOfPresets", vtkSMPVMoleculeRepresentationProxy::NbOfPresets },
      };

    o = PyvtkSMPVMoleculeRepresentationProxy_Preset_FromEnum(constants[c].value);
    if (o)
    {
      PyDict_SetItemString(d, constants[c].name, o);
      Py_DECREF(o);
    }
  }

  PyVTKClass_AddCombinedGetSetDefinitions(pytype, PyvtkSMPVMoleculeRepresentationProxy_GetSets);
  PyType_Ready(pytype);
  return (PyObject *)pytype;
}

void PyVTKAddFile_vtkSMPVMoleculeRepresentationProxy(
  PyObject *dict)
{
  PyObject *o;
  o = PyvtkSMPVMoleculeRepresentationProxy_ClassNew();

  if (o && PyDict_SetItemString(dict, "vtkSMPVMoleculeRepresentationProxy", o) != 0)
  {
    Py_DECREF(o);
  }

}

