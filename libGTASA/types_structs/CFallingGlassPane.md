# Struct `CFallingGlassPane`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/glass.h` |
| **Size** | 120 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Class linkage (matched name in class map)

| Property | Value |
| -------- | ----- |
| **Qualified name** | `CFallingGlassPane::CFallingGlassPane` |

Related class-like documentation: [`CFallingGlassPane`](CFallingGlassPane.md).

### Relationships in class graph

| Relation | Dir | Related type | Virtual |
| --- | --- | --- | --- |
| `composes` | → | [`CMatrix`](CMatrix.md) |  |
| `composes` | → | [`CVector`](CVector.md) |  |

### Methods (same class name)

| Method | Address | Virtual | Function doc |
| --- | --- | --- | --- |
| `Update` | `0x7d036c` | No | [`function doc`](../functions/CFallingGlassPane_Update_0x7d036c.md) |
| `Render` | `0x7d06f0` | No | [`function doc`](../functions/CFallingGlassPane_Render_0x7d06f0.md) |

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`CMatrix`](CMatrix.md) |
| `struct_field` | [`CVector`](CVector.md) |
| `struct_field` | [`uint32`](../types_typedefs/uint32.md) |
| `struct_field` | [`uint8`](../types_typedefs/uint8.md) |

### Referenced by (incoming)

| Relation | Source type |
| --- | --- |
| `return_type` | [`FindFreePane`](../types_funcdefs/FindFreePane.md) |
| `param_type` | [`Render`](../types_funcdefs/Render.md) |
| `param_type` | [`Update`](../types_funcdefs/Update.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | Matrix | CMatrix | 80 |  |  |
| 0x50 | MoveSpeed | CVector | 12 |  |  |
| 0x5c | Spin | CVector | 12 |  |  |
| 0x68 | TimeOfActivation | uint32 | 4 |  |  |
| 0x6c | GroundZ | float | 4 |  |  |
| 0x70 | ScaleShatteredTexture | float | 4 |  |  |
| 0x74 | TriangleType | uint8 | 1 |  |  |
| 0x75 | Active | bool | 1 |  |  |
| 0x76 | bShattered | bool | 1 |  |  |
| 0x77 | bWindScreen | bool | 1 |  |  |
