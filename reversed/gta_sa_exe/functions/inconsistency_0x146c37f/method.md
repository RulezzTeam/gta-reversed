# Function: `_inconsistency`

| Property | Value |
| -------- | ----- |
| **Address** | `0x146c37f` |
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
    BB0["Block 0\n0x146c37f\n0x146c3a7"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x146c37f | 0x146c3a7 | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (const, 0xe75e1d9, 4) |
| call_arg | callee: (ram, 0x146c352, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    _inconsistency["_inconsistency"]
    FindHandler_caller["FindHandler"]
    FindHandler_caller --> _inconsistency
    ___FrameUnwindToState_caller["___FrameUnwindToState"]
    ___FrameUnwindToState_caller --> _inconsistency
    _GetRangeOfTrysToCheck_caller["_GetRangeOfTrysToCheck"]
    _GetRangeOfTrysToCheck_caller --> _inconsistency
    _FindAndUnlinkFrame_caller["_FindAndUnlinkFrame"]
    _FindAndUnlinkFrame_caller --> _inconsistency
    ___InternalCxxFrameHandler_caller["___InternalCxxFrameHandler"]
    ___InternalCxxFrameHandler_caller --> _inconsistency
    BuildCatchObject_caller["BuildCatchObject"]
    BuildCatchObject_caller --> _inconsistency
    None_callee[""]
    _inconsistency --->|"indirect"| None_callee
    terminate_callee["terminate"]
    _inconsistency -->|"call"| terminate_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FindHandler` | `—` | `0x146c0be` |
| `___FrameUnwindToState` | `—` | `0x146bb54` |
| `_GetRangeOfTrysToCheck` | `—` | `0x1468b52` |
| `_FindAndUnlinkFrame` | `—` | `0x1468c00` |
| `___InternalCxxFrameHandler` | `—` | `0x146c2b0` |
| `BuildCatchObject` | `—` | `0x146be1f` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0xe75e1d9, 4)` | `—` | `(const, 0xe75e1d9, 4)` | `0x146c398` | Yes | No |  |
| `terminate` | `—` | `0x146c352` | `0x146c3a7` | No | No |  |

## Reference Graph

**Incoming:** 10 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x146c2c8` | ___InternalCxxFrameHandler | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x146bb85` | ___FrameUnwindToState | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x146bbed` | ___FrameUnwindToState | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x146c0de` | FindHandler | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x146c140` | FindHandler | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x146c171` | FindHandler | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1468b75` | _GetRangeOfTrysToCheck | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1468bbc` | _GetRangeOfTrysToCheck | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x146bf80` | BuildCatchObject | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1468c2d` | _FindAndUnlinkFrame | — | UNCONDITIONAL_CALL | Yes | Yes |
