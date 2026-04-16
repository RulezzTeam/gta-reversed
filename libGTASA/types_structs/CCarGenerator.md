# Struct `CCarGenerator`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/cargen.h` |
| **Size** | 32 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Class linkage (matched name in class map)

| Property | Value |
| -------- | ----- |
| **Qualified name** | `CCarGenerator::CCarGenerator` |

Related class-like documentation: [`CCarGenerator`](CCarGenerator.md).

### Methods (same class name)

| Method | Address | Virtual | Function doc |
| --- | --- | --- | --- |
| `SwitchOn` | `0x31d400` | No | [`function doc`](../functions/CCarGenerator_SwitchOn_0x31d400.md) |
| `SwitchOff` | `0x320b50` | No | [`function doc`](../functions/CCarGenerator_SwitchOff_0x320b50.md) |
| `SwitchOff` | `0x78f524` | No | [`function doc`](../functions/CCarGenerator_SwitchOff_0x78f524.md) |
| `SwitchOn` | `0x78f52c` | No | [`function doc`](../functions/CCarGenerator_SwitchOn_0x78f52c.md) |
| `CalcNextGen` | `0x78f54c` | No | [`function doc`](../functions/CCarGenerator_CalcNextGen_0x78f54c.md) |
| `DoInternalProcessing` | `0x78f560` | No | [`function doc`](../functions/CCarGenerator_DoInternalProcessing_0x78f560.md) |
| `CheckForBlockage` | `0x78ff24` | No | [`function doc`](../functions/CCarGenerator_CheckForBlockage_0x78ff24.md) |
| `Process` | `0x790100` | No | [`function doc`](../functions/CCarGenerator_Process_0x790100.md) |
| `CheckIfWithinRangeOfAnyPlayers` | `0x79021c` | No | [`function doc`](../functions/CCarGenerator_CheckIfWithinRangeOfAnyPlayers_0x79021c.md) |
| `Setup` | `0x790458` | No | [`function doc`](../functions/CCarGenerator_Setup_0x790458.md) |

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`Int16`](../types_typedefs/Int16.md) |
| `struct_field` | [`uint8`](../types_typedefs/uint8.md) |
| `struct_field` | [`UInt8`](../types_typedefs/UInt8.md) |
| `struct_field` | [`UInt16`](../types_typedefs/UInt16.md) |
| `struct_field` | [`UInt32`](../types_typedefs/UInt32.md) |

### Referenced by (incoming)

| Relation | Source type |
| --- | --- |
| `param_type` | [`CalcNextGen`](../types_funcdefs/CalcNextGen.md) |
| `param_type` | [`CheckForBlockage`](../types_funcdefs/CheckForBlockage.md) |
| `param_type` | [`CheckIfWithinRangeOfAnyPlayers`](../types_funcdefs/CheckIfWithinRangeOfAnyPlayers.md) |
| `param_type` | [`DoInternalProcessing`](../types_funcdefs/DoInternalProcessing.md) |
| `param_type` | [`Process`](../types_funcdefs/Process.md) |
| `param_type` | [`Setup`](../types_funcdefs/Setup.md) |
| `param_type` | [`SwitchOff`](../types_funcdefs/SwitchOff.md) |
| `param_type` | [`SwitchOn`](../types_funcdefs/SwitchOn.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | VisibleModel | Int16 | 2 |  |  |
| 0x2 | car_remap1 | uint8 | 1 |  |  |
| 0x3 | car_remap2 | uint8 | 1 |  |  |
| 0x4 | nX | Int16 | 2 |  |  |
| 0x6 | nY | Int16 | 2 |  |  |
| 0x8 | nZ | Int16 | 2 |  |  |
| 0xa | rot | UInt8 | 1 |  |  |
| 0xb | ChanceOfCarAlarm | UInt8 | 1 |  |  |
| 0xc | ChanceOfCarLocked | UInt8 | 1 |  |  |
| 0xd | bActive | UInt8:1 | 1 | bitfield[None+None] |  |
| 0xd | bHighPriority | UInt8:1 | 1 | bitfield[None+None] |  |
| 0xd | bIgnorePopulationLimit | UInt8:1 | 1 | bitfield[None+None] |  |
| 0xd | bPlayerHasAlreadyOwnedCar | UInt8:1 | 1 | bitfield[None+None] |  |
| 0xd | bWaitUntilFarFromPlayer | UInt8:1 | 1 | bitfield[None+None] |  |
| 0xe | MinDelay | UInt16 | 2 |  |  |
| 0x10 | MaxDelay | UInt16 | 2 |  |  |
| 0x14 | NextGen | UInt32 | 4 |  |  |
| 0x18 | LatestCarID | Int16 | 2 |  |  |
| 0x1a | GenerateCount | UInt16 | 2 |  |  |
| 0x1c | m_level | uint8 | 1 |  |  |
| 0x1d | m_used | uint8 | 1 |  |  |
