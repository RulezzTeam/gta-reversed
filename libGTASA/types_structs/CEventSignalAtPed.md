# Struct `CEventSignalAtPed`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/Events.h` |
| **Size** | 32 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Class linkage (matched name in class map)

| Property | Value |
| -------- | ----- |
| **Qualified name** | `CEventSignalAtPed::CEventSignalAtPed` |

Related class-like documentation: [`CEventSignalAtPed`](CEventSignalAtPed.md).

### Relationships in class graph

| Relation | Dir | Related type | Virtual |
| --- | --- | --- | --- |
| `composes` | → | [`CEvent`](CEvent.md) |  |
| `composes` | → | [`CPed`](CPed.md) |  |

### Methods (same class name)

| Method | Address | Virtual | Function doc |
| --- | --- | --- | --- |
| `IsValid` | `0x54aa90` | No | [`function doc`](../functions/CEventSignalAtPed_IsValid_0x54aa90.md) |

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`CEvent`](CEvent.md) |
| `struct_field` | [`CPed`](CPed.md) |
| `struct_field` | [`int32`](../types_typedefs/int32.md) |
| `struct_field` | [`bool8`](../types_typedefs/bool8.md) |

### Referenced by (incoming)

| Relation | Source type |
| --- | --- |
| `param_type` | [`IsValid`](../types_funcdefs/IsValid.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | super_CEvent | CEvent | 16 |  |  |
| 0x10 | m_pPed | CPed * | 8 |  |  |
| 0x18 | m_initialPause | int32 | 4 |  |  |
| 0x1c | m_playAnimAtEnd | bool8 | 1 |  |  |
