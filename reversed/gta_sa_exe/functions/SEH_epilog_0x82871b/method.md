# Function: `__SEH_epilog`

| Property | Value |
| -------- | ----- |
| **Address** | `0x82871b` |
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
    BB0["Block 0\n0x82871b\n0x82872b"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x82871b | 0x82872b | 0 | 0 |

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
    _fseek_caller["_fseek"]
    _fseek_caller --> __SEH_epilog
    __close_caller["__close"]
    __close_caller --> __SEH_epilog
    _raise_caller["_raise"]
    _raise_caller --> __SEH_epilog
    _fflush_caller["_fflush"]
    _fflush_caller --> __SEH_epilog
    FUN_00833344_caller["FUN_00833344"]
    FUN_00833344_caller --> __SEH_epilog
    __write_caller["__write"]
    __write_caller --> __SEH_epilog
    FUN_0082f36b_caller["FUN_0082f36b"]
    FUN_0082f36b_caller --> __SEH_epilog
    FUN_00830fb8_caller["FUN_00830fb8"]
    FUN_00830fb8_caller --> __SEH_epilog
    FUN_0082b206_caller["FUN_0082b206"]
    FUN_0082b206_caller --> __SEH_epilog
    flsall_caller["flsall"]
    flsall_caller --> __SEH_epilog
    ___updatetlocinfo_caller["___updatetlocinfo"]
    ___updatetlocinfo_caller --> __SEH_epilog
    _eh_vector_constructor_iterator__caller["`eh_vector_constructor_iterator'"]
    _eh_vector_constructor_iterator__caller --> __SEH_epilog
    FUN_0082c303_caller["FUN_0082c303"]
    FUN_0082c303_caller --> __SEH_epilog
    FUN_00836712_caller["FUN_00836712"]
    FUN_00836712_caller --> __SEH_epilog
    __rt_probe_read4_4_caller["__rt_probe_read4@4"]
    __rt_probe_read4_4_caller --> __SEH_epilog
    FUN_008272b8_caller["FUN_008272b8"]
    FUN_008272b8_caller --> __SEH_epilog
    ___DestructExceptionObject_caller["___DestructExceptionObject"]
    ___DestructExceptionObject_caller --> __SEH_epilog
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
| `FUN_0082b206` | `—` | `0x82b206` |
| `flsall` | `—` | `0x823db1` |
| `___updatetlocinfo` | `—` | `0x825456` |
| ``eh_vector_constructor_iterator'` | `—` | `0x821d30` |
| `FUN_0082c303` | `—` | `0x82c303` |
| `FUN_00836712` | `—` | `0x836712` |
| `__rt_probe_read4@4` | `—` | `0x832590` |
| `FUN_008272b8` | `—` | `0x8272b8` |
| `___DestructExceptionObject` | `—` | `0x82708e` |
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
| `__fsopen` | `—` | `0x82327c` |
| `_fclose` | `—` | `0x82318b` |
| `FUN_0083312f` | `—` | `0x83312f` |
| ``eh_vector_destructor_iterator'` | `—` | `0x821e02` |
| `FUN_0082beda` | `—` | `0x82beda` |
| `_free` | `—` | `0x82413f` |
| `FUN_00836842` | `—` | `0x836842` |
| `___FrameUnwindToState` | `—` | `0x826f9a` |

## Reference Graph

**Incoming:** 56 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x8241aa` | _free | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x824219` | __heap_alloc | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x8244cb` | _calloc | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x833c2b` | ___crtInitCritSecAndSpinCount | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x821e42` | `eh_vector_destructor_iterator' | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x821dcb` | __ArrayUnwind | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x821d12` | __onexit | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x824410` | FUN_00824269 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x828cae` | __msize | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x825482` | ___updatetlocinfo | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x82bed4` | FUN_0082bb1e | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x83116c` | FUN_00830fb8 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x8346dc` | FUN_00834513 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x82b90c` | __write | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x82ba2b` | __lseek | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x82473c` | entry | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x8231ab` | _fclose | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x8219d2` | FID_conflict:_wprintf | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x821d72` | `eh_vector_constructor_iterator' | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x8232c8` | __fsopen | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x82355d` | _fread | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x823788` | _fseek | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x82380d` | FUN_00823798 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x829b76` | FUN_008290d4 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x82af07` | __close | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x82b316` | FUN_0082b206 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x82b6bc` | __read | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x82bf18` | FUN_0082beda | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x833485` | FUN_00833344 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x834373` | __sopen | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x83318c` | FUN_0083312f | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x836ec8` | FUN_00836e91 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x8236b0` | _fwrite | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x836d66` | FUN_00836c58 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x82c0b3` | __commit | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x82ed0f` | _raise | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x823a7e` | _fwprintf | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x8370c8` | FUN_00836fba | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x823ec6` | _fflush | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x823e77` | flsall | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x8240f7` | _getenv | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x834f0e` | FUN_00834b8a | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x825bcd` | FUN_00825a79 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x8325ca` | __rt_probe_read4@4 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x827041` | ___FrameUnwindToState | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x8270bc` | ___DestructExceptionObject | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x8273ec` | FUN_008272b8 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x8275c9` | BuildCatchObject | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x8289ef` | FUN_008289c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x82f777` | FUN_0082f36b | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x83683c` | FUN_00836712 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x83697c` | FUN_00836842 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x82c38f` | FUN_0082c303 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x826292` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x826319` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x82bf5c` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
