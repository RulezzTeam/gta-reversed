# Function: `__SEH_prolog`

| Property | Value |
| -------- | ----- |
| **Address** | `0x8286e0` |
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
    BB0["Block 0\n0x8286e0\n0x82871a"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x8286e0 | 0x82871a | 0 | 0 |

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
    _fseek_caller["_fseek"]
    _fseek_caller --> __SEH_prolog
    __close_caller["__close"]
    __close_caller --> __SEH_prolog
    _raise_caller["_raise"]
    _raise_caller --> __SEH_prolog
    _fflush_caller["_fflush"]
    _fflush_caller --> __SEH_prolog
    FUN_00833344_caller["FUN_00833344"]
    FUN_00833344_caller --> __SEH_prolog
    __write_caller["__write"]
    __write_caller --> __SEH_prolog
    FUN_0082f36b_caller["FUN_0082f36b"]
    FUN_0082f36b_caller --> __SEH_prolog
    FUN_00830fb8_caller["FUN_00830fb8"]
    FUN_00830fb8_caller --> __SEH_prolog
    FUN_00833a20_caller["FUN_00833a20"]
    FUN_00833a20_caller --> __SEH_prolog
    FUN_0082b206_caller["FUN_0082b206"]
    FUN_0082b206_caller --> __SEH_prolog
    flsall_caller["flsall"]
    flsall_caller --> __SEH_prolog
    report_failure_caller["report_failure"]
    report_failure_caller --> __SEH_prolog
    ___updatetlocinfo_caller["___updatetlocinfo"]
    ___updatetlocinfo_caller --> __SEH_prolog
    _eh_vector_constructor_iterator__caller["`eh_vector_constructor_iterator'"]
    _eh_vector_constructor_iterator__caller --> __SEH_prolog
    FUN_0082c303_caller["FUN_0082c303"]
    FUN_0082c303_caller --> __SEH_prolog
    FUN_00836712_caller["FUN_00836712"]
    FUN_00836712_caller --> __SEH_prolog
    __rt_probe_read4_4_caller["__rt_probe_read4@4"]
    __rt_probe_read4_4_caller --> __SEH_prolog
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `_fseek` | `—` | `0x82374f` |
| `__close` | `—` | `0x82ae72` |
| `_raise` | `—` | `0x82eb9c` |
| `_fflush` | `—` | `0x823e86` |
| `FUN_00833344` | `—` | `0x833344` |
| `__write` | `—` | `0x82b867` |
| `FUN_0082f36b` | `—` | `0x82f36b` |
| `FUN_00830fb8` | `—` | `0x830fb8` |
| `FUN_00833a20` | `—` | `0x833a20` |
| `FUN_0082b206` | `—` | `0x82b206` |
| `flsall` | `—` | `0x823db1` |
| `report_failure` | `—` | `0x82aaa3` |
| `___updatetlocinfo` | `—` | `0x825456` |
| ``eh_vector_constructor_iterator'` | `—` | `0x821d30` |
| `FUN_0082c303` | `—` | `0x82c303` |
| `FUN_00836712` | `—` | `0x836712` |
| `__rt_probe_read4@4` | `—` | `0x832590` |
| `FUN_008272b8` | `—` | `0x8272b8` |
| `___DestructExceptionObject` | `—` | `0x82708e` |
| `_inconsistency` | `—` | `0x827adf` |
| `FUN_00824269` | `—` | `0x824269` |
| `FUN_00836c58` | `—` | `0x836c58` |
| `__heap_alloc` | `—` | `0x8241b0` |
| `FUN_00836fba` | `—` | `0x836fba` |
| `FUN_00823798` | `—` | `0x823798` |
| `entry` | `—` | `0x824570` |
| `_fread` | `—` | `0x823521` |
| `__sopen` | `—` | `0x834334` |
| `__msize` | `—` | `0x828c4a` |
| `FUN_0082bb1e` | `—` | `0x82bb1e` |
| `__read` | `—` | `0x82b617` |
| `__ArrayUnwind` | `—` | `0x821da4` |
| `FID_conflict:_wprintf` | `—` | `0x821982` |
| `FUN_008290d4` | `—` | `0x8290d4` |
| `FUN_008289c0` | `—` | `0x8289c0` |
| `_fwrite` | `—` | `0x823674` |
| `__commit` | `—` | `0x82bffd` |
| `___crtInitCritSecAndSpinCount` | `—` | `0x833ba6` |
| `FUN_00836e91` | `—` | `0x836e91` |
| `FUN_00834b8a` | `—` | `0x834b8a` |
| `FUN_00825a79` | `—` | `0x825a79` |
| `_calloc` | `—` | `0x824416` |
| `BuildCatchObject` | `—` | `0x82745f` |
| `__onexit` | `—` | `0x821ce6` |
| `_fwprintf` | `—` | `0x823a30` |
| `__lseek` | `—` | `0x82b986` |
| `_getenv` | `—` | `0x8240c7` |
| `FUN_00834513` | `—` | `0x834513` |
| `terminate` | `—` | `0x827a92` |
| `__fsopen` | `—` | `0x82327c` |
| `_fclose` | `—` | `0x82318b` |
| `FUN_0083312f` | `—` | `0x83312f` |
| ``eh_vector_destructor_iterator'` | `—` | `0x821e02` |
| `FUN_0082beda` | `—` | `0x82beda` |
| `_free` | `—` | `0x82413f` |
| `FUN_00836842` | `—` | `0x836842` |
| `___FrameUnwindToState` | `—` | `0x826f9a` |

## Reference Graph

**Incoming:** 60 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x824146` | _free | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x8241b7` | __heap_alloc | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x82441d` | _calloc | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x82aaaa` | report_failure | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x833a2a` | FUN_00833a20 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x833bad` | ___crtInitCritSecAndSpinCount | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x821e09` | `eh_vector_destructor_iterator' | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x821dab` | __ArrayUnwind | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x821ced` | __onexit | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x824270` | FUN_00824269 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x828c51` | __msize | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x82545d` | ___updatetlocinfo | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x82bb25` | FUN_0082bb1e | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x830fbf` | FUN_00830fb8 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x83451a` | FUN_00834513 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x82b86e` | __write | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x82b98d` | __lseek | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x824577` | entry | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x823192` | _fclose | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x821989` | FID_conflict:_wprintf | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x821d37` | `eh_vector_constructor_iterator' | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x823283` | __fsopen | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x823528` | _fread | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x823756` | _fseek | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x82379f` | FUN_00823798 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x8290de` | FUN_008290d4 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x82ae79` | __close | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x82b20d` | FUN_0082b206 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x82b61e` | __read | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x82bee1` | FUN_0082beda | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x83334b` | FUN_00833344 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x83433b` | __sopen | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x833136` | FUN_0083312f | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x836e98` | FUN_00836e91 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x82367b` | _fwrite | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x836c5f` | FUN_00836c58 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x82c004` | __commit | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x827a99` | terminate | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x82eba3` | _raise | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x823a37` | _fwprintf | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x836fc1` | FUN_00836fba | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x823e8d` | _fflush | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x823db8` | flsall | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x8240ce` | _getenv | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x834b91` | FUN_00834b8a | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x825a80` | FUN_00825a79 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x832597` | __rt_probe_read4@4 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x826fa1` | ___FrameUnwindToState | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x827095` | ___DestructExceptionObject | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x8272bf` | FUN_008272b8 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x827ae6` | _inconsistency | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x827466` | BuildCatchObject | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x8289c7` | FUN_008289c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x82f372` | FUN_0082f36b | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x836719` | FUN_00836712 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x836849` | FUN_00836842 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x82c30a` | FUN_0082c303 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x826268` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x8262bf` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x82bf25` | — | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x825ea4` | — | __SEH_prolog | — | DATA | Yes | Yes |
