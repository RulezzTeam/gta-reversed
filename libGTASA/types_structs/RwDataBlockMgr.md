# Struct `RwDataBlockMgr`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/datblkcb.h` |
| **Size** | 40 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`RwUInt8`](../types_typedefs/RwUInt8.md) |
| `struct_field` | [`RwUInt32`](../types_typedefs/RwUInt32.md) |

### Referenced by (incoming)

| Relation | Source type |
| --- | --- |
| `return_type` | [`_rwDataBlockMgrCreate`](../types_funcdefs/rwDataBlockMgrCreate.md) |
| `param_type` | [`_rwDataBlockMgrCreateBlock`](../types_funcdefs/rwDataBlockMgrCreateBlock.md) |
| `param_type` | [`_rwDataBlockMgrDestroy`](../types_funcdefs/rwDataBlockMgrDestroy.md) |
| `return_type` | [`_rwDataBlockMgrEmptyBlocks`](../types_funcdefs/rwDataBlockMgrEmptyBlocks.md) |
| `param_type` | [`_rwDataBlockMgrEmptyBlocks`](../types_funcdefs/rwDataBlockMgrEmptyBlocks.md) |
| `return_type` | [`_rwDataBlockMgrRecallBlocks`](../types_funcdefs/rwDataBlockMgrRecallBlocks.md) |
| `param_type` | [`_rwDataBlockMgrRecallBlocks`](../types_funcdefs/rwDataBlockMgrRecallBlocks.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | dataBlocks | RwUInt8 * | 8 |  |  |
| 0x8 | dataBlocksSize | RwUInt32 | 4 |  |  |
| 0xc | dataBlocksLevel | RwUInt32 | 4 |  |  |
| 0x10 | dataBlockOffsets | RwUInt32 * | 8 |  |  |
| 0x18 | dataBlockOffsetSize | RwUInt32 | 4 |  |  |
| 0x1c | numDataBlockEntries | RwUInt32 | 4 |  |  |
| 0x20 | sampleNum | RwUInt32 | 4 |  |  |
| 0x24 | peakLevel | RwUInt32 | 4 |  |  |
