# Function: `__SEH_epilog`

| Property | Value |
| -------- | ----- |
| **Address** | `0x14b36e7` |
| **Signature** | `undefined __SEH_epilog(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.data` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Call Fixup** | `EH_epilog3` |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Original Comments

```
Library Function - Single Match
 __SEH_epilog

Library: Visual Studio
```

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x14b36e7\n0x14b36f7"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x14b36e7 | 0x14b36f7 | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `unaff_EBP` | local | 1 |
| `unaff_retaddr` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x14, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    __SEH_epilog["__SEH_epilog"]
    CallCatchBlock_caller["CallCatchBlock"]
    CallCatchBlock_caller --> __SEH_epilog
    BuildCatchObject_caller["BuildCatchObject"]
    BuildCatchObject_caller --> __SEH_epilog
    ___crtLCMapStringA_caller["___crtLCMapStringA"]
    ___crtLCMapStringA_caller --> __SEH_epilog
    ___convertcp_caller["___convertcp"]
    ___convertcp_caller --> __SEH_epilog
    ___FrameUnwindToState_caller["___FrameUnwindToState"]
    ___FrameUnwindToState_caller --> __SEH_epilog
    ___DestructExceptionObject_caller["___DestructExceptionObject"]
    ___DestructExceptionObject_caller --> __SEH_epilog
    ___crtGetStringTypeA_caller["___crtGetStringTypeA"]
    ___crtGetStringTypeA_caller --> __SEH_epilog
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CallCatchBlock` | `—` | `0x14b398a` |
| `BuildCatchObject` | `—` | `0x14b3b34` |
| `___crtLCMapStringA` | `—` | `0x14b4664` |
| `___convertcp` | `—` | `0x14b58a0` |
| `___FrameUnwindToState` | `—` | `0x14b3869` |
| `___DestructExceptionObject` | `—` | `0x14b3926` |
| `___crtGetStringTypeA` | `—` | `0x14b5b4c` |

## Reference Graph

**Incoming:** 7 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x14b390a` | ___FrameUnwindToState | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x14b3954` | ___DestructExceptionObject | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x14b3abf` | CallCatchBlock | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x14b3c9e` | BuildCatchObject | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x14b4a1a` | ___crtLCMapStringA | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x14b5a63` | ___convertcp | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x14b5d00` | ___crtGetStringTypeA | — | UNCONDITIONAL_CALL | Yes | Yes |
