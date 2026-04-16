# Function: `FUN_0071b626`

| Property | Value |
| -------- | ----- |
| **Address** | `0x71b626` |
| **Signature** | `undefined FUN_0071b626(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 39 | **Edges:** 60

```mermaid
flowchart TD
    BB0["Block 0\n0x71b626\n0x71b6ff"]
    BB1["Block 1\n0x71b701\n0x71b705"]
    BB2["Block 2\n0x71b707\n0x71b709"]
    BB3["Block 3\n0x71b70b\n0x71b70f"]
    BB4["Block 4\n0x71b711\n0x71b71a"]
    BB5["Block 5\n0x71b71c\n0x71b723"]
    BB6["Block 6\n0x71b725\n0x71b729"]
    BB7["Block 7\n0x71b72b\n0x71b72d"]
    BB8["Block 8\n0x71b72f\n0x71b733"]
    BB9["Block 9\n0x71b735\n0x71b73f"]
    BB10["Block 10\n0x71b741\n0x71b741"]
    BB11["Block 11\n0x71b747\n0x71b765"]
    BB12["Block 12\n0x71b767\n0x71b767"]
    BB13["Block 13\n0x71b76d\n0x71b7ae"]
    BB14["Block 14\n0x71b7b0\n0x71b7bd"]
    BB15["Block 15\n0x71b7c1\n0x71b7c9"]
    BB16["Block 16\n0x71b7d7\n0x71b7df"]
    BB17["Block 17\n0x71b7e5\n0x71b7ef"]
    BB18["Block 18\n0x71b7f1\n0x71b7f1"]
    BB19["Block 19\n0x71b7f7\n0x71b7ff"]
    BB20["Block 20\n0x71b803\n0x71b80d"]
    BB21["Block 21\n0x71b80f\n0x71b80f"]
    BB22["Block 22\n0x71b815\n0x71b81f"]
    BB23["Block 23\n0x71b823\n0x71b82a"]
    BB24["Block 24\n0x71b830\n0x71b833"]
    BB25["Block 25\n0x71b845\n0x71b850"]
    BB26["Block 26\n0x71b856\n0x71ba58"]
    BB27["Block 27\n0x71ba5e\n0x71baed"]
    BB28["Block 28\n0x71baf0\n0x71bb65"]
    BB29["Block 29\n0x71bb67\n0x71bb68"]
    BB30["Block 30\n0x71bbdb\n0x71bc37"]
    BB31["Block 31\n0x71bb6a\n0x71bb6b"]
    BB32["Block 32\n0x71bb6d\n0x71bb73"]
    BB33["Block 33\n0x71bb76\n0x71bb9c"]
    BB34["Block 34\n0x71b835\n0x71b83e"]
    BB35["Block 35\n0x71bba0\n0x71bba4"]
    BB36["Block 36\n0x71bbaa\n0x71bbb5"]
    BB37["Block 37\n0x71bbc3\n0x71bbca"]
    BB38["Block 38\n0x71bbd1\n0x71bbda"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB9
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB38
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB37
    BB16 -->|"branch true"| BB17
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB18
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB21
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"fallthrough"| BB23
    BB23 -->|"fallthrough"| BB24
    BB24 -->|"branch false"| BB34
    BB24 -->|"branch true"| BB25
    BB25 -->|"branch false"| BB35
    BB25 -->|"branch true"| BB26
    BB26 -->|"branch false"| BB28
    BB26 -->|"branch true"| BB27
    BB27 -->|"fallthrough"| BB28
    BB28 -->|"branch false"| BB29
    BB28 -->|"branch true"| BB32
    BB29 -->|"branch false"| BB31
    BB29 -->|"branch true"| BB30
    BB30 -->|"fallthrough"| BB33
    BB31 -->|"branch false"| BB33
    BB31 -->|"branch true"| BB32
    BB32 -->|"fallthrough"| BB33
    BB33 -->|"fallthrough"| BB35
    BB34 -->|"branch false"| BB35
    BB34 -->|"branch true"| BB24
    BB35 -->|"branch false"| BB36
    BB35 -->|"branch true"| BB23
    BB36 -->|"branch false"| BB37
    BB36 -->|"branch true"| BB20
    BB37 -->|"branch false"| BB38
    BB37 -->|"branch true"| BB16
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x71b626 | 0x71b6ff | 0 | 2 |
| 1 | 0x71b701 | 0x71b705 | 1 | 1 |
| 2 | 0x71b707 | 0x71b709 | 2 | 2 |
| 3 | 0x71b70b | 0x71b70f | 1 | 1 |
| 4 | 0x71b711 | 0x71b71a | 2 | 2 |
| 5 | 0x71b71c | 0x71b723 | 1 | 2 |
| 6 | 0x71b725 | 0x71b729 | 1 | 1 |
| 7 | 0x71b72b | 0x71b72d | 2 | 2 |
| 8 | 0x71b72f | 0x71b733 | 1 | 1 |
| 9 | 0x71b735 | 0x71b73f | 3 | 2 |
| 10 | 0x71b741 | 0x71b741 | 1 | 1 |
| 11 | 0x71b747 | 0x71b765 | 2 | 2 |
| 12 | 0x71b767 | 0x71b767 | 1 | 1 |
| 13 | 0x71b76d | 0x71b7ae | 2 | 2 |
| 14 | 0x71b7b0 | 0x71b7bd | 1 | 1 |
| 15 | 0x71b7c1 | 0x71b7c9 | 2 | 2 |
| 16 | 0x71b7d7 | 0x71b7df | 2 | 2 |
| 17 | 0x71b7e5 | 0x71b7ef | 1 | 2 |
| 18 | 0x71b7f1 | 0x71b7f1 | 1 | 1 |
| 19 | 0x71b7f7 | 0x71b7ff | 2 | 1 |
| 20 | 0x71b803 | 0x71b80d | 2 | 2 |
| 21 | 0x71b80f | 0x71b80f | 1 | 1 |
| 22 | 0x71b815 | 0x71b81f | 2 | 1 |
| 23 | 0x71b823 | 0x71b82a | 2 | 1 |
| 24 | 0x71b830 | 0x71b833 | 2 | 2 |
| 25 | 0x71b845 | 0x71b850 | 1 | 2 |
| 26 | 0x71b856 | 0x71ba58 | 1 | 2 |
| 27 | 0x71ba5e | 0x71baed | 1 | 1 |
| 28 | 0x71baf0 | 0x71bb65 | 2 | 2 |
| 29 | 0x71bb67 | 0x71bb68 | 1 | 2 |
| 30 | 0x71bbdb | 0x71bc37 | 1 | 1 |
| 31 | 0x71bb6a | 0x71bb6b | 1 | 2 |
| 32 | 0x71bb6d | 0x71bb73 | 2 | 1 |
| 33 | 0x71bb76 | 0x71bb9c | 3 | 1 |
| 34 | 0x71b835 | 0x71b83e | 1 | 2 |
| 35 | 0x71bba0 | 0x71bba4 | 3 | 2 |
| 36 | 0x71bbaa | 0x71bbb5 | 1 | 2 |
| 37 | 0x71bbc3 | 0x71bbca | 2 | 2 |
| 38 | 0x71bbd1 | 0x71bbda | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `fVar1` | local | 8 |
| `fVar14` | local | 1 |
| `fVar2` | local | 1 |
| `fVar3` | local | 1 |
| `iVar12` | local | 1 |
| `iVar4` | local | 2 |
| `iVar5` | local | 5 |
| `in_stack_00000094` | local | 21 |
| `in_stack_000000a8` | local | 20 |
| `in_stack_000000ac` | local | 20 |
| `in_stack_000000b0` | local | 20 |
| `in_stack_000000b4` | local | 20 |
| `in_stack_000000b8` | local | 20 |
| `in_stack_000000bc` | local | 20 |
| `in_stack_000000c0` | local | 20 |
| `in_stack_000000c4` | local | 20 |
| `in_stack_000000c8` | local | 20 |
| `in_stack_000000cc` | local | 20 |
| `in_stack_000000d0` | local | 20 |
| `in_stack_000000d4` | local | 20 |
| `in_stack_000000d8` | local | 20 |
| `in_stack_000000dc` | local | 20 |
| `in_stack_000000e0` | local | 20 |
| `in_stack_000000e4` | local | 20 |
| `in_stack_000000e8` | local | 20 |
| `in_stack_000000ec` | local | 20 |
| `in_stack_000000f0` | local | 20 |
| `in_stack_000000f4` | local | 20 |
| `in_stack_000000f8` | local | 20 |
| `param_1` | param | 1 |
| `param_10` | param | 20 |
| `param_11` | param | 22 |
| `param_12` | param | 18 |
| `param_13` | param | 23 |
| `param_14` | param | 23 |
| `param_15` | param | 23 |
| `param_16` | param | 21 |
| `param_17` | param | 21 |
| `param_18` | param | 21 |
| `param_19` | param | 21 |
| `param_2` | param | 15 |
| `param_20` | param | 21 |
| `param_21` | param | 21 |
| `param_22` | param | 21 |
| `param_23` | param | 21 |
| `param_24` | param | 21 |
| `param_25` | param | 21 |
| `param_26` | param | 21 |
| `param_27` | param | 21 |
| `param_28` | param | 21 |
| `param_29` | param | 21 |
| `param_3` | param | 26 |
| `param_30` | param | 21 |
| `param_31` | param | 21 |
| `param_32` | param | 21 |
| `param_4` | param | 25 |
| `param_5` | param | 20 |
| `param_6` | param | 21 |
| `param_7` | param | 21 |
| `param_8` | param | 20 |
| `param_9` | param | 20 |
| `pcVar6` | local | 3 |
| `pfVar13` | local | 2 |
| `puVar7` | local | 1 |
| `uVar10` | local | 1 |
| `uVar11` | local | 13 |
| `uVar8` | local | 12 |
| `uVar9` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_32 | float |
| parameter | param_31 | undefined4 |
| parameter | param_16 | float |
| parameter | param_15 | float |
| parameter | param_18 | undefined4 |
| parameter | param_17 | undefined4 |
| parameter | param_20 | float |
| parameter | param_19 | undefined4 |
| parameter | param_22 | float |
| parameter | param_21 | float |
| parameter | param_24 | float |
| parameter | param_23 | float |
| parameter | param_26 | float |
| parameter | param_25 | float |
| parameter | param_28 | float |
| parameter | param_27 | float |
| parameter | param_30 | float |
| parameter | param_29 | float |
| parameter | param_2 | float |
| parameter | param_1 | undefined4 |
| parameter | param_4 | uint |
| parameter | param_3 | uint |
| parameter | param_6 | float |
| parameter | param_5 | undefined4 |
| parameter | param_8 | undefined4 |
| parameter | param_7 | float |
| parameter | param_10 | uint |
| parameter | param_9 | float |
| parameter | param_12 | float |
| parameter | param_11 | uint |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x5696c0, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (register, 0x18, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x59c730, 8) |
| call_arg | callee: (ram, 0x59c910, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x821b1e, 8) |
| call_arg | callee: (ram, 0x821b1e, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x59c910, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x821b1e, 8) |
| call_arg | callee: (ram, 0x821b1e, 8) |
| call_arg | callee: (ram, 0x821b1e, 8) |

## Call Graph

```mermaid
flowchart LR
    FUN_0071b626["FUN_0071b626"]
    FUN_00403985_caller["FUN_00403985"]
    FUN_00403985_caller --> FUN_0071b626
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_0071b626 -->|"call"| FUN_00821b40_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_0071b626 -->|"call"| FUN_00821b40_callee
    FUN_005696c0_callee["FUN_005696c0"]
    FUN_0071b626 -->|"call"| FUN_005696c0_callee
    FUN_0059c730_callee["FUN_0059c730"]
    FUN_0071b626 -->|"call"| FUN_0059c730_callee
    FUN_0059c910_callee["FUN_0059c910"]
    FUN_0071b626 -->|"call"| FUN_0059c910_callee
    _rand_callee["_rand"]
    FUN_0071b626 -->|"call"| _rand_callee
    _rand_callee["_rand"]
    FUN_0071b626 -->|"call"| _rand_callee
    FUN_0059c910_callee["FUN_0059c910"]
    FUN_0071b626 -->|"call"| FUN_0059c910_callee
    _rand_callee["_rand"]
    FUN_0071b626 -->|"call"| _rand_callee
    _rand_callee["_rand"]
    FUN_0071b626 -->|"call"| _rand_callee
    _rand_callee["_rand"]
    FUN_0071b626 -->|"call"| _rand_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_0071b626 -->|"call"| FUN_00821b40_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00403985` | `—` | `0x403985` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00821b40` | `—` | `0x821b40` | `0x71b6af` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x71b6ea` | No | No |  |
| `FUN_005696c0` | `—` | `0x5696c0` | `0x71b79c` | No | No |  |
| `FUN_0059c730` | `—` | `0x59c730` | `0x71b8e8` | No | No |  |
| `FUN_0059c910` | `—` | `0x59c910` | `0x71b908` | No | No |  |
| `_rand` | `—` | `0x821b1e` | `0x71b9b6` | No | No |  |
| `_rand` | `—` | `0x821b1e` | `0x71b9d6` | No | No |  |
| `FUN_0059c910` | `—` | `0x59c910` | `0x71baaa` | No | No |  |
| `_rand` | `—` | `0x821b1e` | `0x71baf0` | No | No |  |
| `_rand` | `—` | `0x821b1e` | `0x71baf7` | No | No |  |
| `_rand` | `—` | `0x821b1e` | `0x71bb2c` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x71bc2f` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x40398b` | FUN_00403985 | — | UNCONDITIONAL_CALL | Yes | Yes |
