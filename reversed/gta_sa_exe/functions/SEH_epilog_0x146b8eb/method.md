# Function: `__SEH_epilog`

| Property | Value |
| -------- | ----- |
| **Address** | `0x146b8eb` |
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
    BB0["Block 0\n0x146b8eb\n0x146b8fb"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x146b8eb | 0x146b8fb | 0 | 0 |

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
    __ArrayUnwind_caller["__ArrayUnwind"]
    __ArrayUnwind_caller --> __SEH_epilog
    ___convertcp_caller["___convertcp"]
    ___convertcp_caller --> __SEH_epilog
    _eh_vector_destructor_iterator__caller["`eh_vector_destructor_iterator'"]
    _eh_vector_destructor_iterator__caller --> __SEH_epilog
    ___crtGetStringTypeA_caller["___crtGetStringTypeA"]
    ___crtGetStringTypeA_caller --> __SEH_epilog
    ___FrameUnwindToState_caller["___FrameUnwindToState"]
    ___FrameUnwindToState_caller --> __SEH_epilog
    __strlwr_caller["__strlwr"]
    __strlwr_caller --> __SEH_epilog
    ___DestructExceptionObject_caller["___DestructExceptionObject"]
    ___DestructExceptionObject_caller --> __SEH_epilog
    BuildCatchObject_caller["BuildCatchObject"]
    BuildCatchObject_caller --> __SEH_epilog
    ___crtCompareStringA_caller["___crtCompareStringA"]
    ___crtCompareStringA_caller --> __SEH_epilog
    ___crtLCMapStringA_caller["___crtLCMapStringA"]
    ___crtLCMapStringA_caller --> __SEH_epilog
    CallCatchBlock_caller["CallCatchBlock"]
    CallCatchBlock_caller --> __SEH_epilog
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `__ArrayUnwind` | `—` | `0x1469930` |
| `___convertcp` | `—` | `0x146ebdd` |
| ``eh_vector_destructor_iterator'` | `—` | `0x146998e` |
| `___crtGetStringTypeA` | `—` | `0x146eda6` |
| `___FrameUnwindToState` | `—` | `0x146bb54` |
| `__strlwr` | `—` | `0x146865a` |
| `___DestructExceptionObject` | `—` | `0x146bc11` |
| `BuildCatchObject` | `—` | `0x146be1f` |
| `___crtCompareStringA` | `—` | `0x14713cc` |
| `___crtLCMapStringA` | `—` | `0x146b15b` |
| `CallCatchBlock` | `—` | `0x146bc75` |

## Reference Graph

**Incoming:** 11 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x146b511` | ___crtLCMapStringA | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x146eda0` | ___convertcp | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x146ef5a` | ___crtGetStringTypeA | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x146874f` | __strlwr | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x147174a` | ___crtCompareStringA | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x14699ce` | `eh_vector_destructor_iterator' | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1469957` | __ArrayUnwind | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x146bbf5` | ___FrameUnwindToState | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x146bc3f` | ___DestructExceptionObject | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x146bdaa` | CallCatchBlock | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x146bf89` | BuildCatchObject | — | UNCONDITIONAL_CALL | Yes | Yes |
