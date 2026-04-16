# Function: `_inconsistency`

| Property | Value |
| -------- | ----- |
| **Address** | `0x827adf` |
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
    BB0["Block 0\n0x827adf\n0x827af2"]
    BB1["Block 1\n0x827af4\n0x827b03"]
    BB2["Block 2\n0x827b07\n0x827b07"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x827adf | 0x827af2 | 0 | 2 |
| 1 | 0x827af4 | 0x827b03 | 1 | 1 |
| 2 | 0x827b07 | 0x827b07 | 2 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (unique, 0x10000033, 4) |
| call_arg | callee: (ram, 0x827a92, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    _inconsistency["_inconsistency"]
    ___InternalCxxFrameHandler_caller["___InternalCxxFrameHandler"]
    ___InternalCxxFrameHandler_caller --> _inconsistency
    _GetRangeOfTrysToCheck_caller["_GetRangeOfTrysToCheck"]
    _GetRangeOfTrysToCheck_caller --> _inconsistency
    BuildCatchObject_caller["BuildCatchObject"]
    BuildCatchObject_caller --> _inconsistency
    FUN_0082780e_caller["FUN_0082780e"]
    FUN_0082780e_caller --> _inconsistency
    ___FrameUnwindToState_caller["___FrameUnwindToState"]
    ___FrameUnwindToState_caller --> _inconsistency
    _FindAndUnlinkFrame_caller["_FindAndUnlinkFrame"]
    _FindAndUnlinkFrame_caller --> _inconsistency
    None_callee[""]
    _inconsistency --->|"indirect"| None_callee
    terminate_callee["terminate"]
    _inconsistency -->|"call"| terminate_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `___InternalCxxFrameHandler` | `—` | `0x8279f0` |
| `_GetRangeOfTrysToCheck` | `—` | `0x821685` |
| `BuildCatchObject` | `—` | `0x82745f` |
| `FUN_0082780e` | `—` | `0x82780e` |
| `___FrameUnwindToState` | `—` | `0x826f9a` |
| `_FindAndUnlinkFrame` | `—` | `0x821748` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(unique, 0x10000033, 4)` | `—` | `(unique, 0x10000033, 4)` | `0x827af8` | Yes | No |  |
| `terminate` | `—` | `0x827a92` | `0x827b07` | No | No |  |

## Reference Graph

**Incoming:** 10 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x827a08` | ___InternalCxxFrameHandler | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x826fd1` | ___FrameUnwindToState | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x827039` | ___FrameUnwindToState | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x82782e` | FUN_0082780e | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x827892` | FUN_0082780e | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x8278b7` | FUN_0082780e | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x8216a8` | _GetRangeOfTrysToCheck | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x8216ef` | _GetRangeOfTrysToCheck | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x8275c0` | BuildCatchObject | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x821787` | _FindAndUnlinkFrame | — | UNCONDITIONAL_CALL | Yes | Yes |
