# Struct `rwPipeGlobals`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/bapipe.h` |
| **Size** | 152 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`RwFreeList`](RwFreeList.md) |
| `struct_field` | [`RxRenderStateVector`](RxRenderStateVector.md) |
| `struct_field` | [`RwLinkList`](RwLinkList.md) |
| `struct_field` | [`RwUInt32`](../types_typedefs/RwUInt32.md) |
| `struct_field` | [`RxPipeline`](RxPipeline.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | pipesFreeList | RwFreeList * | 8 |  |  |
| 0x8 | defaultRenderState | RxRenderStateVector | 48 |  |  |
| 0x38 | allPipelines | RwLinkList | 16 |  |  |
| 0x48 | maxNodesPerPipe | RwUInt32 | 4 |  |  |
| 0x50 | currentAtomicPipeline | RxPipeline * | 8 |  |  |
| 0x58 | currentWorldSectorPipeline | RxPipeline * | 8 |  |  |
| 0x60 | currentMaterialPipeline | RxPipeline * | 8 |  |  |
| 0x68 | genericAtomicPipeline | RxPipeline * | 8 |  |  |
| 0x70 | genericWorldSectorPipeline | RxPipeline * | 8 |  |  |
| 0x78 | genericMaterialPipeline | RxPipeline * | 8 |  |  |
| 0x80 | platformAtomicPipeline | RxPipeline * | 8 |  |  |
| 0x88 | platformWorldSectorPipeline | RxPipeline * | 8 |  |  |
| 0x90 | platformMaterialPipeline | RxPipeline * | 8 |  |  |
