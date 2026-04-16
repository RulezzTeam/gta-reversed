# Function: `FUN_0148f9df`

| Property | Value |
| -------- | ----- |
| **Address** | `0x148f9df` |
| **Signature** | `undefined FUN_0148f9df(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.data` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x148f9df\n0x148f9f2"]
    BB1["Block 1\n0x148f9f4\n0x148fa03"]
    BB2["Block 2\n0x148fa07\n0x148fa07"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x148f9df | 0x148f9f2 | 0 | 2 |
| 1 | 0x148f9f4 | 0x148fa03 | 1 | 1 |
| 2 | 0x148fa07 | 0x148fa07 | 2 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x100141ac, 4) |
| call_arg | callee: (ram, 0x148f9b2, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0148f9df["FUN_0148f9df"]
    BuildCatchObject_caller["BuildCatchObject"]
    BuildCatchObject_caller --> FUN_0148f9df
    _GetRangeOfTrysToCheck_caller["_GetRangeOfTrysToCheck"]
    _GetRangeOfTrysToCheck_caller --> FUN_0148f9df
    ___InternalCxxFrameHandler_caller["___InternalCxxFrameHandler"]
    ___InternalCxxFrameHandler_caller --> FUN_0148f9df
    FindHandler_caller["FindHandler"]
    FindHandler_caller --> FUN_0148f9df
    _FindAndUnlinkFrame_caller["_FindAndUnlinkFrame"]
    _FindAndUnlinkFrame_caller --> FUN_0148f9df
    ___FrameUnwindToState_caller["___FrameUnwindToState"]
    ___FrameUnwindToState_caller --> FUN_0148f9df
    None_callee[""]
    FUN_0148f9df --->|"indirect"| None_callee
    FUN_0148f9b2_callee["FUN_0148f9b2"]
    FUN_0148f9df -->|"call"| FUN_0148f9b2_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `BuildCatchObject` | `—` | `0x14900e3` |
| `_GetRangeOfTrysToCheck` | `—` | `0x148e76a` |
| `___InternalCxxFrameHandler` | `—` | `0x1490574` |
| `FindHandler` | `—` | `0x1490382` |
| `_FindAndUnlinkFrame` | `—` | `0x148e818` |
| `___FrameUnwindToState` | `—` | `0x148fe18` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(ram, 0x100141ac, 4)` | `—` | `(ram, 0x100141ac, 4)` | `0x148f9f8` | Yes | No |  |
| `FUN_0148f9b2` | `—` | `0x148f9b2` | `0x148fa07` | No | No |  |

## Reference Graph

**Incoming:** 10 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x149058c` | ___InternalCxxFrameHandler | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x148fe49` | ___FrameUnwindToState | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x148feb1` | ___FrameUnwindToState | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x14903a2` | FindHandler | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1490404` | FindHandler | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1490435` | FindHandler | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x148e78d` | _GetRangeOfTrysToCheck | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x148e7d4` | _GetRangeOfTrysToCheck | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1490244` | BuildCatchObject | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x148e845` | _FindAndUnlinkFrame | — | UNCONDITIONAL_CALL | Yes | Yes |
