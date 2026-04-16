# Function: `FUN_004181b0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4181b0` |
| **Signature** | `undefined FUN_004181b0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 38 | **Edges:** 55

```mermaid
flowchart TD
    BB0["Block 0\n0x4181b0\n0x4181e6"]
    BB1["Block 1\n0x4181ea\n0x4181ea"]
    BB2["Block 2\n0x4181ea\n0x4181ea"]
    BB3["Block 3\n0x4181ec\n0x418236"]
    BB4["Block 4\n0x41823b\n0x41823b"]
    BB5["Block 5\n0x41823b\n0x41823b"]
    BB6["Block 6\n0x41823d\n0x41824d"]
    BB7["Block 7\n0x418251\n0x418251"]
    BB8["Block 8\n0x418251\n0x418251"]
    BB9["Block 9\n0x418253\n0x418253"]
    BB10["Block 10\n0x418259\n0x41826f"]
    BB11["Block 11\n0x418273\n0x41827f"]
    BB12["Block 12\n0x418285\n0x418291"]
    BB13["Block 13\n0x418295\n0x418295"]
    BB14["Block 14\n0x418295\n0x418295"]
    BB15["Block 15\n0x418297\n0x4182a3"]
    BB16["Block 16\n0x4182a7\n0x4182a7"]
    BB17["Block 17\n0x4182a7\n0x4182a7"]
    BB18["Block 18\n0x4182a9\n0x4182ae"]
    BB19["Block 19\n0x4182b0\n0x4182c7"]
    BB20["Block 20\n0x4182cb\n0x4182de"]
    BB21["Block 21\n0x4182e4\n0x4183d8"]
    BB22["Block 22\n0x4183de\n0x4183e7"]
    BB23["Block 23\n0x418480\n0x418489"]
    BB24["Block 24\n0x4184d0\n0x418506"]
    BB25["Block 25\n0x418508\n0x41851d"]
    BB26["Block 26\n0x41848b\n0x4184ba"]
    BB27["Block 27\n0x4184bc\n0x4184ce"]
    BB28["Block 28\n0x418521\n0x418521"]
    BB29["Block 29\n0x4183ed\n0x4183ee"]
    BB30["Block 30\n0x41843b\n0x418460"]
    BB31["Block 31\n0x418466\n0x41847b"]
    BB32["Block 32\n0x4183f0\n0x4183f1"]
    BB33["Block 33\n0x4183f7\n0x41841b"]
    BB34["Block 34\n0x418421\n0x418436"]
    BB35["Block 35\n0x418524\n0x418533"]
    BB36["Block 36\n0x418536\n0x41854a"]
    BB37["Block 37\n0x418551\n0x418572"]
    BB0 -->|"fallthrough"| BB2
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB2
    BB3 -->|"fallthrough"| BB5
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB5
    BB6 -->|"fallthrough"| BB8
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB8
    BB9 -->|"branch false"| BB37
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB22
    BB12 -->|"fallthrough"| BB14
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB14
    BB15 -->|"fallthrough"| BB17
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB17
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB19
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"branch false"| BB36
    BB20 -->|"branch true"| BB21
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"branch false"| BB29
    BB22 -->|"branch true"| BB23
    BB23 -->|"branch false"| BB24
    BB23 -->|"branch true"| BB26
    BB24 -->|"branch false"| BB36
    BB24 -->|"branch true"| BB25
    BB25 -->|"fallthrough"| BB28
    BB26 -->|"branch false"| BB36
    BB26 -->|"branch true"| BB27
    BB27 -->|"fallthrough"| BB28
    BB28 -->|"fallthrough"| BB35
    BB29 -->|"branch false"| BB32
    BB29 -->|"branch true"| BB30
    BB30 -->|"branch false"| BB36
    BB30 -->|"branch true"| BB31
    BB31 -->|"fallthrough"| BB35
    BB32 -->|"branch false"| BB36
    BB32 -->|"branch true"| BB33
    BB33 -->|"branch false"| BB36
    BB33 -->|"branch true"| BB34
    BB34 -->|"fallthrough"| BB35
    BB35 -->|"fallthrough"| BB36
    BB36 -->|"branch false"| BB37
    BB36 -->|"branch true"| BB11
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4181b0 | 0x4181e6 | 0 | 1 |
| 1 | 0x4181ea | 0x4181ea | 2 | 2 |
| 2 | 0x4181ea | 0x4181ea | 1 | 1 |
| 3 | 0x4181ec | 0x418236 | 1 | 1 |
| 4 | 0x41823b | 0x41823b | 2 | 2 |
| 5 | 0x41823b | 0x41823b | 1 | 1 |
| 6 | 0x41823d | 0x41824d | 1 | 1 |
| 7 | 0x418251 | 0x418251 | 2 | 2 |
| 8 | 0x418251 | 0x418251 | 1 | 1 |
| 9 | 0x418253 | 0x418253 | 1 | 2 |
| 10 | 0x418259 | 0x41826f | 1 | 1 |
| 11 | 0x418273 | 0x41827f | 2 | 2 |
| 12 | 0x418285 | 0x418291 | 1 | 1 |
| 13 | 0x418295 | 0x418295 | 2 | 2 |
| 14 | 0x418295 | 0x418295 | 1 | 1 |
| 15 | 0x418297 | 0x4182a3 | 1 | 1 |
| 16 | 0x4182a7 | 0x4182a7 | 2 | 2 |
| 17 | 0x4182a7 | 0x4182a7 | 1 | 1 |
| 18 | 0x4182a9 | 0x4182ae | 1 | 2 |
| 19 | 0x4182b0 | 0x4182c7 | 1 | 1 |
| 20 | 0x4182cb | 0x4182de | 2 | 2 |
| 21 | 0x4182e4 | 0x4183d8 | 1 | 1 |
| 22 | 0x4183de | 0x4183e7 | 2 | 2 |
| 23 | 0x418480 | 0x418489 | 1 | 2 |
| 24 | 0x4184d0 | 0x418506 | 1 | 2 |
| 25 | 0x418508 | 0x41851d | 1 | 1 |
| 26 | 0x41848b | 0x4184ba | 1 | 2 |
| 27 | 0x4184bc | 0x4184ce | 1 | 1 |
| 28 | 0x418521 | 0x418521 | 2 | 1 |
| 29 | 0x4183ed | 0x4183ee | 1 | 2 |
| 30 | 0x41843b | 0x418460 | 1 | 2 |
| 31 | 0x418466 | 0x41847b | 1 | 1 |
| 32 | 0x4183f0 | 0x4183f1 | 1 | 2 |
| 33 | 0x4183f7 | 0x41841b | 1 | 2 |
| 34 | 0x418421 | 0x418436 | 1 | 1 |
| 35 | 0x418524 | 0x418533 | 3 | 1 |
| 36 | 0x418536 | 0x41854a | 7 | 2 |
| 37 | 0x418551 | 0x418572 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `afStack_100` | local | 23 |
| `afStack_dc` | local | 27 |
| `cVar2` | local | 5 |
| `fStack_b0` | local | 26 |
| `fStack_b4` | local | 26 |
| `fStack_b8` | local | 26 |
| `fStack_c8` | local | 26 |
| `fStack_e4` | local | 22 |
| `fStack_e8` | local | 22 |
| `fStack_ec` | local | 22 |
| `fVar1` | local | 1 |
| `iStack_108` | local | 3 |
| `iStack_10c` | local | 5 |
| `iStack_110` | local | 5 |
| `iStack_e0` | local | 23 |
| `iVar6` | local | 10 |
| `iVar7` | local | 11 |
| `param_1` | param | 4 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |
| `param_5` | param | 1 |
| `param_6` | param | 1 |
| `pfVar10` | local | 12 |
| `pfVar9` | local | 15 |
| `piStack_118` | local | 3 |
| `puStack_8` | local | 30 |
| `puVar5` | local | 7 |
| `pvStack_c` | local | 31 |
| `uStack_10` | local | 31 |
| `uStack_104` | local | 5 |
| `uStack_14` | local | 31 |
| `uStack_4` | local | 32 |
| `uStack_c0` | local | 26 |
| `uStack_c4` | local | 26 |
| `uVar3` | local | 3 |
| `uVar4` | local | 1 |
| `uVar8` | local | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | float * |
| parameter | param_3 | int |
| parameter | param_2 | float * |
| parameter | param_5 | int * |
| parameter | param_4 | int |
| parameter | param_6 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x1c, 4) |
| global_write | addr: (register, 0x1c, 4) |
| global_write | addr: (register, 0x1c, 4) |
| global_write | addr: (register, 0x1c, 4) |
| global_write | addr: (register, 0x1c, 4) |
| call_arg | callee: (ram, 0x54f560, 8) |
| call_arg | callee: (ram, 0x54f1b0, 8) |
| call_arg | callee: (ram, 0x535300, 8) |
| call_arg | callee: (ram, 0x59b920, 8) |
| call_arg | callee: (ram, 0x40ef50, 8) |
| call_arg | callee: (ram, 0x59c890, 8) |
| call_arg | callee: (ram, 0x59c890, 8) |
| call_arg | callee: (ram, 0x40ef50, 8) |
| global_write | addr: (unique, 0x10000302, 4) |
| global_write | addr: (register, 0x0, 4) |
| call_arg | callee: (ram, 0x59acd0, 8) |
| call_arg | callee: (ram, 0x415590, 8) |
| global_write | addr: (stack, 0x14, 4) |
| global_write | addr: (unique, 0x1000033a, 4) |
| global_write | addr: (register, 0x0, 4) |
| call_arg | callee: (ram, 0x417f20, 8) |
| global_write | addr: (stack, 0x14, 4) |
| global_write | addr: (unique, 0x1000032a, 4) |
| global_write | addr: (register, 0x0, 4) |
| call_arg | callee: (ram, 0x415cf0, 8) |
| global_write | addr: (stack, 0x14, 4) |
| global_write | addr: (unique, 0x10000316, 4) |
| call_arg | callee: (ram, 0x415cf0, 8) |
| global_write | addr: (stack, 0x14, 4) |
| global_write | addr: (unique, 0x1000030e, 4) |

