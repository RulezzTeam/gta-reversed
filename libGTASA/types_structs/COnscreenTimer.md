# Struct `COnscreenTimer`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/onsctime.h` |
| **Size** | 340 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Class linkage (matched name in class map)

| Property | Value |
| -------- | ----- |
| **Qualified name** | `COnscreenTimer::COnscreenTimer` |

Related class-like documentation: [`COnscreenTimer`](COnscreenTimer.md).

### Methods (same class name)

| Method | Address | Virtual | Function doc |
| --- | --- | --- | --- |
| `Init` | `0x319ba0` | No | [`function doc`](../functions/COnscreenTimer_Init_0x319ba0.md) |
| `ClearCounter` | `0x31bb70` | No | [`function doc`](../functions/COnscreenTimer_ClearCounter_0x31bb70.md) |
| `ClearClock` | `0x31d6c0` | No | [`function doc`](../functions/COnscreenTimer_ClearClock_0x31d6c0.md) |
| `ProcessForDisplay` | `0x31e140` | No | [`function doc`](../functions/COnscreenTimer_ProcessForDisplay_0x31e140.md) |
| `AddCounter` | `0x31f640` | No | [`function doc`](../functions/COnscreenTimer_AddCounter_0x31f640.md) |
| `Process` | `0x31fec0` | No | [`function doc`](../functions/COnscreenTimer_Process_0x31fec0.md) |
| `SetClockBeepCountdownSecs` | `0x321640` | No | [`function doc`](../functions/COnscreenTimer_SetClockBeepCountdownSecs_0x321640.md) |
| `AddClock` | `0x323530` | No | [`function doc`](../functions/COnscreenTimer_AddClock_0x323530.md) |
| `SetCounterFlashWhenFirstDisplayed` | `0x32a030` | No | [`function doc`](../functions/COnscreenTimer_SetCounterFlashWhenFirstDisplayed_0x32a030.md) |
| `Init` | `0x4dadbc` | No | [`function doc`](../functions/COnscreenTimer_Init_0x4dadbc.md) |
| `ProcessForDisplay` | `0x4dae30` | No | [`function doc`](../functions/COnscreenTimer_ProcessForDisplay_0x4dae30.md) |
| `Process` | `0x4db098` | No | [`function doc`](../functions/COnscreenTimer_Process_0x4db098.md) |
| `AddClock` | `0x4db168` | No | [`function doc`](../functions/COnscreenTimer_AddClock_0x4db168.md) |
| `AddCounter` | `0x4db1a0` | No | [`function doc`](../functions/COnscreenTimer_AddCounter_0x4db1a0.md) |
| `AddCounterCounter` | `0x4db21c` | No | [`function doc`](../functions/COnscreenTimer_AddCounterCounter_0x4db21c.md) |
| `ClearClock` | `0x4db290` | No | [`function doc`](../functions/COnscreenTimer_ClearClock_0x4db290.md) |
| `ClearCounter` | `0x4db2b4` | No | [`function doc`](../functions/COnscreenTimer_ClearCounter_0x4db2b4.md) |
| `SetCounterFlashWhenFirstDisplayed` | `0x4db338` | No | [`function doc`](../functions/COnscreenTimer_SetCounterFlashWhenFirstDisplayed_0x4db338.md) |
| `SetClockBeepCountdownSecs` | `0x4db37c` | No | [`function doc`](../functions/COnscreenTimer_SetClockBeepCountdownSecs_0x4db37c.md) |
| `SetCounterColourID` | `0x4db390` | No | [`function doc`](../functions/COnscreenTimer_SetCounterColourID_0x4db390.md) |
| `Save` | `0x67b4fc` | No | [`function doc`](../functions/COnscreenTimer_Save_0x67b4fc.md) |
| `Load` | `0x67c4b8` | No | [`function doc`](../functions/COnscreenTimer_Load_0x67c4b8.md) |

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`Bool8`](../types_typedefs/Bool8.md) |

### Referenced by (incoming)

| Relation | Source type |
| --- | --- |
| `param_type` | [`AddClock`](../types_funcdefs/AddClock.md) |
| `param_type` | [`AddCounter`](../types_funcdefs/AddCounter.md) |
| `param_type` | [`AddCounterCounter`](../types_funcdefs/AddCounterCounter.md) |
| `param_type` | [`ClearClock`](../types_funcdefs/ClearClock.md) |
| `param_type` | [`ClearCounter`](../types_funcdefs/ClearCounter.md) |
| `param_type` | [`Init`](../types_funcdefs/Init.md) |
| `param_type` | [`Load`](../types_funcdefs/Load.md) |
| `param_type` | [`Process`](../types_funcdefs/Process.md) |
| `param_type` | [`ProcessForDisplay`](../types_funcdefs/ProcessForDisplay.md) |
| `param_type` | [`Save`](../types_funcdefs/Save.md) |
| `param_type` | [`SetClockBeepCountdownSecs`](../types_funcdefs/SetClockBeepCountdownSecs.md) |
| `param_type` | [`SetCounterColourID`](../types_funcdefs/SetCounterColourID.md) |
| `param_type` | [`SetCounterFlashWhenFirstDisplayed`](../types_funcdefs/SetCounterFlashWhenFirstDisplayed.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | TimerEntry | COnscreenTimerEntry[1] | 64 |  |  |
| 0x40 | CounterEntry | COnscreenCounterEntry[4] | 272 |  |  |
| 0x150 | ClockOrCountersToDisplay | Bool8 | 1 |  |  |
| 0x151 | FreezeTimers | Bool8 | 1 |  |  |
