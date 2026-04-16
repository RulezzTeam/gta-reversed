# Struct `CAccident`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/Accident.h` |
| **Size** | 16 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Class linkage (matched name in class map)

| Property | Value |
| -------- | ----- |
| **Qualified name** | `CAccident::CAccident` |

Related class-like documentation: [`CAccident`](CAccident.md).

### Relationships in class graph

| Relation | Dir | Related type | Virtual |
| --- | --- | --- | --- |
| `composes` | → | [`CPed`](CPed.md) |  |
| `composes` | ← | [`CTaskSimpleGiveCPR`](CTaskSimpleGiveCPR.md) |  |
| `composes` | ← | [`CTaskComplexTreatAccident`](CTaskComplexTreatAccident.md) |  |
| `composes` | ← | [`CTaskComplexMedicTreatInjuredPed`](CTaskComplexMedicTreatInjuredPed.md) |  |
| `composes` | ← | [`CPed`](CPed.md) |  |

### Methods (same class name)

| Method | Address | Virtual | Function doc |
| --- | --- | --- | --- |
| `IsFree` | `0x59e900` | No | [`function doc`](../functions/CAccident_IsFree_0x59e900.md) |

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`CPed`](CPed.md) |

### Referenced by (incoming)

| Relation | Source type |
| --- | --- |
| `struct_field` | [`CPed`](CPed.md) |
| `struct_field` | [`CTaskComplexMedicTreatInjuredPed`](CTaskComplexMedicTreatInjuredPed.md) |
| `struct_field` | [`CTaskComplexTreatAccident`](CTaskComplexTreatAccident.md) |
| `struct_field` | [`CTaskSimpleGiveCPR`](CTaskSimpleGiveCPR.md) |
| `param_type` | [`CreateDealWithNextAccidentTask`](../types_funcdefs/CreateDealWithNextAccidentTask.md) |
| `param_type` | [`CTaskComplexTreatAccident`](CTaskComplexTreatAccident.md) |
| `param_type` | [`CTaskSimpleGiveCPR`](CTaskSimpleGiveCPR.md) |
| `param_type` | [`GetNearestAccidentExceptThisOne`](../types_funcdefs/GetNearestAccidentExceptThisOne.md) |
| `return_type` | [`GetNearestFreeAccident`](../types_funcdefs/GetNearestFreeAccident.md) |
| `return_type` | [`GetNearestFreeAccidentExceptThisOne`](../types_funcdefs/GetNearestFreeAccidentExceptThisOne.md) |
| `param_type` | [`GetNearestFreeAccidentExceptThisOne`](../types_funcdefs/GetNearestFreeAccidentExceptThisOne.md) |
| `param_type` | [`IsFree`](../types_funcdefs/IsFree.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | m_pInjuredPed | CPed * | 8 |  |  |
| 0x8 | m_bBeingDealtWith | bool | 1 |  |  |
| 0x9 | m_bHealed | bool | 1 |  |  |
