# Function: `_inconsistency`

| Property | Value |
| -------- | ----- |
| **Address** | `0x115fb00` |
| **Signature** | `void _inconsistency(void)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Original Comments

```
Library Function - Single Match
 void __cdecl _inconsistency(void)

Library: Visual Studio 2003 Release
```

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x115fb00\n0x115fb13"]
    BB1["Block 1\n0x115fb15\n0x115fb24"]
    BB2["Block 2\n0x115fb28\n0x115fb28"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x115fb00 | 0x115fb13 | 0 | 2 |
| 1 | 0x115fb15 | 0x115fb24 | 1 | 1 |
| 2 | 0x115fb28 | 0x115fb28 | 2 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (unique, 0x10000033, 4) |
| call_arg | callee: (ram, 0x115fad3, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    _inconsistency["_inconsistency"]
    FindHandler_caller["FindHandler"]
    FindHandler_caller --> _inconsistency
    _FindAndUnlinkFrame_caller["_FindAndUnlinkFrame"]
    _FindAndUnlinkFrame_caller --> _inconsistency
    BuildCatchObject_caller["BuildCatchObject"]
    BuildCatchObject_caller --> _inconsistency
    _GetRangeOfTrysToCheck_caller["_GetRangeOfTrysToCheck"]
    _GetRangeOfTrysToCheck_caller --> _inconsistency
    ___InternalCxxFrameHandler_caller["___InternalCxxFrameHandler"]
    ___InternalCxxFrameHandler_caller --> _inconsistency
    ___FrameUnwindToState_caller["___FrameUnwindToState"]
    ___FrameUnwindToState_caller --> _inconsistency
    None_callee[""]
    _inconsistency --->|"indirect"| None_callee
    terminate_callee["terminate"]
    _inconsistency -->|"call"| terminate_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FindHandler` | `—` | `0x115f83f` |
| `_FindAndUnlinkFrame` | `—` | `0x115bc4e` |
| `BuildCatchObject` | `—` | `0x115f5a0` |
| `_GetRangeOfTrysToCheck` | `—` | `0x115bba0` |
| `___InternalCxxFrameHandler` | `—` | `0x115fa31` |
| `___FrameUnwindToState` | `—` | `0x115f2d5` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(unique, 0x10000033, 4)` | `—` | `(unique, 0x10000033, 4)` | `0x115fb19` | Yes | No |  |
| `terminate` | `—` | `0x115fad3` | `0x115fb28` | No | No |  |

## Reference Graph

**Incoming:** 10 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x115fa49` | ___InternalCxxFrameHandler | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x115f306` | ___FrameUnwindToState | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x115f36e` | ___FrameUnwindToState | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x115f85f` | FindHandler | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x115f8c1` | FindHandler | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x115f8f2` | FindHandler | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x115bbc3` | _GetRangeOfTrysToCheck | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x115bc0a` | _GetRangeOfTrysToCheck | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x115f701` | BuildCatchObject | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x115bc7b` | _FindAndUnlinkFrame | — | UNCONDITIONAL_CALL | Yes | Yes |
