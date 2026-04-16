# Function: `__SEH_prolog`

| Property | Value |
| -------- | ----- |
| **Address** | `0x148f854` |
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
    BB0["Block 0\n0x148f854\n0x148f88e"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x148f854 | 0x148f88e | 0 | 0 |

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
    ___crtGetStringTypeA_caller["___crtGetStringTypeA"]
    ___crtGetStringTypeA_caller --> __SEH_prolog
    BuildCatchObject_caller["BuildCatchObject"]
    BuildCatchObject_caller --> __SEH_prolog
    report_failure_caller["report_failure"]
    report_failure_caller --> __SEH_prolog
    FUN_0148f9b2_caller["FUN_0148f9b2"]
    FUN_0148f9b2_caller --> __SEH_prolog
    CallCatchBlock_caller["CallCatchBlock"]
    CallCatchBlock_caller --> __SEH_prolog
    ___crtLCMapStringA_caller["___crtLCMapStringA"]
    ___crtLCMapStringA_caller --> __SEH_prolog
    FUN_0148f9df_caller["FUN_0148f9df"]
    FUN_0148f9df_caller --> __SEH_prolog
    __RTC_Initialize_caller["__RTC_Initialize"]
    __RTC_Initialize_caller --> __SEH_prolog
    ___convertcp_caller["___convertcp"]
    ___convertcp_caller --> __SEH_prolog
    ___security_error_handler_caller["___security_error_handler"]
    ___security_error_handler_caller --> __SEH_prolog
    ___DestructExceptionObject_caller["___DestructExceptionObject"]
    ___DestructExceptionObject_caller --> __SEH_prolog
    ___FrameUnwindToState_caller["___FrameUnwindToState"]
    ___FrameUnwindToState_caller --> __SEH_prolog
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `___crtGetStringTypeA` | `—` | `0x1493aaf` |
| `BuildCatchObject` | `—` | `0x14900e3` |
| `report_failure` | `—` | `0x148f815` |
| `FUN_0148f9b2` | `—` | `0x148f9b2` |
| `CallCatchBlock` | `—` | `0x148ff39` |
| `___crtLCMapStringA` | `—` | `0x14936f3` |
| `FUN_0148f9df` | `—` | `0x148f9df` |
| `__RTC_Initialize` | `—` | `0x14918e0` |
| `___convertcp` | `—` | `0x1493ee4` |
| `___security_error_handler` | `—` | `0x1492771` |
| `___DestructExceptionObject` | `—` | `0x148fed5` |
| `___FrameUnwindToState` | `—` | `0x148fe18` |

## Reference Graph

**Incoming:** 12 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x148f81c` | report_failure | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x149277b` | ___security_error_handler | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x148f9e6` | FUN_0148f9df | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x148f9b9` | FUN_0148f9b2 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x148fe1f` | ___FrameUnwindToState | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x148fedc` | ___DestructExceptionObject | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x148ff40` | CallCatchBlock | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x14900ea` | BuildCatchObject | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x14918e7` | __RTC_Initialize | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x14936fa` | ___crtLCMapStringA | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1493ab6` | ___crtGetStringTypeA | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1493eeb` | ___convertcp | — | UNCONDITIONAL_CALL | Yes | Yes |
