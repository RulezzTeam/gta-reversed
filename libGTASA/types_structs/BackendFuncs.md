# Struct `BackendFuncs`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/alMain.h` |
| **Size** | 112 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`_func_ALCenum_ALCdevice_ptr_ALCchar_ptr`](../types_funcdefs/func_ALCenum_ALCdevice_ptr_ALCchar_ptr.md) |
| `struct_field` | [`_func_void_ALCdevice_ptr`](../types_funcdefs/func_void_ALCdevice_ptr.md) |
| `struct_field` | [`_func_ALCboolean_ALCdevice_ptr`](../types_funcdefs/func_ALCboolean_ALCdevice_ptr.md) |
| `struct_field` | [`_func_ALCenum_ALCdevice_ptr_void_ptr_ALCuint`](../types_funcdefs/func_ALCenum_ALCdevice_ptr_void_ptr_ALCuint.md) |
| `struct_field` | [`_func_ALCuint_ALCdevice_ptr`](../types_funcdefs/func_ALCuint_ALCdevice_ptr.md) |
| `struct_field` | [`_func_ALint64_ALCdevice_ptr`](../types_funcdefs/func_ALint64_ALCdevice_ptr.md) |

### Referenced by (incoming)

| Relation | Source type |
| --- | --- |
| `struct_field` | [`ALCdevice_struct`](ALCdevice_struct.md) |
| `struct_field` | [`BackendInfo`](BackendInfo.md) |
| `param_type` | [`_func_ALCboolean_BackendFuncs_ptr`](../types_funcdefs/func_ALCboolean_BackendFuncs_ptr.md) |
| `param_type` | [`alc_audiotrack_init`](../types_funcdefs/alc_audiotrack_init.md) |
| `param_type` | [`alc_loopback_init`](../types_funcdefs/alc_loopback_init.md) |
| `param_type` | [`alc_null_init`](../types_funcdefs/alc_null_init.md) |
| `param_type` | [`alc_opensl_init`](../types_funcdefs/alc_opensl_init.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | OpenPlayback | _func_ALCenum_ALCdevice_ptr_ALCchar_ptr * | 8 |  |  |
| 0x8 | ClosePlayback | _func_void_ALCdevice_ptr * | 8 |  |  |
| 0x10 | ResetPlayback | _func_ALCboolean_ALCdevice_ptr * | 8 |  |  |
| 0x18 | StartPlayback | _func_ALCboolean_ALCdevice_ptr * | 8 |  |  |
| 0x20 | StopPlayback | _func_void_ALCdevice_ptr * | 8 |  |  |
| 0x28 | OpenCapture | _func_ALCenum_ALCdevice_ptr_ALCchar_ptr * | 8 |  |  |
| 0x30 | CloseCapture | _func_void_ALCdevice_ptr * | 8 |  |  |
| 0x38 | StartCapture | _func_void_ALCdevice_ptr * | 8 |  |  |
| 0x40 | StopCapture | _func_void_ALCdevice_ptr * | 8 |  |  |
| 0x48 | CaptureSamples | _func_ALCenum_ALCdevice_ptr_void_ptr_ALCuint * | 8 |  |  |
| 0x50 | AvailableSamples | _func_ALCuint_ALCdevice_ptr * | 8 |  |  |
| 0x58 | Lock | _func_void_ALCdevice_ptr * | 8 |  |  |
| 0x60 | Unlock | _func_void_ALCdevice_ptr * | 8 |  |  |
| 0x68 | GetLatency | _func_ALint64_ALCdevice_ptr * | 8 |  |  |
