# Function: `FUN_00566ee0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x566ee0` |
| **Signature** | `undefined FUN_00566ee0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 69 | **Edges:** 117

```mermaid
flowchart TD
    BB0["Block 0\n0x566ee0\n0x566f45"]
    BB1["Block 1\n0x566f47\n0x566f49"]
    BB2["Block 2\n0x566f4f\n0x566f5a"]
    BB3["Block 3\n0x566f5c\n0x566f85"]
    BB4["Block 4\n0x566f8a\n0x566f8c"]
    BB5["Block 5\n0x566f92\n0x566f99"]
    BB6["Block 6\n0x566f9b\n0x566fa6"]
    BB7["Block 7\n0x566fa8\n0x566fa8"]
    BB8["Block 8\n0x566fad\n0x566fb4"]
    BB9["Block 9\n0x566fb6\n0x566fbf"]
    BB10["Block 10\n0x566fc1\n0x566fc1"]
    BB11["Block 11\n0x566fe0\n0x566ff4"]
    BB12["Block 12\n0x566ffa\n0x567000"]
    BB13["Block 13\n0x567006\n0x56700a"]
    BB14["Block 14\n0x56700c\n0x567012"]
    BB15["Block 15\n0x567014\n0x56701a"]
    BB16["Block 16\n0x567020\n0x567029"]
    BB17["Block 17\n0x56702b\n0x567036"]
    BB18["Block 18\n0x56703c\n0x56705a"]
    BB19["Block 19\n0x5670ad\n0x5670af"]
    BB20["Block 20\n0x5670b5\n0x5670b7"]
    BB21["Block 21\n0x56705c\n0x56705e"]
    BB22["Block 22\n0x567060\n0x567066"]
    BB23["Block 23\n0x567068\n0x56706e"]
    BB24["Block 24\n0x567070\n0x567079"]
    BB25["Block 25\n0x56707b\n0x567081"]
    BB26["Block 26\n0x567087\n0x567091"]
    BB27["Block 27\n0x567097\n0x5670ab"]
    BB28["Block 28\n0x5670bc\n0x5670c0"]
    BB29["Block 29\n0x5670c6\n0x5670cb"]
    BB30["Block 30\n0x5670d1\n0x5670ea"]
    BB31["Block 31\n0x5670f0\n0x5670f5"]
    BB32["Block 32\n0x5670fc\n0x5670fc"]
    BB33["Block 33\n0x5670f7\n0x5670fa"]
    BB34["Block 34\n0x5670ff\n0x56717b"]
    BB35["Block 35\n0x56717d\n0x56717d"]
    BB36["Block 36\n0x567180\n0x56719b"]
    BB37["Block 37\n0x56719d\n0x5671a2"]
    BB38["Block 38\n0x5671a4\n0x5671b2"]
    BB39["Block 39\n0x5671b7\n0x5671e4"]
    BB40["Block 40\n0x5671e6\n0x5671fc"]
    BB41["Block 41\n0x567202\n0x567211"]
    BB42["Block 42\n0x567213\n0x56725d"]
    BB43["Block 43\n0x56725f\n0x56725f"]
    BB44["Block 44\n0x567261\n0x56727c"]
    BB45["Block 45\n0x56727e\n0x567284"]
    BB46["Block 46\n0x56728a\n0x56729b"]
    BB47["Block 47\n0x5672a1\n0x5672a6"]
    BB48["Block 48\n0x5672a8\n0x5672b6"]
    BB49["Block 49\n0x5672bb\n0x5672e6"]
    BB0 -->|"branch false"| BB4
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB8
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB11
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB16
    BB14 -->|"branch false"| BB15
    BB14 -->|"branch true"| BB16
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB17
    BB16 -->|"branch true"| BB18
    BB17 -->|"branch true"| BB18
    BB18 -->|"branch false"| BB19
    BB18 -->|"branch true"| BB21
    BB19 -->|"branch false"| BB45
    BB19 -->|"branch true"| BB20
    BB20 -->|"fallthrough"| BB28
    BB21 -->|"branch false"| BB22
    BB21 -->|"branch true"| BB27
    BB22 -->|"branch false"| BB23
    BB22 -->|"branch true"| BB27
    BB23 -->|"branch false"| BB25
    BB23 -->|"branch true"| BB24
    BB24 -->|"branch false"| BB25
    BB24 -->|"branch true"| BB27
    BB25 -->|"branch false"| BB45
    BB25 -->|"branch true"| BB26
    BB26 -->|"branch false"| BB45
    BB26 -->|"branch true"| BB27
    BB27 -->|"fallthrough"| BB28
    BB28 -->|"branch false"| BB45
    BB28 -->|"branch true"| BB29
    BB29 -->|"branch false"| BB45
    BB29 -->|"branch true"| BB30
    BB30 -->|"branch false"| BB37
    BB30 -->|"branch true"| BB31
    BB31 -->|"branch false"| BB33
    BB31 -->|"branch true"| BB32
    BB32 -->|"fallthrough"| BB34
    BB33 -->|"fallthrough"| BB34
    BB34 -->|"branch false"| BB37
    BB34 -->|"branch true"| BB35
    BB35 -->|"fallthrough"| BB36
    BB36 -->|"branch false"| BB37
    BB36 -->|"branch true"| BB36
    BB37 -->|"branch false"| BB39
    BB37 -->|"branch true"| BB38
    BB38 -->|"fallthrough"| BB39
    BB39 -->|"branch false"| BB41
    BB39 -->|"branch true"| BB40
    BB40 -->|"fallthrough"| BB41
    BB41 -->|"branch false"| BB45
    BB41 -->|"branch true"| BB42
    BB42 -->|"branch false"| BB45
    BB42 -->|"branch true"| BB43
    BB43 -->|"fallthrough"| BB44
    BB44 -->|"branch false"| BB45
    BB44 -->|"branch true"| BB44
    BB45 -->|"branch true"| BB46
    BB46 -->|"branch true"| BB47
    BB47 -->|"branch false"| BB49
    BB47 -->|"branch true"| BB48
    BB48 -->|"fallthrough"| BB49
    MORE["... 19 more blocks not shown"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x566ee0 | 0x566f45 | 0 | 2 |
| 1 | 0x566f47 | 0x566f49 | 1 | 2 |
| 2 | 0x566f4f | 0x566f5a | 1 | 2 |
| 3 | 0x566f5c | 0x566f85 | 1 | 1 |
| 4 | 0x566f8a | 0x566f8c | 3 | 2 |
| 5 | 0x566f92 | 0x566f99 | 1 | 2 |
| 6 | 0x566f9b | 0x566fa6 | 1 | 2 |
| 7 | 0x566fa8 | 0x566fa8 | 1 | 1 |
| 8 | 0x566fad | 0x566fb4 | 3 | 2 |
| 9 | 0x566fb6 | 0x566fbf | 1 | 2 |
| 10 | 0x566fc1 | 0x566fc1 | 1 | 1 |
| 11 | 0x566fe0 | 0x566ff4 | 4 | 2 |
| 12 | 0x566ffa | 0x567000 | 1 | 2 |
| 13 | 0x567006 | 0x56700a | 1 | 2 |
| 14 | 0x56700c | 0x567012 | 1 | 2 |
| 15 | 0x567014 | 0x56701a | 1 | 2 |
| 16 | 0x567020 | 0x567029 | 3 | 2 |
| 17 | 0x56702b | 0x567036 | 1 | 2 |
| 18 | 0x56703c | 0x56705a | 2 | 2 |
| 19 | 0x5670ad | 0x5670af | 1 | 2 |
| 20 | 0x5670b5 | 0x5670b7 | 1 | 1 |
| 21 | 0x56705c | 0x56705e | 1 | 2 |
| 22 | 0x567060 | 0x567066 | 1 | 2 |
| 23 | 0x567068 | 0x56706e | 1 | 2 |
| 24 | 0x567070 | 0x567079 | 1 | 2 |
| 25 | 0x56707b | 0x567081 | 2 | 2 |
| 26 | 0x567087 | 0x567091 | 1 | 2 |
| 27 | 0x567097 | 0x5670ab | 4 | 1 |
| 28 | 0x5670bc | 0x5670c0 | 2 | 2 |
| 29 | 0x5670c6 | 0x5670cb | 1 | 2 |
| 30 | 0x5670d1 | 0x5670ea | 1 | 2 |
| 31 | 0x5670f0 | 0x5670f5 | 1 | 2 |
| 32 | 0x5670fc | 0x5670fc | 1 | 1 |
| 33 | 0x5670f7 | 0x5670fa | 1 | 1 |
| 34 | 0x5670ff | 0x56717b | 2 | 2 |
| 35 | 0x56717d | 0x56717d | 1 | 1 |
| 36 | 0x567180 | 0x56719b | 2 | 2 |
| 37 | 0x56719d | 0x5671a2 | 3 | 2 |
| 38 | 0x5671a4 | 0x5671b2 | 1 | 1 |
| 39 | 0x5671b7 | 0x5671e4 | 2 | 2 |
| 40 | 0x5671e6 | 0x5671fc | 1 | 1 |
| 41 | 0x567202 | 0x567211 | 2 | 2 |
| 42 | 0x567213 | 0x56725d | 1 | 2 |
| 43 | 0x56725f | 0x56725f | 1 | 1 |
| 44 | 0x567261 | 0x56727c | 2 | 2 |
| 45 | 0x56727e | 0x567284 | 8 | 2 |
| 46 | 0x56728a | 0x56729b | 1 | 2 |
| 47 | 0x5672a1 | 0x5672a6 | 1 | 2 |
| 48 | 0x5672a8 | 0x5672b6 | 1 | 1 |
| 49 | 0x5672bb | 0x5672e6 | 2 | 2 |
| 50 | 0x5672ec | 0x56730b | 1 | 2 |
| 51 | 0x567337 | 0x56733c | 1 | 2 |
| 52 | 0x56733e | 0x56734c | 1 | 1 |
| 53 | 0x567351 | 0x56737b | 2 | 2 |
| 54 | 0x56737d | 0x56738b | 1 | 1 |
| 55 | 0x567390 | 0x567398 | 2 | 2 |
| 56 | 0x56739a | 0x56739a | 1 | 1 |
| 57 | 0x56739d | 0x5673dd | 2 | 2 |
| 58 | 0x5673df | 0x5673ea | 1 | 2 |
| 59 | 0x5673ec | 0x5673fb | 2 | 2 |
| 60 | 0x5673fd | 0x567408 | 1 | 2 |
| 61 | 0x56740e | 0x56744c | 2 | 2 |
| 62 | 0x56744e | 0x567473 | 1 | 1 |
| 63 | 0x56730d | 0x567332 | 1 | 1 |
| 64 | 0x567477 | 0x56747f | 12 | 2 |
| 65 | 0x56748d | 0x5674ab | 3 | 2 |
| 66 | 0x5674bc | 0x5674c1 | 1 | 1 |
| 67 | 0x5674ad | 0x5674ba | 1 | 1 |
| 68 | 0x5674c3 | 0x5674da | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar4` | local | 4 |
| `bVar6` | local | 3 |
| `bVar7` | local | 3 |
| `cVar8` | local | 5 |
| `fStack_118` | local | 34 |
| `fStack_11c` | local | 34 |
| `fStack_120` | local | 36 |
| `fStack_128` | local | 3 |
| `fStack_a8` | local | 31 |
| `fStack_ac` | local | 31 |
| `fStack_b0` | local | 31 |
| `fVar5` | local | 1 |
| `iVar11` | local | 6 |
| `iVar12` | local | 6 |
| `param_1` | param | 2 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |
| `param_5` | param | 1 |
| `param_6` | param | 1 |
| `param_7` | param | 1 |
| `param_8` | param | 1 |
| `pfVar1` | local | 1 |
| `pfVar10` | local | 6 |
| `pfVar9` | local | 8 |
| `piStack_114` | local | 36 |
| `piVar2` | local | 1 |
| `psVar3` | local | 1 |
| `puStack_8` | local | 34 |
| `puStack_d8` | local | 36 |
| `puStack_e4` | local | 36 |
| `pvStack_c` | local | 35 |
| `uStack_4` | local | 35 |
| `uStack_da` | local | 36 |
| `uStack_dc` | local | 36 |
| `uStack_de` | local | 36 |
| `uStack_e0` | local | 36 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_3 | undefined4 |
| parameter | param_2 | float * |
| parameter | param_1 | int * |
| parameter | param_7 | char |
| parameter | param_6 | undefined4 |
| parameter | param_5 | int * |
| parameter | param_4 | float * |
| parameter | param_8 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x40fb60, 8) |
| call_arg | callee: (ram, 0x40f030, 8) |
| call_arg | callee: (ram, 0x563f40, 8) |
| global_write | addr: (unique, 0x10000667, 4) |
| call_arg | callee: (ram, 0x5e0170, 8) |
| call_arg | callee: (ram, 0x4c6f70, 8) |
| call_arg | callee: (ram, 0x535300, 8) |
| global_write | addr: (register, 0x0, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x7400, 4) |
| call_arg | callee: (ram, 0x54f560, 8) |
| call_arg | callee: (ram, 0x54f1b0, 8) |
| call_arg | callee: (ram, 0x417950, 8) |
| global_write | addr: (stack, 0x14, 4) |
| global_write | addr: (register, 0x0, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x7400, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x54f560, 8) |
| call_arg | callee: (ram, 0x54f1b0, 8) |

## Call Graph

```mermaid
flowchart LR
    FUN_00566ee0["FUN_00566ee0"]
    FUN_0056b5ef_caller["FUN_0056b5ef"]
    FUN_0056b5ef_caller --> FUN_00566ee0
    thunk_FUN_0156c690_callee["thunk_FUN_0156c690"]
    FUN_00566ee0 -->|"call"| thunk_FUN_0156c690_callee
    FUN_0040f030_callee["FUN_0040f030"]
    FUN_00566ee0 -->|"call"| FUN_0040f030_callee
    FUN_00563f40_callee["FUN_00563f40"]
    FUN_00566ee0 -->|"call"| FUN_00563f40_callee
    FUN_005e0170_callee["FUN_005e0170"]
    FUN_00566ee0 -->|"call"| FUN_005e0170_callee
    FUN_004c6f70_callee["FUN_004c6f70"]
    FUN_00566ee0 -->|"call"| FUN_004c6f70_callee
    FUN_00535300_callee["FUN_00535300"]
    FUN_00566ee0 -->|"call"| FUN_00535300_callee
    FUN_0054f560_callee["FUN_0054f560"]
    FUN_00566ee0 -->|"call"| FUN_0054f560_callee
    FUN_0054f1b0_callee["FUN_0054f1b0"]
    FUN_00566ee0 -->|"call"| FUN_0054f1b0_callee
    FUN_00417950_callee["FUN_00417950"]
    FUN_00566ee0 -->|"call"| FUN_00417950_callee
    None_callee[""]
    FUN_00566ee0 --->|"indirect"| None_callee
    FUN_0054f560_callee["FUN_0054f560"]
    FUN_00566ee0 -->|"call"| FUN_0054f560_callee
    FUN_0054f1b0_callee["FUN_0054f1b0"]
    FUN_00566ee0 -->|"call"| FUN_0054f1b0_callee
    FUN_00417950_callee["FUN_00417950"]
    FUN_00566ee0 -->|"call"| FUN_00417950_callee
    thunk_FUN_015637e0_callee["thunk_FUN_015637e0"]
    FUN_00566ee0 -->|"call"| thunk_FUN_015637e0_callee
    FUN_0054f560_callee["FUN_0054f560"]
    FUN_00566ee0 -->|"call"| FUN_0054f560_callee
    FUN_0054f1b0_callee["FUN_0054f1b0"]
    FUN_00566ee0 -->|"call"| FUN_0054f1b0_callee
    FUN_0054f560_callee["FUN_0054f560"]
    FUN_00566ee0 -->|"call"| FUN_0054f560_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0056b5ef` | `—` | `0x56b5ef` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `thunk_FUN_0156c690` | `—` | `0x40fb60` | `0x566f27` | No | Yes | FUN_0156c690 |
| `FUN_0040f030` | `—` | `0x40f030` | `0x566f39` | No | No |  |
| `FUN_00563f40` | `—` | `0x563f40` | `0x56702c` | No | No |  |
| `FUN_005e0170` | `—` | `0x5e0170` | `0x567072` | No | No |  |
| `FUN_004c6f70` | `—` | `0x4c6f70` | `0x5670a6` | No | No |  |
| `FUN_00535300` | `—` | `0x535300` | `0x5670b7` | No | No |  |
| `FUN_0054f560` | `—` | `0x54f560` | `0x5671a6` | No | No |  |
| `FUN_0054f1b0` | `—` | `0x54f1b0` | `0x5671b2` | No | No |  |
| `FUN_00417950` | `—` | `0x417950` | `0x5671da` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x567293` | Yes | No |  |
| `FUN_0054f560` | `—` | `0x54f560` | `0x5672aa` | No | No |  |
| `FUN_0054f1b0` | `—` | `0x54f1b0` | `0x5672b6` | No | No |  |
| `FUN_00417950` | `—` | `0x417950` | `0x5672dc` | No | No |  |
| `thunk_FUN_015637e0` | `—` | `0x40fc80` | `0x567324` | No | Yes | FUN_015637e0 |
| `FUN_0054f560` | `—` | `0x54f560` | `0x567340` | No | No |  |
| `FUN_0054f1b0` | `—` | `0x54f1b0` | `0x56734c` | No | No |  |
| `FUN_0054f560` | `—` | `0x54f560` | `0x56737f` | No | No |  |
| `FUN_0054f1b0` | `—` | `0x54f1b0` | `0x56738b` | No | No |  |
| `thunk_FUN_015637e0` | `—` | `0x40fc80` | `0x567465` | No | Yes | FUN_015637e0 |
| `FUN_0040f700` | `—` | `0x40f700` | `0x5674b3` | No | No |  |
| `FUN_0040f700` | `—` | `0x40f700` | `0x5674bc` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x56b65a` | FUN_0056b5ef | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x56b699` | FUN_0056b5ef | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x56b6df` | FUN_0056b5ef | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x56b718` | FUN_0056b5ef | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x56b740` | FUN_0056b5ef | — | UNCONDITIONAL_CALL | Yes | Yes |
