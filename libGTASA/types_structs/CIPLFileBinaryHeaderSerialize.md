# Struct `CIPLFileBinaryHeaderSerialize`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/Arch64Serialize.h` |
| **Size** | 72 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`int16`](../types_typedefs/int16.md) |
| `struct_field` | [`fakePtr`](../types_typedefs/fakePtr.md) |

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
| 0x18 | pObjectInstances | fakePtr | 4 |  |  |
| 0x1c | pMultiBuildings | fakePtr | 4 |  |  |
| 0x20 | pZones | fakePtr | 4 |  |  |
| 0x24 | pCullZones | fakePtr | 4 |  |  |
| 0x28 | pOcclusionVolumes | fakePtr | 4 |  |  |
| 0x2c | pEntryExits | fakePtr | 4 |  |  |
| 0x30 | pGarages | fakePtr | 4 |  |  |
| 0x34 | pPickups | fakePtr | 4 |  |  |
| 0x38 | pCarGenerators | fakePtr | 4 |  |  |
| 0x3c | pStuntJumps | fakePtr | 4 |  |  |
| 0x40 | pTimeCyclesMods | fakePtr | 4 |  |  |
| 0x44 | pPaths | fakePtr | 4 |  |  |
