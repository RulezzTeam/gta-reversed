# Function: `__SEH_epilog`

| Property | Value |
| -------- | ----- |
| **Address** | `0x148f88f` |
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
    BB0["Block 0\n0x148f88f\n0x148f89f"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x148f88f | 0x148f89f | 0 | 0 |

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
    ___crtGetStringTypeA_caller["___crtGetStringTypeA"]
    ___crtGetStringTypeA_caller --> __SEH_epilog
    BuildCatchObject_caller["BuildCatchObject"]
    BuildCatchObject_caller --> __SEH_epilog
    CallCatchBlock_caller["CallCatchBlock"]
    CallCatchBlock_caller --> __SEH_epilog
    ___crtLCMapStringA_caller["___crtLCMapStringA"]
    ___crtLCMapStringA_caller --> __SEH_epilog
    __RTC_Initialize_caller["__RTC_Initialize"]
    __RTC_Initialize_caller --> __SEH_epilog
    ___convertcp_caller["___convertcp"]
    ___convertcp_caller --> __SEH_epilog
    ___DestructExceptionObject_caller["___DestructExceptionObject"]
    ___DestructExceptionObject_caller --> __SEH_epilog
    ___FrameUnwindToState_caller["___FrameUnwindToState"]
    ___FrameUnwindToState_caller --> __SEH_epilog
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `___crtGetStringTypeA` | `—` | `0x1493aaf` |
| `BuildCatchObject` | `—` | `0x14900e3` |
| `CallCatchBlock` | `—` | `0x148ff39` |
| `___crtLCMapStringA` | `—` | `0x14936f3` |
| `__RTC_Initialize` | `—` | `0x14918e0` |
| `___convertcp` | `—` | `0x1493ee4` |
| `___DestructExceptionObject` | `—` | `0x148fed5` |
| `___FrameUnwindToState` | `—` | `0x148fe18` |

## Reference Graph

**Incoming:** 8 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x148feb9` | ___FrameUnwindToState | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x148ff03` | ___DestructExceptionObject | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x149006e` | CallCatchBlock | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x149024d` | BuildCatchObject | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x149191e` | __RTC_Initialize | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1493aa9` | ___crtLCMapStringA | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1493c63` | ___crtGetStringTypeA | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x14940a7` | ___convertcp | — | UNCONDITIONAL_CALL | Yes | Yes |
