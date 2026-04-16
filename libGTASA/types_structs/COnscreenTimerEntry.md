# Struct `COnscreenTimerEntry`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/onsctime.h` |
| **Size** | 64 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Class linkage (matched name in class map)

| Property | Value |
| -------- | ----- |
| **Qualified name** | `COnscreenTimerEntry::COnscreenTimerEntry` |

Related class-like documentation: [`COnscreenTimerEntry`](COnscreenTimerEntry.md).

### Methods (same class name)

| Method | Address | Virtual | Function doc |
| --- | --- | --- | --- |
| `ProcessForDisplayClock` | `0x4dac10` | No | [`function doc`](../functions/COnscreenTimerEntry_ProcessForDisplayClock_0x4dac10.md) |
| `Process` | `0x4dacf8` | No | [`function doc`](../functions/COnscreenTimerEntry_Process_0x4dacf8.md) |

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`UInt32`](../types_typedefs/UInt32.md) |

### Referenced by (incoming)

| Relation | Source type |
| --- | --- |
| `param_type` | [`Process`](../types_funcdefs/Process.md) |
| `param_type` | [`ProcessForDisplayClock`](../types_funcdefs/ProcessForDisplayClock.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | ClockIndex | UInt32 | 4 |  |  |
| 0x4 | ClockTextKey | Char[10] | 10 |  |  |
| 0xe | ClockString | char[42] | 42 |  |  |
| 0x38 | Clock | bool | 1 |  |  |
| 0x39 | bCountDown | bool | 1 |  |  |
| 0x3c | SecsToStartBeeping | UInt32 | 4 |  |  |
