# Struct `BreakInfo_tSerialize`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/Arch64Serialize.h` |
| **Size** | 52 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`uint32`](../types_typedefs/uint32.md) |
| `struct_field` | [`uint16`](../types_typedefs/uint16.md) |
| `struct_field` | [`fakePtr`](../types_typedefs/fakePtr.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | version | uint32 | 4 |  |  |
| 0x4 | numVerts | uint16 | 2 |  |  |
| 0x8 | verts | fakePtr | 4 |  |  |
| 0xc | texCoords | fakePtr | 4 |  |  |
| 0x10 | preLitCols | fakePtr | 4 |  |  |
| 0x14 | numTris | uint16 | 2 |  |  |
| 0x18 | vtxIndices | fakePtr | 4 |  |  |
| 0x1c | groupId | fakePtr | 4 |  |  |
| 0x20 | numGroups | uint16 | 2 |  |  |
| 0x24 | pTexture | fakePtr | 4 |  |  |
| 0x28 | texNames | fakePtr | 4 |  |  |
| 0x2c | texMaskNames | fakePtr | 4 |  |  |
| 0x30 | matCols | fakePtr | 4 |  |  |
