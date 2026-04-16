# Struct `C2dEffect`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/2DEffect.h` |
| **Size** | 64 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Class linkage (matched name in class map)

| Property | Value |
| -------- | ----- |
| **Qualified name** | `C2dEffect::C2dEffect` |

Related class-like documentation: [`C2dEffect`](C2dEffect.md).

### Relationships in class graph

| Relation | Dir | Related type | Virtual |
| --- | --- | --- | --- |
| `composes` | → | [`CVector`](CVector.md) |  |
| `composes` | ← | [`CPedAttractor`](CPedAttractor.md) |  |
| `composes` | ← | [`CAttractorScanner`](CAttractorScanner.md) |  |
| `composes` | ← | [`CTaskComplexUseEffect`](CTaskComplexUseEffect.md) |  |
| `composes` | ← | [`CEventAttractor`](CEventAttractor.md) |  |

### Methods (same class name)

| Method | Address | Virtual | Function doc |
| --- | --- | --- | --- |
| `PluginAttach` | `0x31b190` | No | [`function doc`](../functions/C2dEffect_PluginAttach_0x31b190.md) |
| `Roadsign_GetPaletteIDFromFlags` | `0x323690` | No | [`function doc`](../functions/C2dEffect_Roadsign_GetPaletteIDFromFlags_0x323690.md) |
| `Roadsign_GetNumLinesFromFlags` | `0x32c560` | No | [`function doc`](../functions/C2dEffect_Roadsign_GetNumLinesFromFlags_0x32c560.md) |
| `Roadsign_GetNumLettersFromFlags` | `0x3318e0` | No | [`function doc`](../functions/C2dEffect_Roadsign_GetNumLettersFromFlags_0x3318e0.md) |
| `PluginAttach` | `0x7c0c68` | No | [`function doc`](../functions/C2dEffect_PluginAttach_0x7c0c68.md) |
| `Roadsign_GetNumLinesFromFlags` | `0x7c1354` | No | [`function doc`](../functions/C2dEffect_Roadsign_GetNumLinesFromFlags_0x7c1354.md) |
| `Roadsign_GetNumLettersFromFlags` | `0x7c1374` | No | [`function doc`](../functions/C2dEffect_Roadsign_GetNumLettersFromFlags_0x7c1374.md) |
| `Roadsign_GetPaletteIDFromFlags` | `0x7c1398` | No | [`function doc`](../functions/C2dEffect_Roadsign_GetPaletteIDFromFlags_0x7c1398.md) |

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`CVector`](CVector.md) |
| `struct_field` | [`uint8`](../types_typedefs/uint8.md) |
| `struct_field` | [`anon_union_48_9_3a14e0a3_for_attr`](../types_unions/anon_union_48_9_3a14e0a3_for_attr.md) |

### Referenced by (incoming)

