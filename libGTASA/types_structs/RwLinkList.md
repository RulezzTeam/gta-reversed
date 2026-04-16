# Struct `RwLinkList`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/batypes.h` |
| **Size** | 16 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`RwLLLink`](RwLLLink.md) |

### Referenced by (incoming)

| Relation | Source type |
| --- | --- |
| `struct_field` | [`_rpTriStripVertex`](rpTriStripVertex.md) |
| `struct_field` | [`RpAtomic`](RpAtomic.md) |
| `struct_field` | [`RpClump`](RpClump.md) |
| `struct_field` | [`RpLight`](RpLight.md) |
| `struct_field` | [`RpMTEffectDict`](RpMTEffectDict.md) |
| `struct_field` | [`rpMTEffectGlobals`](rpMTEffectGlobals.md) |
| `struct_field` | [`RpTriStripMesh`](RpTriStripMesh.md) |
| `struct_field` | [`RpWorld`](RpWorld.md) |
| `struct_field` | [`rpWorldGlobals`](rpWorldGlobals.md) |
| `struct_field` | [`RpWorldSector`](RpWorldSector.md) |
| `struct_field` | [`RwFrame`](RwFrame.md) |
| `struct_field` | [`RwFreeList`](RwFreeList.md) |
| `struct_field` | [`RwGlobals`](RwGlobals.md) |
| `struct_field` | [`rwPipeGlobals`](rwPipeGlobals.md) |
| `struct_field` | [`rwResources`](rwResources.md) |
| `struct_field` | [`RwTexDictionary`](RwTexDictionary.md) |
| `struct_field` | [`rwTextureGlobals`](rwTextureGlobals.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | link | RwLLLink | 16 |  |  |
