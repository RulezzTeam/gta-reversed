# Struct `CMentalState`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/PedIntelligence.h` |
| **Size** | 28 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Class linkage (matched name in class map)

| Property | Value |
| -------- | ----- |
| **Qualified name** | `CMentalState::CMentalState` |

Related class-like documentation: [`CMentalState`](CMentalState.md).

### Relationships in class graph

| Relation | Dir | Related type | Virtual |
| --- | --- | --- | --- |
| `composes` | ← | [`CPedIntelligence`](CPedIntelligence.md) |  |

### Methods (same class name)

| Method | Address | Virtual | Function doc |
| --- | --- | --- | --- |
| `Process` | `0x6bb054` | No | [`function doc`](../functions/CMentalState_Process_0x6bb054.md) |

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`uint8`](../types_typedefs/uint8.md) |
| `struct_field` | [`CTaskTimer`](CTaskTimer.md) |
| `struct_field` | [`uint16`](../types_typedefs/uint16.md) |

### Referenced by (incoming)

| Relation | Source type |
| --- | --- |
| `struct_field` | [`CPedIntelligence`](CPedIntelligence.md) |
| `param_type` | [`Process`](../types_funcdefs/Process.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | m_iAngerAtPlayer | uint8 | 1 |  |  |
| 0x1 | m_iLastAngerAtPlayer | uint8 | 1 |  |  |
| 0x4 | m_angerTimer | CTaskTimer | 12 |  |  |
| 0x10 | m_iHealth | uint16 | 2 |  |  |
| 0x12 | m_iLastHealth | uint16 | 2 |  |  |
| 0x14 | m_iCarHealth | uint16 | 2 |  |  |
| 0x16 | m_iLastCarHealth | uint16 | 2 |  |  |
| 0x18 | m_bInCarLastTime | uint8 | 1 |  |  |
