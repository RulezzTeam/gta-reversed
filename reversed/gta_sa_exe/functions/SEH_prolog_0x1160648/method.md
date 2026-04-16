# Function: `__SEH_prolog`

| Property | Value |
| -------- | ----- |
| **Address** | `0x1160648` |
| **Signature** | `undefined __SEH_prolog(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Call Fixup** | `SEH_prolog` |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Original Comments

```
Library Function - Single Match
 __SEH_prolog

Library: Visual Studio
```

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x1160648\n0x1160682"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x1160648 | 0x1160682 | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_2` | param | 2 |
| `unaff_EBX` | local | 1 |
| `unaff_EDI` | local | 1 |
| `unaff_ESI` | local | 1 |
| `unaff_retaddr` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x10, 4) |
| global_write | addr: (register, 0x10, 4) |
| global_write | addr: (register, 0x10, 4) |
| global_write | addr: (register, 0x10, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    __SEH_prolog["__SEH_prolog"]
    __ArrayUnwind_caller["__ArrayUnwind"]
    __ArrayUnwind_caller --> __SEH_prolog
    BuildCatchObject_caller["BuildCatchObject"]
    BuildCatchObject_caller --> __SEH_prolog
    __input_caller["__input"]
    __input_caller --> __SEH_prolog
    ___DestructExceptionObject_caller["___DestructExceptionObject"]
    ___DestructExceptionObject_caller --> __SEH_prolog
    FUN_0116278c_caller["FUN_0116278c"]
    FUN_0116278c_caller --> __SEH_prolog
    _eh_vector_destructor_iterator__caller["`eh_vector_destructor_iterator'"]
    _eh_vector_destructor_iterator__caller --> __SEH_prolog
    report_failure_caller["report_failure"]
    report_failure_caller --> __SEH_prolog
    _inconsistency_caller["_inconsistency"]
    _inconsistency_caller --> __SEH_prolog
    ___crtCompareStringA_caller["___crtCompareStringA"]
    ___crtCompareStringA_caller --> __SEH_prolog
    ___security_error_handler_caller["___security_error_handler"]
    ___security_error_handler_caller --> __SEH_prolog
    ___crtLCMapStringA_caller["___crtLCMapStringA"]
    ___crtLCMapStringA_caller --> __SEH_prolog
    ___convertcp_caller["___convertcp"]
    ___convertcp_caller --> __SEH_prolog
    ___crtGetStringTypeA_caller["___crtGetStringTypeA"]
    ___crtGetStringTypeA_caller --> __SEH_prolog
    terminate_caller["terminate"]
    terminate_caller --> __SEH_prolog
    _eh_vector_constructor_iterator__caller["`eh_vector_constructor_iterator'"]
    _eh_vector_constructor_iterator__caller --> __SEH_prolog
    __strlwr_caller["__strlwr"]
    __strlwr_caller --> __SEH_prolog
    CallCatchBlock_caller["CallCatchBlock"]
    CallCatchBlock_caller --> __SEH_prolog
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
| `report_failure` | `—` | `0x115f22e` |
| `_inconsistency` | `—` | `0x115fb00` |
| `___crtCompareStringA` | `—` | `0x12ad5e0` |
| `___security_error_handler` | `—` | `0x116310b` |
| `___crtLCMapStringA` | `—` | `0x1160694` |
| `___convertcp` | `—` | `0x11637df` |
| `___crtGetStringTypeA` | `—` | `0x11639a8` |
| `terminate` | `—` | `0x115fad3` |
| ``eh_vector_constructor_iterator'` | `—` | `0x115cfbe` |
| `__strlwr` | `—` | `0x115d1af` |
| `CallCatchBlock` | `—` | `0x115f3f6` |
| `___FrameUnwindToState` | `—` | `0x115f2d5` |

## Reference Graph

**Incoming:** 18 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x115f235` | report_failure | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x116069b` | ___crtLCMapStringA | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1163115` | ___security_error_handler | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x11637e6` | ___convertcp | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x11639af` | ___crtGetStringTypeA | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x115cfc5` | `eh_vector_constructor_iterator' | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x115d027` | __ArrayUnwind | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x115d085` | `eh_vector_destructor_iterator' | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x115d1b6` | __strlwr | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x115f2dc` | ___FrameUnwindToState | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x115fada` | terminate | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x115f399` | ___DestructExceptionObject | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x115f3fd` | CallCatchBlock | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x115fb07` | _inconsistency | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x115f5a7` | BuildCatchObject | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1162793` | FUN_0116278c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x12ac1f7` | __input | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x12ad5e7` | ___crtCompareStringA | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x115db48` | — | __SEH_prolog | — | DATA | Yes | Yes |
