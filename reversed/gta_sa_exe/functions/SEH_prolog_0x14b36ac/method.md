# Function: `__SEH_prolog`

| Property | Value |
| -------- | ----- |
| **Address** | `0x14b36ac` |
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
    BB0["Block 0\n0x14b36ac\n0x14b36e6"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x14b36ac | 0x14b36e6 | 0 | 0 |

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
    CallCatchBlock_caller["CallCatchBlock"]
    CallCatchBlock_caller --> __SEH_prolog
    BuildCatchObject_caller["BuildCatchObject"]
    BuildCatchObject_caller --> __SEH_prolog
    report_failure_caller["report_failure"]
    report_failure_caller --> __SEH_prolog
    ___crtLCMapStringA_caller["___crtLCMapStringA"]
    ___crtLCMapStringA_caller --> __SEH_prolog
    ___convertcp_caller["___convertcp"]
    ___convertcp_caller --> __SEH_prolog
    terminate_caller["terminate"]
    terminate_caller --> __SEH_prolog
    ___security_error_handler_caller["___security_error_handler"]
    ___security_error_handler_caller --> __SEH_prolog
    ___FrameUnwindToState_caller["___FrameUnwindToState"]
    ___FrameUnwindToState_caller --> __SEH_prolog
    ___DestructExceptionObject_caller["___DestructExceptionObject"]
    ___DestructExceptionObject_caller --> __SEH_prolog
    _inconsistency_caller["_inconsistency"]
    _inconsistency_caller --> __SEH_prolog
    ___crtGetStringTypeA_caller["___crtGetStringTypeA"]
    ___crtGetStringTypeA_caller --> __SEH_prolog
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CallCatchBlock` | `—` | `0x14b398a` |
| `BuildCatchObject` | `—` | `0x14b3b34` |
| `report_failure` | `—` | `0x14b44bb` |
| `___crtLCMapStringA` | `—` | `0x14b4664` |
| `___convertcp` | `—` | `0x14b58a0` |
| `terminate` | `—` | `0x14b4067` |
| `___security_error_handler` | `—` | `0x14b56bf` |
| `___FrameUnwindToState` | `—` | `0x14b3869` |
| `___DestructExceptionObject` | `—` | `0x14b3926` |
| `_inconsistency` | `—` | `0x14b4094` |
| `___crtGetStringTypeA` | `—` | `0x14b5b4c` |

## Reference Graph

**Incoming:** 11 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x14b44c2` | report_failure | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x14b56c9` | ___security_error_handler | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x14b3870` | ___FrameUnwindToState | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x14b406e` | terminate | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x14b392d` | ___DestructExceptionObject | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x14b3991` | CallCatchBlock | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x14b409b` | _inconsistency | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x14b3b3b` | BuildCatchObject | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x14b466b` | ___crtLCMapStringA | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x14b58a7` | ___convertcp | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x14b5b53` | ___crtGetStringTypeA | — | UNCONDITIONAL_CALL | Yes | Yes |
