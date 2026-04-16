# Struct `CdStreamReadInfo`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/eecdstream_osw.cpp` |
| **Size** | 48 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`uint`](../types_typedefs/uint.md) |
| `struct_field` | [`OSSemaphore`](../types_typedefs/OSSemaphore.md) |
| `struct_field` | [`OSMutex`](../types_typedefs/OSMutex.md) |
| `struct_field` | [`OSFile`](../types_typedefs/OSFile.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | posn | uint | 4 |  |  |
| 0x4 | size | uint | 4 |  |  |
| 0x8 | pBuffer | void * | 8 |  |  |
| 0x10 | dmaToEE | char | 1 |  |  |
| 0x11 | sync | char | 1 |  |  |
| 0x12 | loading | char | 1 |  |  |
| 0x14 | error | int | 4 |  |  |
| 0x18 | semaphore | OSSemaphore | 8 |  |  |
| 0x20 | mutex | OSMutex | 8 |  |  |
| 0x28 | hImgFile | OSFile | 8 |  |  |
