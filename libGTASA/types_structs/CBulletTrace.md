# Struct `CBulletTrace`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/specialfx.h` |
| **Size** | 44 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Class linkage (matched name in class map)

| Property | Value |
| -------- | ----- |
| **Qualified name** | `CBulletTrace::CBulletTrace` |

Related class-like documentation: [`CBulletTrace`](CBulletTrace.md).

### Relationships in class graph

| Relation | Dir | Related type | Virtual |
| --- | --- | --- | --- |
| `composes` | → | [`CVector`](CVector.md) |  |

### Methods (same class name)

| Method | Address | Virtual | Function doc |
| --- | --- | --- | --- |
| `Update` | `0x7e6700` | No | [`function doc`](../functions/CBulletTrace_Update_0x7e6700.md) |

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`CVector`](CVector.md) |
| `struct_field` | [`UInt32`](../types_typedefs/UInt32.md) |
| `struct_field` | [`UInt8`](../types_typedefs/UInt8.md) |

### Referenced by (incoming)

| Relation | Source type |
| --- | --- |
| `param_type` | [`Update`](../types_funcdefs/Update.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | Start | CVector | 12 |  |  |
| 0xc | End | CVector | 12 |  |  |
| 0x18 | bIsUsed | bool | 1 |  |  |
| 0x1c | TimeCreated | UInt32 | 4 |  |  |
| 0x20 | LifeTime | UInt32 | 4 |  |  |
| 0x24 | Size | float | 4 |  |  |
| 0x28 | Opaqueness | UInt8 | 1 |  |  |
