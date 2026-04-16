# Function: `FUN_0145849c`

| Property | Value |
| -------- | ----- |
| **Address** | `0x145849c` |
| **Signature** | `undefined FUN_0145849c(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.data` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x145849c\n0x1458503"]
    BB1["Block 1\n0x1458505\n0x1458508"]
    BB2["Block 2\n0x1458510\n0x14585a7"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x145849c | 0x1458503 | 0 | 2 |
| 1 | 0x1458505 | 0x1458508 | 1 | 1 |
| 2 | 0x1458510 | 0x14585a7 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `auStack_c` | local | 2 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `pcStack_8` | local | 12 |
| `sStack_10` | local | 7 |
| `sVar1` | local | 1 |
| `uStack_2015` | local | 7 |
| `uVar2` | local | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | undefined4 |
| parameter | param_3 | char * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x1467f7c, 8) |
| call_arg | callee: (ram, 0x146885c, 8) |
| call_arg | callee: (ram, 0x1467d0c, 8) |
| global_write | addr: (unique, 0x7d00, 4) |
| call_arg | callee: (ram, 0x146582c, 8) |
| call_arg | callee: (ram, 0x146385c, 8) |
| call_arg | callee: (ram, 0x1467d0c, 8) |
| call_arg | callee: (ram, 0x1468755, 8) |
| call_arg | callee: (ram, 0x1467f7c, 8) |
| call_arg | callee: (ram, 0x1468755, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0145849c["FUN_0145849c"]
    FUN_014589ac_caller["FUN_014589ac"]
    FUN_014589ac_caller --> FUN_0145849c
    FUN_01458aac_caller["FUN_01458aac"]
    FUN_01458aac_caller --> FUN_0145849c
    FUN_01458c3c_caller["FUN_01458c3c"]
    FUN_01458c3c_caller --> FUN_0145849c
    FUN_014579cc_caller["FUN_014579cc"]
    FUN_014579cc_caller --> FUN_0145849c
    FUN_014585ac_caller["FUN_014585ac"]
    FUN_014585ac_caller --> FUN_0145849c
    FUN_014599cc_caller["FUN_014599cc"]
    FUN_014599cc_caller --> FUN_0145849c
    FUN_01459dfc_caller["FUN_01459dfc"]
    FUN_01459dfc_caller --> FUN_0145849c
    FUN_0145910c_caller["FUN_0145910c"]
    FUN_0145910c_caller --> FUN_0145849c
    FUN_0145974c_caller["FUN_0145974c"]
    FUN_0145974c_caller --> FUN_0145849c
    _memset_callee["_memset"]
    FUN_0145849c -->|"call"| _memset_callee
    _vsprintf_callee["_vsprintf"]
    FUN_0145849c -->|"call"| _vsprintf_callee
    _strlen_callee["_strlen"]
    FUN_0145849c -->|"call"| _strlen_callee
    FUN_0146582c_callee["FUN_0146582c"]
    FUN_0145849c -->|"call"| FUN_0146582c_callee
    FUN_0146385c_callee["FUN_0146385c"]
    FUN_0145849c -->|"call"| FUN_0146385c_callee
    _strlen_callee["_strlen"]
    FUN_0145849c -->|"call"| _strlen_callee
    FUN_01468755_callee["FUN_01468755"]
    FUN_0145849c -->|"call"| FUN_01468755_callee
    _memset_callee["_memset"]
    FUN_0145849c -->|"call"| _memset_callee
    FUN_01468755_callee["FUN_01468755"]
    FUN_0145849c -->|"call"| FUN_01468755_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_014589ac` | `—` | `0x14589ac` |
| `FUN_01458aac` | `—` | `0x1458aac` |
| `FUN_01458c3c` | `—` | `0x1458c3c` |
| `FUN_014579cc` | `—` | `0x14579cc` |
| `FUN_014585ac` | `—` | `0x14585ac` |
| `FUN_014599cc` | `—` | `0x14599cc` |
| `FUN_01459dfc` | `—` | `0x1459dfc` |
| `FUN_0145910c` | `—` | `0x145910c` |
| `FUN_0145974c` | `—` | `0x145974c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_memset` | `—` | `0x1467f7c` | `0x14584b7` | No | No |  |
| `_vsprintf` | `—` | `0x146885c` | `0x14584d4` | No | No |  |
| `_strlen` | `—` | `0x1467d0c` | `0x14584ea` | No | No |  |
| `FUN_0146582c` | `—` | `0x146582c` | `0x1458535` | No | No |  |
| `FUN_0146385c` | `—` | `0x146385c` | `0x145854f` | No | No |  |
| `_strlen` | `—` | `0x1467d0c` | `0x1458562` | No | No |  |
| `FUN_01468755` | `—` | `0x1468755` | `0x1458574` | No | No |  |
| `_memset` | `—` | `0x1467f7c` | `0x1458584` | No | No |  |
| `FUN_01468755` | `—` | `0x1468755` | `0x145859c` | No | No |  |

## Reference Graph

**Incoming:** 70 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x1457b22` | FUN_014579cc | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1457bda` | FUN_014579cc | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x14585ec` | FUN_014585ac | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1458630` | FUN_014585ac | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1458651` | FUN_014585ac | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1458672` | FUN_014585ac | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x145869f` | FUN_014585ac | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x14586dd` | FUN_014585ac | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1458711` | FUN_014585ac | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1458734` | FUN_014585ac | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x145877c` | FUN_014585ac | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x14587b7` | FUN_014585ac | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x14589f7` | FUN_014589ac | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1458a52` | FUN_014589ac | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1458b86` | FUN_01458aac | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1458c1f` | FUN_01458aac | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1458d37` | FUN_01458c3c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1458eab` | FUN_01458c3c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1458ecc` | FUN_01458c3c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1458ef4` | FUN_01458c3c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1458f7a` | FUN_01458c3c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1458fcf` | FUN_01458c3c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1459005` | FUN_01458c3c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x145903b` | FUN_01458c3c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1459071` | FUN_01458c3c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1459099` | FUN_01458c3c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1459138` | FUN_0145910c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x145918a` | FUN_0145910c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x14591b2` | FUN_0145910c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x14591da` | FUN_0145910c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x14591f9` | FUN_0145910c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1459347` | FUN_0145910c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x145936f` | FUN_0145910c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1459397` | FUN_0145910c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x14593bf` | FUN_0145910c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x14593e7` | FUN_0145910c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x145940f` | FUN_0145910c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1459437` | FUN_0145910c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x145945f` | FUN_0145910c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1459487` | FUN_0145910c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x14594af` | FUN_0145910c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x14594d7` | FUN_0145910c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x14594ff` | FUN_0145910c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1459527` | FUN_0145910c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1459548` | FUN_0145910c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1459570` | FUN_0145910c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1459598` | FUN_0145910c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x14595c0` | FUN_0145910c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x14595e8` | FUN_0145910c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1459610` | FUN_0145910c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1459638` | FUN_0145910c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1459660` | FUN_0145910c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1459688` | FUN_0145910c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x14596b0` | FUN_0145910c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x14596d8` | FUN_0145910c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1459700` | FUN_0145910c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1459728` | FUN_0145910c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1459778` | FUN_0145974c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1459800` | FUN_0145974c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1459831` | FUN_0145974c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1459a51` | FUN_014599cc | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1459abe` | FUN_014599cc | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1459b04` | FUN_014599cc | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1459db3` | FUN_014599cc | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1459e2f` | FUN_01459dfc | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1459ef7` | FUN_01459dfc | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1459f77` | FUN_01459dfc | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x145a06d` | FUN_01459dfc | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x145a135` | FUN_01459dfc | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x145a1fd` | FUN_01459dfc | — | UNCONDITIONAL_CALL | Yes | Yes |
