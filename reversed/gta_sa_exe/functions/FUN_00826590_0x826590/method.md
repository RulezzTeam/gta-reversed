# Function: `FUN_00826590`

| Property | Value |
| -------- | ----- |
| **Address** | `0x826590` |
| **Signature** | `undefined FUN_00826590(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 14 | **Edges:** 17

```mermaid
flowchart TD
    BB0["Block 0\n0x826590\n0x82660f"]
    BB1["Block 1\n0x82660f\n0x82660f"]
    BB2["Block 2\n0x826611\n0x826618"]
    BB3["Block 3\n0x82661a\n0x826625"]
    BB4["Block 4\n0x82662e\n0x826646"]
    BB5["Block 5\n0x826648\n0x82664a"]
    BB6["Block 6\n0x826680\n0x826687"]
    BB7["Block 7\n0x82664c\n0x82664e"]
    BB8["Block 8\n0x826677\n0x82667f"]
    BB9["Block 9\n0x826650\n0x826656"]
    BB10["Block 10\n0x82666a\n0x826676"]
    BB11["Block 11\n0x826658\n0x82665e"]
    BB12["Block 12\n0x826662\n0x826669"]
    BB13["Block 13\n0x826629\n0x82662b"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB4
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB6
    BB3 -->|"fallthrough"| BB1
    BB4 -->|"branch false"| BB13
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB13 -->|"fallthrough"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x826590 | 0x82660f | 0 | 1 |
| 1 | 0x82660f | 0x82660f | 2 | 2 |
| 2 | 0x826611 | 0x826618 | 1 | 2 |
| 3 | 0x82661a | 0x826625 | 1 | 1 |
| 4 | 0x82662e | 0x826646 | 2 | 2 |
| 5 | 0x826648 | 0x82664a | 1 | 2 |
| 6 | 0x826680 | 0x826687 | 2 | 0 |
| 7 | 0x82664c | 0x82664e | 1 | 2 |
| 8 | 0x826677 | 0x82667f | 1 | 0 |
| 9 | 0x826650 | 0x826656 | 1 | 2 |
| 10 | 0x82666a | 0x826676 | 1 | 0 |
| 11 | 0x826658 | 0x82665e | 1 | 2 |
| 12 | 0x826662 | 0x826669 | 1 | 0 |
| 13 | 0x826629 | 0x82662b | 2 | 1 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar1` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 5 |
| `puVar4` | local | 6 |
| `uVar2` | local | 1 |
| `uVar3` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | uint * |
| parameter | param_1 | uint * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x1000002f, 4) |
| global_write | addr: (register, 0x1c, 4) |
| global_write | addr: (register, 0x1c, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| global_write | addr: (unique, 0x10000043, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| global_write | addr: (unique, 0x1000003f, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| global_write | addr: (unique, 0x1000003b, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00826590["FUN_00826590"]
    FUN_0082567c_caller["FUN_0082567c"]
    FUN_0082567c_caller --> FUN_00826590
    __Gettnames_caller["__Gettnames"]
    __Gettnames_caller --> FUN_00826590
    ___lc_lctostr_caller["___lc_lctostr"]
    ___lc_lctostr_caller --> FUN_00826590
    exception_caller["exception"]
    exception_caller --> FUN_00826590
    FUN_0083537e_caller["FUN_0083537e"]
    FUN_0083537e_caller --> FUN_00826590
    exception_caller["exception"]
    exception_caller --> FUN_00826590
    FUN_00836da3_caller["FUN_00836da3"]
    FUN_00836da3_caller --> FUN_00826590
    FUN_00834fc2_caller["FUN_00834fc2"]
    FUN_00834fc2_caller --> FUN_00826590
    __strdup_caller["__strdup"]
    __strdup_caller --> FUN_00826590
    ___get_qualified_locale_caller["___get_qualified_locale"]
    ___get_qualified_locale_caller --> FUN_00826590
    FUN_00825336_caller["FUN_00825336"]
    FUN_00825336_caller --> FUN_00826590
    FUN_00833a20_caller["FUN_00833a20"]
    FUN_00833a20_caller --> FUN_00826590
    __cftoe2_caller["__cftoe2"]
    __cftoe2_caller --> FUN_00826590
    FUN_0082ed15_caller["FUN_0082ed15"]
    FUN_0082ed15_caller --> FUN_00826590
    FUN_0082d520_caller["FUN_0082d520"]
    FUN_0082d520_caller --> FUN_00826590
    FUN_00832e1c_caller["FUN_00832e1c"]
    FUN_00832e1c_caller --> FUN_00826590
    FUN_0082ed94_caller["FUN_0082ed94"]
    FUN_0082ed94_caller --> FUN_00826590
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0082567c` | `—` | `0x82567c` |
| `__Gettnames` | `—` | `0x82ee29` |
| `___lc_lctostr` | `—` | `0x825408` |
| `exception` | `exception` | `0x822de5` |
| `FUN_0083537e` | `—` | `0x83537e` |
| `exception` | `exception` | `0x822da8` |
| `FUN_00836da3` | `—` | `0x836da3` |
| `FUN_00834fc2` | `—` | `0x834fc2` |
| `__strdup` | `—` | `0x82514c` |
| `___get_qualified_locale` | `—` | `0x830d43` |
| `FUN_00825336` | `—` | `0x825336` |
| `FUN_00833a20` | `—` | `0x833a20` |
| `__cftoe2` | `—` | `0x826b9b` |
| `FUN_0082ed15` | `—` | `0x82ed15` |
| `FUN_0082d520` | `—` | `0x82d520` |
| `FUN_00832e1c` | `—` | `0x832e1c` |
| `FUN_0082ed94` | `—` | `0x82ed94` |
| `FUN_00835f6d` | `—` | `0x835f6d` |
| `FUN_00825550` | `—` | `0x825550` |
| `FUN_00836c58` | `—` | `0x836c58` |
| `FUN_00836fba` | `—` | `0x836fba` |
| `FUN_0082d8f3` | `—` | `0x82d8f3` |

## Reference Graph

**Incoming:** 37 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x82d5af` | FUN_0082d520 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x82d624` | FUN_0082d520 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x833ab4` | FUN_00833a20 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x833b1c` | FUN_00833a20 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x822dd0` | exception::exception | exception | UNCONDITIONAL_CALL | Yes | Yes |
| `0x822e19` | exception::exception | exception | UNCONDITIONAL_CALL | Yes | Yes |
| `0x82d96f` | FUN_0082d8f3 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x836e85` | FUN_00836da3 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x836d4d` | FUN_00836c58 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x8370af` | FUN_00836fba | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x83511d` | FUN_00834fc2 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x82516a` | __strdup | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x825625` | FUN_00825550 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x825660` | FUN_00825550 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x82536b` | FUN_00825336 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x825412` | ___lc_lctostr | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x825730` | FUN_0082567c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x830ea4` | ___get_qualified_locale | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x826bfb` | __cftoe2 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x832e72` | FUN_00832e1c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x836048` | FUN_00835f6d | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x836065` | FUN_00835f6d | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x82ed5e` | FUN_0082ed15 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x82ed74` | FUN_0082ed15 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x82edf4` | FUN_0082ed94 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x82ee08` | FUN_0082ed94 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x82ef3b` | __Gettnames | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x82ef56` | __Gettnames | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x82ef96` | __Gettnames | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x82efb1` | __Gettnames | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x82efdd` | __Gettnames | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x82eff9` | __Gettnames | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x82f015` | __Gettnames | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x82f031` | __Gettnames | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x82f04d` | __Gettnames | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x835418` | FUN_0083537e | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x80a265` | FUN_0080a240 | — | DATA | No | Yes |
