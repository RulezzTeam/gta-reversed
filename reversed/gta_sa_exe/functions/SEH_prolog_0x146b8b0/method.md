# Function: `__SEH_prolog`

| Property | Value |
| -------- | ----- |
| **Address** | `0x146b8b0` |
| **Signature** | `undefined __SEH_prolog(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.data` |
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
    BB0["Block 0\n0x146b8b0\n0x146b8ea"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x146b8b0 | 0x146b8ea | 0 | 0 |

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
    report_failure_caller["report_failure"]
    report_failure_caller --> __SEH_prolog
    ___FrameUnwindToState_caller["___FrameUnwindToState"]
    ___FrameUnwindToState_caller --> __SEH_prolog
    ___security_error_handler_caller["___security_error_handler"]
    ___security_error_handler_caller --> __SEH_prolog
    ___DestructExceptionObject_caller["___DestructExceptionObject"]
    ___DestructExceptionObject_caller --> __SEH_prolog
    ___crtCompareStringA_caller["___crtCompareStringA"]
    ___crtCompareStringA_caller --> __SEH_prolog
    ___crtLCMapStringA_caller["___crtLCMapStringA"]
    ___crtLCMapStringA_caller --> __SEH_prolog
    terminate_caller["terminate"]
    terminate_caller --> __SEH_prolog
    __ArrayUnwind_caller["__ArrayUnwind"]
    __ArrayUnwind_caller --> __SEH_prolog
    ___convertcp_caller["___convertcp"]
    ___convertcp_caller --> __SEH_prolog
    _eh_vector_destructor_iterator__caller["`eh_vector_destructor_iterator'"]
    _eh_vector_destructor_iterator__caller --> __SEH_prolog
    ___crtGetStringTypeA_caller["___crtGetStringTypeA"]
    ___crtGetStringTypeA_caller --> __SEH_prolog
    __strlwr_caller["__strlwr"]
    __strlwr_caller --> __SEH_prolog
    BuildCatchObject_caller["BuildCatchObject"]
    BuildCatchObject_caller --> __SEH_prolog
    CallCatchBlock_caller["CallCatchBlock"]
    CallCatchBlock_caller --> __SEH_prolog
    _inconsistency_caller["_inconsistency"]
    _inconsistency_caller --> __SEH_prolog
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `report_failure` | `—` | `0x146c506` |
| `___FrameUnwindToState` | `—` | `0x146bb54` |
| `___security_error_handler` | `—` | `0x146f67a` |
| `___DestructExceptionObject` | `—` | `0x146bc11` |
| `___crtCompareStringA` | `—` | `0x14713cc` |
| `___crtLCMapStringA` | `—` | `0x146b15b` |
| `terminate` | `—` | `0x146c352` |
| `__ArrayUnwind` | `—` | `0x1469930` |
| `___convertcp` | `—` | `0x146ebdd` |
| ``eh_vector_destructor_iterator'` | `—` | `0x146998e` |
| `___crtGetStringTypeA` | `—` | `0x146eda6` |
| `__strlwr` | `—` | `0x146865a` |
| `BuildCatchObject` | `—` | `0x146be1f` |
| `CallCatchBlock` | `—` | `0x146bc75` |
| `_inconsistency` | `—` | `0x146c37f` |

## Reference Graph

**Incoming:** 15 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x146b162` | ___crtLCMapStringA | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x146c50d` | report_failure | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x146ebe4` | ___convertcp | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x146edad` | ___crtGetStringTypeA | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x146f684` | ___security_error_handler | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1468661` | __strlwr | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x14713d3` | ___crtCompareStringA | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1469995` | `eh_vector_destructor_iterator' | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1469937` | __ArrayUnwind | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x146bb5b` | ___FrameUnwindToState | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x146c359` | terminate | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x146bc18` | ___DestructExceptionObject | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x146bc7c` | CallCatchBlock | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x146c386` | _inconsistency | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x146be26` | BuildCatchObject | — | UNCONDITIONAL_CALL | Yes | Yes |
