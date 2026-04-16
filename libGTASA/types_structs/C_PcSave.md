# Struct `C_PcSave`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/pcsave.h` |
| **Size** | 4 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Class linkage (matched name in class map)

| Property | Value |
| -------- | ----- |
| **Qualified name** | `C_PcSave::C_PcSave` |

Related class-like documentation: [`C_PcSave`](C_PcSave.md).

### Methods (same class name)

| Method | Address | Virtual | Function doc |
| --- | --- | --- | --- |
| `PopulateSlotInfo` | `0x321bc0` | No | [`function doc`](../functions/C_PcSave_PopulateSlotInfo_0x321bc0.md) |
| `GenerateGameFilename` | `0x326e60` | No | [`function doc`](../functions/C_PcSave_GenerateGameFilename_0x326e60.md) |
| `SaveSlot` | `0x32ca50` | No | [`function doc`](../functions/C_PcSave_SaveSlot_0x32ca50.md) |
| `DeleteSlot` | `0x32f250` | No | [`function doc`](../functions/C_PcSave_DeleteSlot_0x32f250.md) |
| `SetSaveDirectory` | `0x6d42d8` | No | [`function doc`](../functions/C_PcSave_SetSaveDirectory_0x6d42d8.md) |
| `SaveSlot` | `0x6d4338` | No | [`function doc`](../functions/C_PcSave_SaveSlot_0x6d4338.md) |
| `GenerateGameFilename` | `0x6d444c` | No | [`function doc`](../functions/C_PcSave_GenerateGameFilename_0x6d444c.md) |
| `PopulateSlotInfo` | `0x6d44e8` | No | [`function doc`](../functions/C_PcSave_PopulateSlotInfo_0x6d44e8.md) |
| `DeleteSlot` | `0x6d4708` | No | [`function doc`](../functions/C_PcSave_DeleteSlot_0x6d4708.md) |

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### Referenced by (incoming)

| Relation | Source type |
| --- | --- |
| `param_type` | [`DeleteSlot`](../types_funcdefs/DeleteSlot.md) |
| `param_type` | [`GenerateGameFilename`](../types_funcdefs/GenerateGameFilename.md) |
| `param_type` | [`PopulateSlotInfo`](../types_funcdefs/PopulateSlotInfo.md) |
| `param_type` | [`SaveSlot`](../types_funcdefs/SaveSlot.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | ErrorCode | int | 4 |  |  |
