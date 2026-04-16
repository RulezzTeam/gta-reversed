# Struct `_LIST_ENTRY`

| Property | Value |
| -------- | ----- |
| **Category** | `/winnt.h` |
| **Size** | 8 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables: [references.md](references.md) (if generated).

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`_LIST_ENTRY`](../LIST_ENTRY/LIST_ENTRY.md) |

### Referenced by (incoming)

| Relation | Source type |
| --- | --- |
| `struct_field` | [`_LIST_ENTRY`](../LIST_ENTRY/LIST_ENTRY.md) |
| `typedef_base` | `LIST_ENTRY` |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | Flink | _LIST_ENTRY * | 4 |  |  |
| 0x4 | Blink | _LIST_ENTRY * | 4 |  |  |
