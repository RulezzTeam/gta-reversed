# Function: `FUN_006d73b0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6d73b0` |
| **Signature** | `undefined FUN_006d73b0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 65 | **Edges:** 105

```mermaid
flowchart TD
    BB0["Block 0\n0x6d73b0\n0x6d73f7"]
    BB1["Block 1\n0x6d7409\n0x6d7445"]
    BB2["Block 2\n0x6d73f9\n0x6d7407"]
    BB3["Block 3\n0x6d7447\n0x6d7447"]
    BB4["Block 4\n0x6d744e\n0x6d7458"]
    BB5["Block 5\n0x6d745a\n0x6d7462"]
    BB6["Block 6\n0x6d746a\n0x6d7480"]
    BB7["Block 7\n0x6d7482\n0x6d7492"]
    BB8["Block 8\n0x6d7496\n0x6d74a4"]
    BB9["Block 9\n0x6d74aa\n0x6d74ad"]
    BB10["Block 10\n0x6d74b3\n0x6d74d6"]
    BB11["Block 11\n0x6d74dc\n0x6d74f7"]
    BB12["Block 12\n0x6d74fd\n0x6d750e"]
    BB13["Block 13\n0x6d751a\n0x6d7520"]
    BB14["Block 14\n0x6d7524\n0x6d757d"]
    BB15["Block 15\n0x6d7585\n0x6d758c"]
    BB16["Block 16\n0x6d75ec\n0x6d75fb"]
    BB17["Block 17\n0x6d7601\n0x6d7616"]
    BB18["Block 18\n0x6d761c\n0x6d7633"]
    BB19["Block 19\n0x6d7635\n0x6d7635"]
    BB20["Block 20\n0x6d7637\n0x6d7642"]
    BB21["Block 21\n0x6d7648\n0x6d764f"]
    BB22["Block 22\n0x6d7698\n0x6d76a9"]
    BB23["Block 23\n0x6d76c4\n0x6d76db"]
    BB24["Block 24\n0x6d76dd\n0x6d76e3"]
    BB25["Block 25\n0x6d76e5\n0x6d76e5"]
    BB26["Block 26\n0x6d76ab\n0x6d76c2"]
    BB27["Block 27\n0x6d7651\n0x6d7660"]
    BB28["Block 28\n0x6d7666\n0x6d7675"]
    BB29["Block 29\n0x6d7677\n0x6d7696"]
    BB30["Block 30\n0x6d76eb\n0x6d76f4"]
    BB31["Block 31\n0x6d772f\n0x6d7742"]
    BB32["Block 32\n0x6d7744\n0x6d774a"]
    BB33["Block 33\n0x6d76f6\n0x6d7705"]
    BB34["Block 34\n0x6d771a\n0x6d7727"]
    BB35["Block 35\n0x6d7707\n0x6d7712"]
    BB36["Block 36\n0x6d774c\n0x6d774c"]
    BB37["Block 37\n0x6d758e\n0x6d75a3"]
    BB38["Block 38\n0x6d75bf\n0x6d75d8"]
    BB39["Block 39\n0x6d75de\n0x6d75e7"]
    BB40["Block 40\n0x6d75a5\n0x6d75ae"]
    BB41["Block 41\n0x6d75b4\n0x6d75ba"]
    BB42["Block 42\n0x6d774e\n0x6d7778"]
    BB43["Block 43\n0x6d77f1\n0x6d7800"]
    BB44["Block 44\n0x6d7802\n0x6d7804"]
    BB45["Block 45\n0x6d7806\n0x6d7816"]
    BB46["Block 46\n0x6d781a\n0x6d7832"]
    BB47["Block 47\n0x6d7834\n0x6d784b"]
    BB48["Block 48\n0x6d777a\n0x6d777d"]
    BB49["Block 49\n0x6d777f\n0x6d7786"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB4
    BB1 -->|"branch true"| BB3
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB15
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB15
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB15
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB15
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB37
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB36
    BB16 -->|"branch true"| BB17
    BB17 -->|"branch false"| BB30
    BB17 -->|"branch true"| BB18
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB19
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"branch false"| BB30
    BB20 -->|"branch true"| BB21
    BB21 -->|"branch false"| BB22
    BB21 -->|"branch true"| BB27
    BB22 -->|"branch false"| BB23
    BB22 -->|"branch true"| BB26
    BB23 -->|"branch false"| BB24
    BB23 -->|"branch true"| BB25
    BB24 -->|"branch false"| BB30
    BB24 -->|"branch true"| BB25
    BB25 -->|"fallthrough"| BB30
    BB26 -->|"fallthrough"| BB30
    BB27 -->|"branch false"| BB30
    BB27 -->|"branch true"| BB28
    BB28 -->|"branch false"| BB30
    BB28 -->|"branch true"| BB29
    BB29 -->|"fallthrough"| BB30
    BB30 -->|"branch false"| BB33
    BB30 -->|"branch true"| BB31
    BB31 -->|"branch false"| BB42
    BB31 -->|"branch true"| BB32
    BB32 -->|"fallthrough"| BB42
    BB33 -->|"branch false"| BB35
    BB33 -->|"branch true"| BB34
    BB34 -->|"branch false"| BB36
    BB34 -->|"branch true"| BB42
    BB35 -->|"branch false"| BB36
    BB35 -->|"branch true"| BB42
    BB36 -->|"fallthrough"| BB42
    BB37 -->|"branch false"| BB40
    BB37 -->|"branch true"| BB38
    BB38 -->|"branch false"| BB42
    BB38 -->|"branch true"| BB39
    BB39 -->|"fallthrough"| BB42
    BB40 -->|"branch false"| BB42
    BB40 -->|"branch true"| BB41
    BB41 -->|"fallthrough"| BB42
    BB42 -->|"branch false"| BB48
    BB42 -->|"branch true"| BB43
    BB43 -->|"branch true"| BB44
    BB44 -->|"branch false"| BB46
    BB44 -->|"branch true"| BB45
    BB45 -->|"fallthrough"| BB46
    BB46 -->|"branch true"| BB47
    BB48 -->|"branch true"| BB49
    MORE["... 15 more blocks not shown"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6d73b0 | 0x6d73f7 | 0 | 2 |
| 1 | 0x6d7409 | 0x6d7445 | 1 | 2 |
| 2 | 0x6d73f9 | 0x6d7407 | 1 | 1 |
| 3 | 0x6d7447 | 0x6d7447 | 2 | 1 |
| 4 | 0x6d744e | 0x6d7458 | 2 | 2 |
| 5 | 0x6d745a | 0x6d7462 | 1 | 1 |
| 6 | 0x6d746a | 0x6d7480 | 2 | 2 |
| 7 | 0x6d7482 | 0x6d7492 | 1 | 1 |
| 8 | 0x6d7496 | 0x6d74a4 | 2 | 2 |
| 9 | 0x6d74aa | 0x6d74ad | 1 | 2 |
| 10 | 0x6d74b3 | 0x6d74d6 | 1 | 2 |
| 11 | 0x6d74dc | 0x6d74f7 | 1 | 2 |
| 12 | 0x6d74fd | 0x6d750e | 1 | 2 |
| 13 | 0x6d751a | 0x6d7520 | 1 | 1 |
| 14 | 0x6d7524 | 0x6d757d | 2 | 1 |
| 15 | 0x6d7585 | 0x6d758c | 5 | 2 |
| 16 | 0x6d75ec | 0x6d75fb | 1 | 2 |
| 17 | 0x6d7601 | 0x6d7616 | 1 | 2 |
| 18 | 0x6d761c | 0x6d7633 | 1 | 2 |
| 19 | 0x6d7635 | 0x6d7635 | 1 | 1 |
| 20 | 0x6d7637 | 0x6d7642 | 2 | 2 |
| 21 | 0x6d7648 | 0x6d764f | 1 | 2 |
| 22 | 0x6d7698 | 0x6d76a9 | 1 | 2 |
| 23 | 0x6d76c4 | 0x6d76db | 1 | 2 |
| 24 | 0x6d76dd | 0x6d76e3 | 1 | 2 |
| 25 | 0x6d76e5 | 0x6d76e5 | 2 | 1 |
| 26 | 0x6d76ab | 0x6d76c2 | 1 | 1 |
| 27 | 0x6d7651 | 0x6d7660 | 1 | 2 |
| 28 | 0x6d7666 | 0x6d7675 | 1 | 2 |
| 29 | 0x6d7677 | 0x6d7696 | 1 | 1 |
| 30 | 0x6d76eb | 0x6d76f4 | 8 | 2 |
| 31 | 0x6d772f | 0x6d7742 | 1 | 2 |
| 32 | 0x6d7744 | 0x6d774a | 1 | 1 |
| 33 | 0x6d76f6 | 0x6d7705 | 1 | 2 |
| 34 | 0x6d771a | 0x6d7727 | 1 | 2 |
| 35 | 0x6d7707 | 0x6d7712 | 1 | 2 |
| 36 | 0x6d774c | 0x6d774c | 3 | 1 |
| 37 | 0x6d758e | 0x6d75a3 | 1 | 2 |
| 38 | 0x6d75bf | 0x6d75d8 | 1 | 2 |
| 39 | 0x6d75de | 0x6d75e7 | 1 | 1 |
| 40 | 0x6d75a5 | 0x6d75ae | 1 | 2 |
| 41 | 0x6d75b4 | 0x6d75ba | 1 | 1 |
| 42 | 0x6d774e | 0x6d7778 | 9 | 2 |
| 43 | 0x6d77f1 | 0x6d7800 | 1 | 2 |
| 44 | 0x6d7802 | 0x6d7804 | 1 | 2 |
| 45 | 0x6d7806 | 0x6d7816 | 1 | 1 |
| 46 | 0x6d781a | 0x6d7832 | 2 | 2 |
| 47 | 0x6d7834 | 0x6d784b | 1 | 1 |
| 48 | 0x6d777a | 0x6d777d | 1 | 2 |
| 49 | 0x6d777f | 0x6d7786 | 1 | 2 |
| 50 | 0x6d7788 | 0x6d7797 | 1 | 2 |
| 51 | 0x6d77a1 | 0x6d77a1 | 2 | 1 |
| 52 | 0x6d7799 | 0x6d779f | 1 | 1 |
| 53 | 0x6d77a7 | 0x6d77b5 | 3 | 2 |
| 54 | 0x6d77b7 | 0x6d77b9 | 1 | 1 |
| 55 | 0x6d77bf | 0x6d77e9 | 2 | 2 |
| 56 | 0x6d77eb | 0x6d77ef | 1 | 1 |
| 57 | 0x6d784d | 0x6d785c | 5 | 2 |
| 58 | 0x6d785e | 0x6d7869 | 1 | 2 |
| 59 | 0x6d7bb2 | 0x6d7bbb | 1 | 0 |
| 60 | 0x6d786f | 0x6d7a29 | 2 | 2 |
| 61 | 0x6d7a2b | 0x6d7a33 | 1 | 2 |
| 62 | 0x6d7a39 | 0x6d7a41 | 1 | 2 |
| 63 | 0x6d7a47 | 0x6d7b17 | 2 | 1 |
| 64 | 0x6d7b1c | 0x6d7baf | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `afStack_c` | local | 10 |
| `bVar10` | local | 1 |
| `cVar9` | local | 7 |
| `fStack_10` | local | 10 |
| `fStack_1c` | local | 6 |
| `fStack_20` | local | 9 |
| `fStack_24` | local | 9 |
| `fStack_28` | local | 7 |
| `fStack_2c` | local | 7 |
| `fStack_30` | local | 7 |
| `fStack_40` | local | 19 |
| `fVar1` | local | 7 |
| `fVar2` | local | 7 |
| `fVar3` | local | 15 |
| `fVar4` | local | 11 |
| `fVar5` | local | 2 |
| `fVar6` | local | 1 |
| `iVar7` | local | 2 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_10` | param | 1 |
| `param_12` | param | 1 |
| `param_13` | param | 1 |
| `param_14` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 5 |
| `param_4` | param | 1 |
| `param_5` | param | 1 |
| `param_6` | param | 1 |
| `param_7` | param | 1 |
| `param_8` | param | 5 |
| `param_9` | param | 3 |
| `pfVar8` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_6 | float |
| parameter | param_5 | int |
| parameter | param_4 | float * |
| parameter | param_3 | float * |
| parameter | param_10 | char |
| parameter | param_9 | float |
| parameter | param_8 | float |
| parameter | param_7 | float |
| parameter | param_14 | short |
| parameter | param_13 | int |
| parameter | param_12 | int * |
| parameter | param_2 | float * |
| parameter | param_1 | float * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (stack, 0x30, 4) |
| call_arg | callee: (ram, 0x821b1e, 8) |
| global_write | addr: (stack, 0x30, 4) |
| global_write | addr: (stack, 0x30, 4) |
| global_write | addr: (stack, 0x30, 4) |
| call_arg | callee: (ram, 0x59c910, 8) |
| call_arg | callee: (ram, 0x59c730, 8) |
| call_arg | callee: (ram, 0x5429f0, 8) |
| call_arg | callee: (ram, 0x542a50, 8) |
| call_arg | callee: (ram, 0x542a50, 8) |
| return | ['(const, 0x0, 4)'] |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_006d73b0["FUN_006d73b0"]
    FUN_006b9250_caller["FUN_006b9250"]
    FUN_006b9250_caller --> FUN_006d73b0
    _rand_callee["_rand"]
    FUN_006d73b0 -->|"call"| _rand_callee
    FUN_0059c910_callee["FUN_0059c910"]
    FUN_006d73b0 -->|"call"| FUN_0059c910_callee
    FUN_0059c730_callee["FUN_0059c730"]
    FUN_006d73b0 -->|"call"| FUN_0059c730_callee
    FUN_005429f0_callee["FUN_005429f0"]
    FUN_006d73b0 -->|"call"| FUN_005429f0_callee
    FUN_00542a50_callee["FUN_00542a50"]
    FUN_006d73b0 -->|"call"| FUN_00542a50_callee
    FUN_00542a50_callee["FUN_00542a50"]
    FUN_006d73b0 -->|"call"| FUN_00542a50_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_006b9250` | `—` | `0x6b9250` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_rand` | `—` | `0x821b1e` | `0x6d7543` | No | No |  |
| `FUN_0059c910` | `—` | `0x59c910` | `0x6d78e0` | No | No |  |
| `FUN_0059c730` | `—` | `0x59c730` | `0x6d7923` | No | No |  |
| `FUN_005429f0` | `—` | `0x5429f0` | `0x6d79ca` | No | No |  |
| `FUN_00542a50` | `—` | `0x542a50` | `0x6d7b17` | No | No |  |
| `FUN_00542a50` | `—` | `0x542a50` | `0x6d7ba3` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6baf3d` | FUN_006b9250 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6bb4c1` | FUN_006b9250 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6bb855` | FUN_006b9250 | — | UNCONDITIONAL_CALL | Yes | Yes |
