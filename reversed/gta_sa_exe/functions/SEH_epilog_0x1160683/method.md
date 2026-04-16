# Function: `__SEH_epilog`

| Property | Value |
| -------- | ----- |
| **Address** | `0x1160683` |
| **Signature** | `undefined __SEH_epilog(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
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
    BB0["Block 0\n0x1160683\n0x1160693"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x1160683 | 0x1160693 | 0 | 0 |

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
    BuildCatchObject_caller["BuildCatchObject"]
    BuildCatchObject_caller --> __SEH_epilog
    __input_caller["__input"]
    __input_caller --> __SEH_epilog
    ___DestructExceptionObject_caller["___DestructExceptionObject"]
    ___DestructExceptionObject_caller --> __SEH_epilog
    FUN_0116278c_caller["FUN_0116278c"]
    FUN_0116278c_caller --> __SEH_epilog
    _eh_vector_destructor_iterator__caller["`eh_vector_destructor_iterator'"]
    _eh_vector_destructor_iterator__caller --> __SEH_epilog
    ___crtCompareStringA_caller["___crtCompareStringA"]
    ___crtCompareStringA_caller --> __SEH_epilog
    ___crtLCMapStringA_caller["___crtLCMapStringA"]
    ___crtLCMapStringA_caller --> __SEH_epilog
    ___convertcp_caller["___convertcp"]
    ___convertcp_caller --> __SEH_epilog
    ___crtGetStringTypeA_caller["___crtGetStringTypeA"]
    ___crtGetStringTypeA_caller --> __SEH_epilog
    _eh_vector_constructor_iterator__caller["`eh_vector_constructor_iterator'"]
    _eh_vector_constructor_iterator__caller --> __SEH_epilog
    __strlwr_caller["__strlwr"]
    __strlwr_caller --> __SEH_epilog
    CallCatchBlock_caller["CallCatchBlock"]
    CallCatchBlock_caller --> __SEH_epilog
    ___FrameUnwindToState_caller["___FrameUnwindToState"]
    ___FrameUnwindToState_caller --> __SEH_epilog
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `__ArrayUnwind` | `—` | `0x115d020` |
| `BuildCatchObject` | `—` | `0x115f5a0` |
| `__input` | `—` | `0x12ac1ed` |
| `___DestructExceptionObject` | `—` | `0x115f392` |
| `FUN_0116278c` | `—` | `0x116278c` |
| ``eh_vector_destructor_iterator'` | `—` | `0x115d07e` |
| `___crtCompareStringA` | `—` | `0x12ad5e0` |
| `___crtLCMapStringA` | `—` | `0x1160694` |
| `___convertcp` | `—` | `0x11637df` |
| `___crtGetStringTypeA` | `—` | `0x11639a8` |
| ``eh_vector_constructor_iterator'` | `—` | `0x115cfbe` |
| `__strlwr` | `—` | `0x115d1af` |
| `CallCatchBlock` | `—` | `0x115f3f6` |
| `___FrameUnwindToState` | `—` | `0x115f2d5` |

## Reference Graph

**Incoming:** 14 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x1160a4a` | ___crtLCMapStringA | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x11639a2` | ___convertcp | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1163b5c` | ___crtGetStringTypeA | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x115d000` | `eh_vector_constructor_iterator' | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x115d047` | __ArrayUnwind | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x115d0be` | `eh_vector_destructor_iterator' | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x115d2a4` | __strlwr | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x115f376` | ___FrameUnwindToState | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x115f3c0` | ___DestructExceptionObject | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x115f52b` | CallCatchBlock | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x115f70a` | BuildCatchObject | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x11627bb` | FUN_0116278c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x12ad04e` | __input | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x12ad95e` | ___crtCompareStringA | — | UNCONDITIONAL_CALL | Yes | Yes |
