# Struct `RwScopeTrace`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/p2core.h` |
| **Size** | 32 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`RwReqEntry`](RwReqEntry.md) |
| `struct_field` | [`RwScopeTrace`](RwScopeTrace.md) |

### Referenced by (incoming)

| Relation | Source type |
| --- | --- |
| `struct_field` | [`RwReqEntry`](RwReqEntry.md) |
| `struct_field` | [`RwScopeTrace`](RwScopeTrace.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | head | RwReqEntry * | 8 |  |  |
| 0x8 | continuation | RwScopeTrace * | 8 |  |  |
| 0x10 | next | RwScopeTrace * | 8 |  |  |
| 0x18 | parent | RwScopeTrace * | 8 |  |  |
