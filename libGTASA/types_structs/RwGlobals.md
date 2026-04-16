# Struct `RwGlobals`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/balibtyp.h` |
| **Size** | 648 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`RwUInt16`](../types_typedefs/RwUInt16.md) |
| `struct_field` | [`RwDevice`](RwDevice.md) |
| `struct_field` | [`RwLinkList`](RwLinkList.md) |
| `struct_field` | [`RwFileFunctions`](RwFileFunctions.md) |
| `struct_field` | [`RwStringFunctions`](RwStringFunctions.md) |
| `struct_field` | [`RwMemoryFunctions`](RwMemoryFunctions.md) |
| `struct_field` | [`RwMemoryAllocFn`](../types_typedefs/RwMemoryAllocFn.md) |
| `struct_field` | [`RwMemoryFreeFn`](../types_typedefs/RwMemoryFreeFn.md) |
| `struct_field` | [`RwMetrics`](RwMetrics.md) |
| `struct_field` | [`RwEngineStatus`](../types_enums/RwEngineStatus.md) |
| `struct_field` | [`RwUInt32`](../types_typedefs/RwUInt32.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | curCamera | void * | 8 |  |  |
| 0x8 | curWorld | void * | 8 |  |  |
| 0x10 | renderFrame | RwUInt16 | 2 |  |  |
| 0x12 | lightFrame | RwUInt16 | 2 |  |  |
| 0x14 | pad | RwUInt16[2] | 4 |  |  |
| 0x18 | dOpenDevice | RwDevice | 104 |  |  |
| 0x80 | stdFunc | RwStandardFunc[29] | 232 |  |  |
| 0x168 | dirtyFrameList | RwLinkList | 16 |  |  |
| 0x178 | fileFuncs | RwFileFunctions | 88 |  |  |
| 0x1d0 | stringFuncs | RwStringFunctions | 120 |  |  |
| 0x248 | memoryFuncs | RwMemoryFunctions | 32 |  |  |
| 0x268 | memoryAlloc | RwMemoryAllocFn | 8 |  |  |
| 0x270 | memoryFree | RwMemoryFreeFn | 8 |  |  |
| 0x278 | metrics | RwMetrics * | 8 |  |  |
| 0x280 | engineStatus | RwEngineStatus | 4 |  |  |
| 0x284 | resArenaInitSize | RwUInt32 | 4 |  |  |
