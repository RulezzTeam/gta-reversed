# Struct `_JavaVM`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/jni.h` |
| **Size** | 8 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`JNIInvokeInterface.conflict`](JNIInvokeInterface.conflict.md) |

### Referenced by (incoming)

| Relation | Source type |
| --- | --- |
| `typedef_base` | [`JavaVM.conflict`](../types_typedefs/JavaVM.conflict.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | functions | JNIInvokeInterface.conflict * | 8 |  |  |
