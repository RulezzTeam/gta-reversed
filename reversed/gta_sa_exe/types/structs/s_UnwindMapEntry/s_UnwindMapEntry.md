# Struct `_s_UnwindMapEntry`

| Property | Value |
| -------- | ----- |
| **Category** | `/` |
| **Size** | 8 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables: [references.md](references.md) (if generated).

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | `__ehstate_t` |
| `struct_field` | `action` |

### Referenced by (incoming)

| Relation | Source type |
| --- | --- |
| `typedef_base` | `UnwindMapEntry` |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | toState | __ehstate_t | 4 |  |  |
| 0x4 | action | action * | 4 |  |  |
