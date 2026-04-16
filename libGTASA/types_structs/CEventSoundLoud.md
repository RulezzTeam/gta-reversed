# Struct `CEventSoundLoud`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/Events.h` |
| **Size** | 40 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Class linkage (matched name in class map)

| Property | Value |
| -------- | ----- |
| **Qualified name** | `CEventSoundLoud::CEventSoundLoud` |

Related class-like documentation: [`CEventSoundLoud`](CEventSoundLoud.md).

### Relationships in class graph

| Relation | Dir | Related type | Virtual |
| --- | --- | --- | --- |
| `composes` | → | [`CEventEditableResponse`](CEventEditableResponse.md) |  |
| `composes` | → | [`CEntity`](CEntity.md) |  |

### Methods (same class name)

| Method | Address | Virtual | Function doc |
| --- | --- | --- | --- |
| `AffectsPed` | `0x54b8c0` | No | [`function doc`](../functions/CEventSoundLoud_AffectsPed_0x54b8c0.md) |

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`CEventEditableResponse`](CEventEditableResponse.md) |
| `struct_field` | [`CEntity`](CEntity.md) |

### Referenced by (incoming)

| Relation | Source type |
| --- | --- |
| `param_type` | [`AffectsPed`](../types_funcdefs/AffectsPed.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | super_CEventEditableResponse | CEventEditableResponse | 24 |  |  |
| 0x18 | m_pEntityMakingSound | CEntity * | 8 |  |  |
| 0x20 | m_Volume | float | 4 |  |  |
