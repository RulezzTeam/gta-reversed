# Struct `_s_TryBlockMapEntry`

| Property | Value |
| -------- | ----- |
| **Category** | `/` |
| **Size** | 20 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables: [references.md](references.md) (if generated).

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | `__ehstate_t` |
| `struct_field` | `HandlerType` |

### Referenced by (incoming)

| Relation | Source type |
| --- | --- |
| `typedef_base` | `TryBlockMapEntry` |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | tryLow | __ehstate_t | 4 |  |  |
| 0x4 | tryHigh | __ehstate_t | 4 |  |  |
| 0x8 | catchHigh | __ehstate_t | 4 |  |  |
| 0xc | nCatches | int | 4 |  |  |
| 0x10 | pHandlerArray | HandlerType * | 4 |  |  |
