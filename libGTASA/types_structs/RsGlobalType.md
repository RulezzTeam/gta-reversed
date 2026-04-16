# Struct `RsGlobalType`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/skeleton.h` |
| **Size** | 80 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`RwChar`](../types_typedefs/RwChar.md) |
| `struct_field` | [`RwInt32`](../types_typedefs/RwInt32.md) |
| `struct_field` | [`RwBool`](../types_typedefs/RwBool.md) |
| `struct_field` | [`RsInputDevice`](RsInputDevice.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | appName | RwChar * | 8 |  |  |
| 0x8 | screenWidth | RwInt32 | 4 |  |  |
| 0xc | screenHeight | RwInt32 | 4 |  |  |
| 0x10 | maxFPS | RwInt32 | 4 |  |  |
| 0x14 | quit | RwBool | 4 |  |  |
| 0x18 | ps | void * | 8 |  |  |
| 0x20 | keyboard | RsInputDevice | 16 |  |  |
| 0x30 | mouse | RsInputDevice | 16 |  |  |
| 0x40 | pad | RsInputDevice | 16 |  |  |
