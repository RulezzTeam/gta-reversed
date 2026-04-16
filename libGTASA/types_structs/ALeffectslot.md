# Struct `ALeffectslot`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/alAuxEffectSlot.h` |
| **Size** | 8464 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`ALeffect`](ALeffect.md) |
| `struct_field` | [`ALfloat`](../types_typedefs/ALfloat.md) |
| `struct_field` | [`ALboolean`](../types_typedefs/ALboolean.md) |
| `struct_field` | [`ALenum`](../types_typedefs/ALenum.md) |
| `struct_field` | [`ALeffectState`](ALeffectState.md) |
| `struct_field` | [`RefCount`](../types_typedefs/RefCount.md) |
| `struct_field` | [`ALuint`](../types_typedefs/ALuint.md) |

### Referenced by (incoming)

| Relation | Source type |
| --- | --- |
| `struct_field` | [`ALCcontext_struct`](ALCcontext_struct.md) |
| `struct_field` | [`ALCdevice_struct`](ALCdevice_struct.md) |
| `struct_field` | [`anon_struct_16_3_53feefcf`](anon_struct_16_3_53feefcf.md) |
| `struct_field` | [`SendParams`](SendParams.md) |
| `param_type` | [`_func_ALvoid_ALeffectState_ptr_ALCdevice_ptr_ALeffectslot_ptr`](../types_funcdefs/func_ALvoid_ALeffectState_ptr_ALCdevice_ptr_ALeffectslot_ptr.md) |
| `param_type` | [`DedicatedUpdate`](../types_funcdefs/DedicatedUpdate.md) |
| `param_type` | [`EchoUpdate`](../types_funcdefs/EchoUpdate.md) |
| `param_type` | [`InitEffectSlot`](../types_funcdefs/InitEffectSlot.md) |
| `param_type` | [`InitializeEffect`](../types_funcdefs/InitializeEffect.md) |
| `param_type` | [`ModulatorUpdate`](../types_funcdefs/ModulatorUpdate.md) |
| `param_type` | [`NoneUpdate`](../types_funcdefs/NoneUpdate.md) |
| `param_type` | [`ReverbUpdate`](../types_funcdefs/ReverbUpdate.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | effect | ALeffect | 224 |  |  |
| 0xe0 | Gain | ALfloat | 4 |  |  |
| 0xe4 | AuxSendAuto | ALboolean | 1 |  |  |
| 0xe5 | [padding] | byte[3] | 3 |  | merged 3 filler slot(s) |
| 0xe8 | NeedsUpdate | ALenum | 4 |  |  |
| 0xec | [padding] | byte[4] | 4 |  | merged 4 filler slot(s) |
| 0xf0 | EffectState | ALeffectState * | 8 |  |  |
| 0xf8 | [padding] | byte[8] | 8 |  | merged 8 filler slot(s) |
| 0x100 | WetBuffer | ALfloat[1][2048] | 8192 |  |  |
| 0x2100 | ClickRemoval | ALfloat[1] | 4 |  |  |
| 0x2104 | PendingClicks | ALfloat[1] | 4 |  |  |
| 0x2108 | ref | RefCount | 4 |  |  |
| 0x210c | id | ALuint | 4 |  |  |
