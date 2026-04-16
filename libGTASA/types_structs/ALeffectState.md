# Struct `ALeffectState`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/alAuxEffectSlot.h` |
| **Size** | 32 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`_func_ALvoid_ALeffectState_ptr`](../types_funcdefs/func_ALvoid_ALeffectState_ptr.md) |
| `struct_field` | [`_func_ALboolean_ALeffectState_ptr_ALCdevice_ptr`](../types_funcdefs/func_ALboolean_ALeffectState_ptr_ALCdevice_ptr.md) |
| `struct_field` | [`_func_ALvoid_ALeffectState_ptr_ALCdevice_ptr_ALeffectslot_ptr`](../types_funcdefs/func_ALvoid_ALeffectState_ptr_ALCdevice_ptr_ALeffectslot_ptr.md) |

### Referenced by (incoming)

| Relation | Source type |
| --- | --- |
| `struct_field` | [`ALdedicatedState`](ALdedicatedState.md) |
| `struct_field` | [`ALechoState`](ALechoState.md) |
| `struct_field` | [`ALeffectslot`](ALeffectslot.md) |
| `struct_field` | [`ALmodulatorState`](ALmodulatorState.md) |
| `struct_field` | [`ALverbState`](ALverbState.md) |
| `param_type` | [`_func_ALboolean_ALeffectState_ptr_ALCdevice_ptr`](../types_funcdefs/func_ALboolean_ALeffectState_ptr_ALCdevice_ptr.md) |
| `param_type` | [`_func_ALvoid_ALeffectState_ptr`](../types_funcdefs/func_ALvoid_ALeffectState_ptr.md) |
| `param_type` | [`_func_ALvoid_ALeffectState_ptr_ALCdevice_ptr_ALeffectslot_ptr`](../types_funcdefs/func_ALvoid_ALeffectState_ptr_ALCdevice_ptr_ALeffectslot_ptr.md) |
| `param_type` | [`_func_ALvoid_ALeffectState_ptr_ALuint_ALfloat_ptr_ALfloat[2048]_ptr`](../types_funcdefs/func_ALvoid_ALeffectState_ptr_ALuint_ALfloat_ptr_ALfloat[2048]_ptr.md) |
| `return_type` | [`DedicatedCreate`](../types_funcdefs/DedicatedCreate.md) |
| `param_type` | [`DedicatedDestroy`](../types_funcdefs/DedicatedDestroy.md) |
| `param_type` | [`DedicatedDeviceUpdate`](../types_funcdefs/DedicatedDeviceUpdate.md) |
| `param_type` | [`DedicatedProcess`](../types_funcdefs/DedicatedProcess.md) |
| `param_type` | [`DedicatedUpdate`](../types_funcdefs/DedicatedUpdate.md) |
| `param_type` | [`EAXVerbProcess`](../types_funcdefs/EAXVerbProcess.md) |
| `return_type` | [`EchoCreate`](../types_funcdefs/EchoCreate.md) |
| `param_type` | [`EchoDestroy`](../types_funcdefs/EchoDestroy.md) |
| `param_type` | [`EchoDeviceUpdate`](../types_funcdefs/EchoDeviceUpdate.md) |
| `param_type` | [`EchoProcess`](../types_funcdefs/EchoProcess.md) |
| `param_type` | [`EchoUpdate`](../types_funcdefs/EchoUpdate.md) |
| `return_type` | [`ModulatorCreate`](../types_funcdefs/ModulatorCreate.md) |
| `param_type` | [`ModulatorDestroy`](../types_funcdefs/ModulatorDestroy.md) |
| `param_type` | [`ModulatorDeviceUpdate`](../types_funcdefs/ModulatorDeviceUpdate.md) |
| `param_type` | [`ModulatorProcess`](../types_funcdefs/ModulatorProcess.md) |
| `param_type` | [`ModulatorUpdate`](../types_funcdefs/ModulatorUpdate.md) |
| `return_type` | [`NoneCreate`](../types_funcdefs/NoneCreate.md) |
| `param_type` | [`NoneDestroy`](../types_funcdefs/NoneDestroy.md) |
| `param_type` | [`NoneDeviceUpdate`](../types_funcdefs/NoneDeviceUpdate.md) |
| `param_type` | [`NoneProcess`](../types_funcdefs/NoneProcess.md) |
| `param_type` | [`NoneUpdate`](../types_funcdefs/NoneUpdate.md) |
| `return_type` | [`ReverbCreate`](../types_funcdefs/ReverbCreate.md) |
| `param_type` | [`ReverbDestroy`](../types_funcdefs/ReverbDestroy.md) |
| `param_type` | [`ReverbDeviceUpdate`](../types_funcdefs/ReverbDeviceUpdate.md) |
| `param_type` | [`ReverbUpdate`](../types_funcdefs/ReverbUpdate.md) |
| `param_type` | [`VerbProcess`](../types_funcdefs/VerbProcess.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | Destroy | _func_ALvoid_ALeffectState_ptr * | 8 |  |  |
| 0x8 | DeviceUpdate | _func_ALboolean_ALeffectState_ptr_ALCdevice_ptr * | 8 |  |  |
| 0x10 | Update | _func_ALvoid_ALeffectState_ptr_ALCdevice_ptr_ALeffectslot_ptr * | 8 |  |  |
| 0x18 | Process | _func_ALvoid_ALeffectState_ptr_ALuint_ALfloat_ptr_ALfloat[2048]_ptr * | 8 |  |  |
