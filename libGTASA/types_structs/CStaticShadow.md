# Struct `CStaticShadow`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/Shadows.h` |
| **Size** | 80 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Class linkage (matched name in class map)

| Property | Value |
| -------- | ----- |
| **Qualified name** | `CStaticShadow::CStaticShadow` |

Related class-like documentation: [`CStaticShadow`](CStaticShadow.md).

### Relationships in class graph

| Relation | Dir | Related type | Virtual |
| --- | --- | --- | --- |
| `composes` | → | [`CVector`](CVector.md) |  |

### Methods (same class name)

| Method | Address | Virtual | Function doc |
| --- | --- | --- | --- |
| `Free` | `0x7dd96c` | No | [`function doc`](../functions/CStaticShadow_Free_0x7dd96c.md) |

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`u_native`](../types_typedefs/u_native.md) |
| `struct_field` | [`CPolyBunch`](CPolyBunch.md) |
| `struct_field` | [`UInt32`](../types_typedefs/UInt32.md) |
| `struct_field` | [`CVector`](CVector.md) |
| `struct_field` | [`RwTexture`](RwTexture.md) |
| `struct_field` | [`Int16`](../types_typedefs/Int16.md) |
| `struct_field` | [`UInt8`](../types_typedefs/UInt8.md) |

### Referenced by (incoming)

| Relation | Source type |
| --- | --- |
| `param_type` | [`Free`](../types_funcdefs/Free.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | ID | u_native | 8 |  |  |
| 0x8 | pFirstBunch | CPolyBunch * | 8 |  |  |
| 0x10 | TimeAdded | UInt32 | 4 |  |  |
| 0x14 | Coors | CVector | 12 |  |  |
| 0x20 | ForwardX | float | 4 |  |  |
| 0x24 | ForwardY | float | 4 |  |  |
| 0x28 | SideX | float | 4 |  |  |
| 0x2c | SideY | float | 4 |  |  |
| 0x30 | ShadowDepth | float | 4 |  |  |
| 0x34 | TextureScale | float | 4 |  |  |
| 0x38 | pTex | RwTexture * | 8 |  |  |
| 0x40 | Brightness | Int16 | 2 |  |  |
| 0x42 | Type | UInt8 | 1 |  |  |
| 0x43 | Red | UInt8 | 1 |  |  |
| 0x44 | Green | UInt8 | 1 |  |  |
| 0x45 | Blue | UInt8 | 1 |  |  |
| 0x46 | UpdatedThisFrame | UInt8 | 1 |  |  |
| 0x47 | bRendered | bool | 1 |  |  |
| 0x48 | bFromTree | bool | 1 |  |  |
| 0x49 | lightingMult | UInt8 | 1 |  |  |
