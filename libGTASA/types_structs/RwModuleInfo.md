# Struct `RwModuleInfo`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/balibtyp.h` |
| **Size** | 8 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`RwInt32`](../types_typedefs/RwInt32.md) |

### Referenced by (incoming)

| Relation | Source type |
| --- | --- |
| `struct_field` | [`RwMatFXInfo`](RwMatFXInfo.md) |
| `struct_field` | [`SkinGlobals`](SkinGlobals.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | globalsOffset | RwInt32 | 4 |  |  |
| 0x4 | numInstances | RwInt32 | 4 |  |  |