## Call Graph

```mermaid
flowchart LR
    FUN_004181b0["FUN_004181b0"]
    FUN_0041b000_caller["FUN_0041b000"]
    FUN_0041b000_caller --> FUN_004181b0
    FUN_0054f560_callee["FUN_0054f560"]
    FUN_004181b0 -->|"call"| FUN_0054f560_callee
    FUN_0054f1b0_callee["FUN_0054f1b0"]
    FUN_004181b0 -->|"call"| FUN_0054f1b0_callee
    FUN_00535300_callee["FUN_00535300"]
    FUN_004181b0 -->|"call"| FUN_00535300_callee
    FUN_0059b920_callee["FUN_0059b920"]
    FUN_004181b0 -->|"call"| FUN_0059b920_callee
    thunk_FUN_015611b0_callee["thunk_FUN_015611b0"]
    FUN_004181b0 -->|"call"| thunk_FUN_015611b0_callee
    FUN_0059c890_callee["FUN_0059c890"]
    FUN_004181b0 -->|"call"| FUN_0059c890_callee
    FUN_0059c890_callee["FUN_0059c890"]
    FUN_004181b0 -->|"call"| FUN_0059c890_callee
    thunk_FUN_015611b0_callee["thunk_FUN_015611b0"]
    FUN_004181b0 -->|"call"| thunk_FUN_015611b0_callee
    FUN_0059acd0_callee["FUN_0059acd0"]
    FUN_004181b0 -->|"call"| FUN_0059acd0_callee
    FUN_00415590_callee["FUN_00415590"]
    FUN_004181b0 -->|"call"| FUN_00415590_callee
    FUN_00417f20_callee["FUN_00417f20"]
    FUN_004181b0 -->|"call"| FUN_00417f20_callee
    FUN_00415cf0_callee["FUN_00415cf0"]
    FUN_004181b0 -->|"call"| FUN_00415cf0_callee
    FUN_00415cf0_callee["FUN_00415cf0"]
    FUN_004181b0 -->|"call"| FUN_00415cf0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0041b000` | `—` | `0x41b000` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0054f560` | `—` | `0x54f560` | `0x4182b2` | No | No |  |
| `FUN_0054f1b0` | `—` | `0x54f1b0` | `0x4182c2` | No | No |  |
| `FUN_00535300` | `—` | `0x535300` | `0x4182d0` | No | No |  |
| `FUN_0059b920` | `—` | `0x59b920` | `0x418319` | No | No |  |
| `thunk_FUN_015611b0` | `—` | `0x40ef50` | `0x418332` | No | Yes | FUN_015611b0 |
| `FUN_0059c890` | `—` | `0x59c890` | `0x41834c` | No | No |  |
| `FUN_0059c890` | `—` | `0x59c890` | `0x41836d` | No | No |  |
| `thunk_FUN_015611b0` | `—` | `0x40ef50` | `0x41837a` | No | Yes | FUN_015611b0 |
| `FUN_0059acd0` | `—` | `0x59acd0` | `0x4183d3` | No | No |  |
| `FUN_00415590` | `—` | `0x415590` | `0x418411` | No | No |  |
| `FUN_00417f20` | `—` | `0x417f20` | `0x418456` | No | No |  |
| `FUN_00415cf0` | `—` | `0x415cf0` | `0x4184b0` | No | No |  |
| `FUN_00415cf0` | `—` | `0x415cf0` | `0x4184fc` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x41b114` | FUN_0041b000 | — | UNCONDITIONAL_CALL | Yes | Yes |
