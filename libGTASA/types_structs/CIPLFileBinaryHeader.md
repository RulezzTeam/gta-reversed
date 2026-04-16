# Struct `CIPLFileBinaryHeader`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/FileLoader.h` |
| **Size** | 120 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`int16`](../types_typedefs/int16.md) |
| `struct_field` | [`CFileObjectInstance`](CFileObjectInstance.md) |
| `struct_field` | [`CFileCarGenerator`](CFileCarGenerator.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | iNumObjectInstance | int16 | 2 |  |  |
| 0x2 | iNumMultiBuilding | int16 | 2 |  |  |
| 0x4 | iNumZone | int16 | 2 |  |  |
| 0x6 | iNumCullZone | int16 | 2 |  |  |
| 0x8 | iNumOcclusionVolume | int16 | 2 |  |  |
| 0xa | iNumEntryExit | int16 | 2 |  |  |
| 0xc | iNumGarage | int16 | 2 |  |  |
| 0xe | iNumPickup | int16 | 2 |  |  |
| 0x10 | iNumCarGenerator | int16 | 2 |  |  |
| 0x12 | iNumStuntJump | int16 | 2 |  |  |
| 0x14 | iNumTimeCyclesMod | int16 | 2 |  |  |
| 0x16 | iNumPath | int16 | 2 |  |  |
| 0x18 | pObjectInstances | CFileObjectInstance * | 8 |  |  |
| 0x20 | pMultiBuildings | void * | 8 |  |  |
| 0x28 | pZones | void * | 8 |  |  |
| 0x30 | pCullZones | void * | 8 |  |  |
| 0x38 | pOcclusionVolumes | void * | 8 |  |  |
| 0x40 | pEntryExits | void * | 8 |  |  |
| 0x48 | pGarages | void * | 8 |  |  |
| 0x50 | pPickups | void * | 8 |  |  |
| 0x58 | pCarGenerators | CFileCarGenerator * | 8 |  |  |
| 0x60 | pStuntJumps | void * | 8 |  |  |
| 0x68 | pTimeCyclesMods | void * | 8 |  |  |
| 0x70 | pPaths | void * | 8 |  |  |