| Relation | Source type |
| --- | --- |
| `struct_field` | [`CAttractorScanner`](CAttractorScanner.md) |
| `struct_field` | [`CEventAttractor`](CEventAttractor.md) |
| `struct_field` | [`CPedAttractor`](CPedAttractor.md) |
| `struct_field` | [`CTaskComplexUseEffect`](CTaskComplexUseEffect.md) |
| `param_type` | [`_func___thiscall_void_C2dEffect_ptr`](../types_funcdefs/func_thiscall_void_C2dEffect_ptr.md) |
| `param_type` | [`Add2dEffect`](../types_funcdefs/Add2dEffect.md) |
| `param_type` | [`AddEffect`](../types_funcdefs/AddEffect.md) |
| `param_type` | [`AddPedAtAttractor`](../types_funcdefs/AddPedAtAttractor.md) |
| `param_type` | [`CEventAttractor`](CEventAttractor.md) |
| `return_type` | [`ComputeClosestFreeScriptedEffect`](../types_funcdefs/ComputeClosestFreeScriptedEffect.md) |
| `param_type` | [`ComputeEffectForwardDir`](../types_funcdefs/ComputeEffectForwardDir.md) |
| `param_type` | [`ComputeEffectPos`](../types_funcdefs/ComputeEffectPos.md) |
| `param_type` | [`ComputeEffectQueueDir`](../types_funcdefs/ComputeEffectQueueDir.md) |
| `param_type` | [`ComputeEffectUseDir`](../types_funcdefs/ComputeEffectUseDir.md) |
| `param_type` | [`CPedAttractor`](CPedAttractor.md) |
| `param_type` | [`CTaskComplexUseEffect`](CTaskComplexUseEffect.md) |
| `param_type` | [`FindAssociatedAttractor`](../types_funcdefs/FindAssociatedAttractor.md) |
| `return_type` | [`Get2dEffect`](../types_funcdefs/Get2dEffect.md) |
| `param_type` | [`GetClosestAttractorOfType`](../types_funcdefs/GetClosestAttractorOfType.md) |
| `return_type` | [`GetEffectInUse`](../types_funcdefs/GetEffectInUse.md) |
| `param_type` | [`GetEffectPairs`](../types_funcdefs/GetEffectPairs.md) |
| `param_type` | [`GetIndex`](../types_funcdefs/GetIndex.md) |
| `param_type` | [`GetNearestAttractorInRange`](../types_funcdefs/GetNearestAttractorInRange.md) |
| `param_type` | [`GetNearestPedNotUsingAttractor`](../types_funcdefs/GetNearestPedNotUsingAttractor.md) |
| `param_type` | [`GetPedUsingEffect`](../types_funcdefs/GetPedUsingEffect.md) |
| `param_type` | [`GetPedUsingEffect.conflict`](../types_funcdefs/GetPedUsingEffect.conflict.md) |
| `return_type` | [`GetRandom2dEffect`](../types_funcdefs/GetRandom2dEffect.md) |
| `param_type` | [`GetRelevantAttractor`](../types_funcdefs/GetRelevantAttractor.md) |
| `param_type` | [`GetRelevantAttractor.conflict`](../types_funcdefs/GetRelevantAttractor.conflict.md) |
| `param_type` | [`HasEmptySlot`](../types_funcdefs/HasEmptySlot.md) |
| `param_type` | [`HasQueueTailArrivedAtSlot`](../types_funcdefs/HasQueueTailArrivedAtSlot.md) |
| `param_type` | [`IsApproachable`](../types_funcdefs/IsApproachable.md) |
| `param_type` | [`IsCorrectTimeOfDayForEffect`](../types_funcdefs/IsCorrectTimeOfDayForEffect.md) |
| `param_type` | [`IsEffectActive`](../types_funcdefs/IsEffectActive.md) |
| `param_type` | [`IsInteriorEffectVisible`](../types_funcdefs/IsInteriorEffectVisible.md) |
| `param_type` | [`IsPedRegisteredWithEffect`](../types_funcdefs/IsPedRegisteredWithEffect.md) |
| `param_type` | [`IsPedRegisteredWithEffect.conflict1`](../types_funcdefs/IsPedRegisteredWithEffect.conflict1.md) |
| `param_type` | [`PlacePedAtEffect`](../types_funcdefs/PlacePedAtEffect.md) |
| `param_type` | [`RegisterPed`](../types_funcdefs/RegisterPed.md) |
| `param_type` | [`RegisterPedWithAttractor`](../types_funcdefs/RegisterPedWithAttractor.md) |
| `param_type` | [`RemoveEffect`](../types_funcdefs/RemoveEffect.md) |
| `param_type` | [`RemoveEffect.conflict`](../types_funcdefs/RemoveEffect.conflict.md) |
| `param_type` | [`SetEffectInUse`](../types_funcdefs/SetEffectInUse.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | m_posn | CVector | 12 |  |  |
| 0xc | m_type | uint8 | 1 |  |  |
| 0x10 | attr | anon_union_48_9_3a14e0a3_for_attr | 48 |  |  |
