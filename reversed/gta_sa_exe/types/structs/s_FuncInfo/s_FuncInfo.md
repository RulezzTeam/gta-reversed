# Struct `_s_FuncInfo`

| Property | Value |
| -------- | ----- |
| **Category** | `/` |
| **Size** | 28 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables: [references.md](references.md) (if generated).

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | `__ehstate_t` |
| `struct_field` | `UnwindMapEntry` |
| `struct_field` | `TryBlockMapEntry` |

### Referenced by (incoming)

| Relation | Source type |
| --- | --- |
| `typedef_base` | `FuncInfo` |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | magicNumber_and_bbtFlags | uint | 4 |  |  |
| 0x4 | maxState | __ehstate_t | 4 |  |  |
| 0x8 | pUnwindMap | UnwindMapEntry * | 4 |  |  |
| 0xc | nTryBlocks | uint | 4 |  |  |
| 0x10 | pTryBlockMap | TryBlockMapEntry * | 4 |  |  |
| 0x14 | nIPMapEntries | uint | 4 |  |  |
| 0x18 | pIPToStateMap | void * | 4 |  |  |
