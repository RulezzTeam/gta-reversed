# Struct `RsInputDevice`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/skeleton.h` |
| **Size** | 16 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`RsInputDeviceType`](../types_enums/RsInputDeviceType.md) |
| `struct_field` | [`RwBool`](../types_typedefs/RwBool.md) |
| `struct_field` | [`RsInputEventHandler`](../types_typedefs/RsInputEventHandler.md) |

### Referenced by (incoming)

| Relation | Source type |
| --- | --- |
| `struct_field` | [`RsGlobalType`](RsGlobalType.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | inputDeviceType | RsInputDeviceType | 4 |  |  |
| 0x4 | used | RwBool | 4 |  |  |
| 0x8 | inputEventHandler | RsInputEventHandler | 8 |  |  |
