# Function: `_inconsistency`

| Property | Value |
| -------- | ----- |
| **Address** | `0x14b4094` |
| **Signature** | `void _inconsistency(void)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.data` |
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

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x14b4094\n0x14b40bc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x14b4094 | 0x14b40bc | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (const, 0x3302eb00, 4) |
| call_arg | callee: (ram, 0x14b4067, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    _inconsistency["_inconsistency"]
    ___InternalCxxFrameHandler_caller["___InternalCxxFrameHandler"]
    ___InternalCxxFrameHandler_caller --> _inconsistency
    BuildCatchObject_caller["BuildCatchObject"]
    BuildCatchObject_caller --> _inconsistency
    _GetRangeOfTrysToCheck_caller["_GetRangeOfTrysToCheck"]
    _GetRangeOfTrysToCheck_caller --> _inconsistency
    FindHandler_caller["FindHandler"]
    FindHandler_caller --> _inconsistency
    _FindAndUnlinkFrame_caller["_FindAndUnlinkFrame"]
    _FindAndUnlinkFrame_caller --> _inconsistency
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
| `___InternalCxxFrameHandler` | `—` | `0x14b3fc5` |
| `BuildCatchObject` | `—` | `0x14b3b34` |
| `_GetRangeOfTrysToCheck` | `—` | `0x14b0be4` |
| `FindHandler` | `—` | `0x14b3dd3` |
| `_FindAndUnlinkFrame` | `—` | `0x14b0c92` |
| `___FrameUnwindToState` | `—` | `0x14b3869` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0x3302eb00, 4)` | `—` | `(const, 0x3302eb00, 4)` | `0x14b40ad` | Yes | No |  |
| `terminate` | `—` | `0x14b4067` | `0x14b40bc` | No | No |  |

## Reference Graph

**Incoming:** 10 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x14b3fdd` | ___InternalCxxFrameHandler | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x14b389a` | ___FrameUnwindToState | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x14b3902` | ___FrameUnwindToState | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x14b3df3` | FindHandler | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x14b3e55` | FindHandler | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x14b3e86` | FindHandler | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x14b0c07` | _GetRangeOfTrysToCheck | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x14b0c4e` | _GetRangeOfTrysToCheck | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x14b3c95` | BuildCatchObject | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x14b0cbf` | _FindAndUnlinkFrame | — | UNCONDITIONAL_CALL | Yes | Yes |
