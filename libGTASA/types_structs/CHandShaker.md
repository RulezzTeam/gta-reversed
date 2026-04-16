# Struct `CHandShaker`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/Camera.h` |
| **Size** | 160 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Class linkage (matched name in class map)

| Property | Value |
| -------- | ----- |
| **Qualified name** | `CHandShaker::CHandShaker` |

Related class-like documentation: [`CHandShaker`](CHandShaker.md).

### Relationships in class graph

| Relation | Dir | Related type | Virtual |
| --- | --- | --- | --- |
| `composes` | → | [`CVector`](CVector.md) |  |
| `composes` | → | [`CMatrix`](CMatrix.md) |  |

### Methods (same class name)

| Method | Address | Virtual | Function doc |
| --- | --- | --- | --- |
| `Process` | `0x5b283c` | No | [`function doc`](../functions/CHandShaker_Process_0x5b283c.md) |
| `SetDefaults` | `0x5c057c` | No | [`function doc`](../functions/CHandShaker_SetDefaults_0x5c057c.md) |
| `Reset` | `0x5c0660` | No | [`function doc`](../functions/CHandShaker_Reset_0x5c0660.md) |

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`CVector`](CVector.md) |
| `struct_field` | [`CMatrix`](CMatrix.md) |
| `struct_field` | [`int32`](../types_typedefs/int32.md) |

### Referenced by (incoming)

| Relation | Source type |
| --- | --- |
| `param_type` | [`Process`](../types_funcdefs/Process.md) |
| `param_type` | [`Reset`](../types_funcdefs/Reset.md) |
| `param_type` | [`SetDefaults`](../types_funcdefs/SetDefaults.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | ang | CVector | 12 |  |  |
| 0xc | lim | CVector | 12 |  |  |
| 0x18 | motion | CVector | 12 |  |  |
| 0x24 | vel | CVector | 12 |  |  |
| 0x30 | slow | CVector | 12 |  |  |
| 0x40 | resultMat | CMatrix | 80 |  |  |
| 0x90 | scaleReactionMin | float | 4 |  |  |
| 0x94 | scaleReactionMax | float | 4 |  |  |
| 0x98 | twitchFreq | int32 | 4 |  |  |
| 0x9c | twitchVel | float | 4 |  |  |
