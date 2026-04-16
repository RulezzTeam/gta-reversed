# Function: `FUN_006de240`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6de240` |
| **Signature** | `undefined FUN_006de240(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 67 | **Edges:** 100

```mermaid
flowchart TD
    BB0["Block 0\n0x6de240\n0x6de265"]
    BB1["Block 1\n0x6de861\n0x6de876"]
    BB2["Block 2\n0x6de26b\n0x6de274"]
    BB3["Block 3\n0x6de276\n0x6de276"]
    BB4["Block 4\n0x6de279\n0x6de280"]
    BB5["Block 5\n0x6de287\n0x6de287"]
    BB6["Block 6\n0x6de282\n0x6de285"]
    BB7["Block 7\n0x6de28c\n0x6de2bd"]
    BB8["Block 8\n0x6de861\n0x6de876"]
    BB9["Block 9\n0x6de2c3\n0x6de2ce"]
    BB10["Block 10\n0x6de2d0\n0x6de2df"]
    BB11["Block 11\n0x6de861\n0x6de876"]
    BB12["Block 12\n0x6de2e5\n0x6de358"]
    BB13["Block 13\n0x6de35a\n0x6de37c"]
    BB14["Block 14\n0x6de38a\n0x6de38e"]
    BB15["Block 15\n0x6de390\n0x6de398"]
    BB16["Block 16\n0x6de39a\n0x6de39c"]
    BB17["Block 17\n0x6de39e\n0x6de3bb"]
    BB18["Block 18\n0x6de3bd\n0x6de3c1"]
    BB19["Block 19\n0x6de3c3\n0x6de3c3"]
    BB20["Block 20\n0x6de37e\n0x6de386"]
    BB21["Block 21\n0x6de3c9\n0x6de3cb"]
    BB22["Block 22\n0x6de3cd\n0x6de3cd"]
    BB23["Block 23\n0x6de3cf\n0x6de3fb"]
    BB24["Block 24\n0x6de401\n0x6de431"]
    BB25["Block 25\n0x6de47e\n0x6de48e"]
    BB26["Block 26\n0x6de433\n0x6de43a"]
    BB27["Block 27\n0x6de43c\n0x6de460"]
    BB28["Block 28\n0x6de463\n0x6de47c"]
    BB29["Block 29\n0x6de494\n0x6de4c6"]
    BB30["Block 30\n0x6de4c8\n0x6de4ea"]
    BB31["Block 31\n0x6de4ec\n0x6de4f9"]
    BB32["Block 32\n0x6de4fb\n0x6de4fb"]
    BB33["Block 33\n0x6de500\n0x6de502"]
    BB34["Block 34\n0x6de504\n0x6de535"]
    BB35["Block 35\n0x6de537\n0x6de54d"]
    BB36["Block 36\n0x6de54f\n0x6de55c"]
    BB37["Block 37\n0x6de55e\n0x6de55e"]
    BB38["Block 38\n0x6de563\n0x6de5a3"]
    BB39["Block 39\n0x6de5a9\n0x6de5cb"]
    BB40["Block 40\n0x6de5d9\n0x6de5d9"]
    BB41["Block 41\n0x6de5cd\n0x6de5d7"]
    BB42["Block 42\n0x6de5dd\n0x6de5f0"]
    BB43["Block 43\n0x6de5fe\n0x6de5fe"]
    BB44["Block 44\n0x6de5f2\n0x6de5fc"]
    BB45["Block 45\n0x6de602\n0x6de62e"]
    BB46["Block 46\n0x6de633\n0x6de640"]
    BB47["Block 47\n0x6de67d\n0x6de69a"]
    BB48["Block 48\n0x6de642\n0x6de67b"]
    BB49["Block 49\n0x6de6a0\n0x6de6a7"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB11
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB7
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB11
    BB9 -->|"branch false"| BB12
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB23
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB20
    BB14 -->|"branch false"| BB18
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB16
    BB15 -->|"branch true"| BB17
    BB16 -->|"branch false"| BB23
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB23
    BB18 -->|"branch false"| BB19
    BB18 -->|"branch true"| BB23
    BB19 -->|"fallthrough"| BB21
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB21
    BB21 -->|"branch false"| BB22
    BB21 -->|"branch true"| BB23
    BB22 -->|"fallthrough"| BB23
    BB23 -->|"branch true"| BB24
    BB24 -->|"branch false"| BB26
    BB24 -->|"branch true"| BB25
    BB25 -->|"fallthrough"| BB29
    BB26 -->|"branch false"| BB28
    BB26 -->|"branch true"| BB27
    BB27 -->|"fallthrough"| BB28
    BB28 -->|"fallthrough"| BB29
    BB29 -->|"branch false"| BB33
    BB29 -->|"branch true"| BB30
    BB30 -->|"branch false"| BB33
    BB30 -->|"branch true"| BB31
    BB31 -->|"branch false"| BB33
    BB31 -->|"branch true"| BB32
    BB32 -->|"fallthrough"| BB33
    BB33 -->|"branch false"| BB38
    BB33 -->|"branch true"| BB34
    BB34 -->|"branch false"| BB38
    BB34 -->|"branch true"| BB35
    BB35 -->|"branch false"| BB38
    BB35 -->|"branch true"| BB36
    BB36 -->|"branch false"| BB38
    BB36 -->|"branch true"| BB37
    BB37 -->|"fallthrough"| BB38
    BB38 -->|"branch true"| BB39
    BB39 -->|"branch false"| BB41
    BB39 -->|"branch true"| BB40
    BB40 -->|"fallthrough"| BB42
    BB41 -->|"fallthrough"| BB42
    BB42 -->|"branch false"| BB44
    BB42 -->|"branch true"| BB43
    BB43 -->|"fallthrough"| BB45
    BB44 -->|"fallthrough"| BB45
    BB45 -->|"fallthrough"| BB46
    BB46 -->|"branch false"| BB47
    BB46 -->|"branch true"| BB48
    BB47 -->|"fallthrough"| BB49
    BB48 -->|"fallthrough"| BB49
    MORE["... 17 more blocks not shown"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6de240 | 0x6de265 | 0 | 2 |
| 1 | 0x6de861 | 0x6de876 | 1 | 0 |
| 2 | 0x6de26b | 0x6de274 | 1 | 2 |
| 3 | 0x6de276 | 0x6de276 | 1 | 1 |
| 4 | 0x6de279 | 0x6de280 | 2 | 2 |
| 5 | 0x6de287 | 0x6de287 | 1 | 1 |
| 6 | 0x6de282 | 0x6de285 | 1 | 1 |
| 7 | 0x6de28c | 0x6de2bd | 2 | 2 |
| 8 | 0x6de861 | 0x6de876 | 1 | 0 |
| 9 | 0x6de2c3 | 0x6de2ce | 1 | 2 |
| 10 | 0x6de2d0 | 0x6de2df | 1 | 2 |
| 11 | 0x6de861 | 0x6de876 | 1 | 0 |
| 12 | 0x6de2e5 | 0x6de358 | 2 | 2 |
| 13 | 0x6de35a | 0x6de37c | 1 | 2 |
| 14 | 0x6de38a | 0x6de38e | 1 | 2 |
| 15 | 0x6de390 | 0x6de398 | 1 | 2 |
| 16 | 0x6de39a | 0x6de39c | 1 | 2 |
| 17 | 0x6de39e | 0x6de3bb | 2 | 1 |
| 18 | 0x6de3bd | 0x6de3c1 | 1 | 2 |
| 19 | 0x6de3c3 | 0x6de3c3 | 1 | 1 |
| 20 | 0x6de37e | 0x6de386 | 1 | 2 |
| 21 | 0x6de3c9 | 0x6de3cb | 2 | 2 |
| 22 | 0x6de3cd | 0x6de3cd | 2 | 1 |
| 23 | 0x6de3cf | 0x6de3fb | 6 | 2 |
| 24 | 0x6de401 | 0x6de431 | 1 | 2 |
| 25 | 0x6de47e | 0x6de48e | 1 | 1 |
| 26 | 0x6de433 | 0x6de43a | 1 | 2 |
| 27 | 0x6de43c | 0x6de460 | 1 | 1 |
| 28 | 0x6de463 | 0x6de47c | 2 | 1 |
| 29 | 0x6de494 | 0x6de4c6 | 2 | 2 |
| 30 | 0x6de4c8 | 0x6de4ea | 1 | 2 |
| 31 | 0x6de4ec | 0x6de4f9 | 1 | 2 |
| 32 | 0x6de4fb | 0x6de4fb | 1 | 1 |
| 33 | 0x6de500 | 0x6de502 | 4 | 2 |
| 34 | 0x6de504 | 0x6de535 | 1 | 2 |
| 35 | 0x6de537 | 0x6de54d | 1 | 2 |
| 36 | 0x6de54f | 0x6de55c | 1 | 2 |
| 37 | 0x6de55e | 0x6de55e | 1 | 1 |
| 38 | 0x6de563 | 0x6de5a3 | 5 | 2 |
| 39 | 0x6de5a9 | 0x6de5cb | 1 | 2 |
| 40 | 0x6de5d9 | 0x6de5d9 | 1 | 1 |
| 41 | 0x6de5cd | 0x6de5d7 | 1 | 1 |
| 42 | 0x6de5dd | 0x6de5f0 | 2 | 2 |
| 43 | 0x6de5fe | 0x6de5fe | 1 | 1 |
| 44 | 0x6de5f2 | 0x6de5fc | 1 | 1 |
| 45 | 0x6de602 | 0x6de62e | 2 | 1 |
| 46 | 0x6de633 | 0x6de640 | 2 | 2 |
| 47 | 0x6de67d | 0x6de69a | 1 | 1 |
| 48 | 0x6de642 | 0x6de67b | 1 | 1 |
| 49 | 0x6de6a0 | 0x6de6a7 | 2 | 2 |
| 50 | 0x6de6a9 | 0x6de6b6 | 1 | 2 |
| 51 | 0x6de6f3 | 0x6de715 | 1 | 1 |
| 52 | 0x6de6b8 | 0x6de6f1 | 1 | 1 |
| 53 | 0x6de716 | 0x6de716 | 2 | 1 |
| 54 | 0x6de71b | 0x6de72c | 2 | 2 |
| 55 | 0x6de732 | 0x6de739 | 1 | 2 |
| 56 | 0x6de73f | 0x6de746 | 1 | 2 |
| 57 | 0x6de7b4 | 0x6de7b6 | 1 | 2 |
| 58 | 0x6de7b8 | 0x6de7c5 | 1 | 2 |
| 59 | 0x6de802 | 0x6de81e | 1 | 1 |
| 60 | 0x6de7c7 | 0x6de800 | 1 | 1 |
| 61 | 0x6de748 | 0x6de755 | 1 | 2 |
| 62 | 0x6de795 | 0x6de7b2 | 1 | 1 |
| 63 | 0x6de757 | 0x6de790 | 1 | 1 |
| 64 | 0x6de825 | 0x6de825 | 4 | 1 |
| 65 | 0x6de82a | 0x6de82b | 4 | 2 |
| 66 | 0x6de832 | 0x6de85d | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar12` | local | 3 |
| `bVar5` | local | 3 |
| `bVar6` | local | 3 |
| `cVar7` | local | 6 |
| `fStack_6c` | local | 27 |
| `fStack_7c` | local | 34 |
| `fStack_94` | local | 28 |
| `fStack_98` | local | 11 |
| `fStack_a4` | local | 24 |
| `fStack_b4` | local | 27 |
| `fStack_b8` | local | 27 |
| `fStack_bc` | local | 29 |
| `fStack_c0` | local | 3 |
| `fVar14` | local | 3 |
| `fVar15` | local | 1 |
| `fVar4` | local | 2 |
| `iVar13` | local | 6 |
| `iVar2` | local | 1 |
| `iVar3` | local | 1 |
| `in_ECX` | local | 1 |
| `pfVar11` | local | 3 |
| `pfVar8` | local | 3 |
| `puStack_8` | local | 27 |
| `puVar9` | local | 6 |
| `pvStack_c` | local | 27 |
| `sVar1` | local | 1 |
| `uStack_4` | local | 28 |
| `uStack_64` | local | 27 |
| `uStack_68` | local | 27 |
| `uStack_78` | local | 34 |
| `uStack_8c` | local | 28 |
| `uStack_90` | local | 28 |
| `uStack_9c` | local | 10 |
| `uStack_a0` | local | 10 |
| `uStack_a8` | local | 24 |
| `uStack_ac` | local | 24 |
| `uStack_b0` | local | 28 |
| `uVar10` | local | 1 |
| `uVar16` | local | 11 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x59bcf0, 8) |
| call_arg | callee: (ram, 0x6b7150, 8) |
| call_arg | callee: (ram, 0x59bbc0, 8) |
| call_arg | callee: (ram, 0x509760, 8) |
| call_arg | callee: (ram, 0x41bd90, 8) |
| call_arg | callee: (ram, 0x59c890, 8) |
| call_arg | callee: (ram, 0x6eb690, 8) |
| call_arg | callee: (ram, 0x59c890, 8) |
| call_arg | callee: (ram, 0x6eb690, 8) |
| call_arg | callee: (ram, 0x821b1e, 8) |
| call_arg | callee: (ram, 0x4082c0, 8) |
| call_arg | callee: (ram, 0x4ab290, 8) |
| call_arg | callee: (ram, 0x4aa440, 8) |
| call_arg | callee: (ram, 0x4aa440, 8) |
| call_arg | callee: (ram, 0x821b1e, 8) |
| call_arg | callee: (ram, 0x4aa440, 8) |
| call_arg | callee: (ram, 0x59acd0, 8) |
| return | ['(const, 0x0, 4)'] |
| return | ['(const, 0x0, 4)'] |
| return | ['(const, 0x0, 4)'] |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_006de240["FUN_006de240"]
    FUN_006bd090_caller["FUN_006bd090"]
    FUN_006bd090_caller --> FUN_006de240
    FUN_006aab58_caller["FUN_006aab58"]
    FUN_006aab58_caller --> FUN_006de240
    FUN_0059bcf0_callee["FUN_0059bcf0"]
    FUN_006de240 -->|"call"| FUN_0059bcf0_callee
    thunk_FUN_004019fc_callee["thunk_FUN_004019fc"]
    FUN_006de240 -->|"call"| thunk_FUN_004019fc_callee
    FUN_0059bbc0_callee["FUN_0059bbc0"]
    FUN_006de240 -->|"call"| FUN_0059bbc0_callee
    FUN_00509760_callee["FUN_00509760"]
    FUN_006de240 -->|"call"| FUN_00509760_callee
    FUN_0041bd90_callee["FUN_0041bd90"]
    FUN_006de240 -->|"call"| FUN_0041bd90_callee
    FUN_0059c890_callee["FUN_0059c890"]
    FUN_006de240 -->|"call"| FUN_0059c890_callee
    FUN_006eb690_callee["FUN_006eb690"]
    FUN_006de240 -->|"call"| FUN_006eb690_callee
    FUN_0059c890_callee["FUN_0059c890"]
    FUN_006de240 -->|"call"| FUN_0059c890_callee
    FUN_006eb690_callee["FUN_006eb690"]
    FUN_006de240 -->|"call"| FUN_006eb690_callee
    _rand_callee["_rand"]
    FUN_006de240 -->|"call"| _rand_callee
    FUN_004082c0_callee["FUN_004082c0"]
    FUN_006de240 -->|"call"| FUN_004082c0_callee
    FUN_004ab290_callee["FUN_004ab290"]
    FUN_006de240 -->|"call"| FUN_004ab290_callee
    FUN_004aa440_callee["FUN_004aa440"]
    FUN_006de240 -->|"call"| FUN_004aa440_callee
    FUN_004aa440_callee["FUN_004aa440"]
    FUN_006de240 -->|"call"| FUN_004aa440_callee
    _rand_callee["_rand"]
    FUN_006de240 -->|"call"| _rand_callee
    FUN_004aa440_callee["FUN_004aa440"]
    FUN_006de240 -->|"call"| FUN_004aa440_callee
    FUN_0059acd0_callee["FUN_0059acd0"]
    FUN_006de240 -->|"call"| FUN_0059acd0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_006bd090` | `—` | `0x6bd090` |
| `FUN_006aab58` | `—` | `0x6aab58` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0059bcf0` | `—` | `0x59bcf0` | `0x6de32d` | No | No |  |
| `thunk_FUN_004019fc` | `—` | `0x6b7150` | `0x6de35c` | No | Yes | FUN_004019fc |
| `FUN_0059bbc0` | `—` | `0x59bbc0` | `0x6de36f` | No | No |  |
| `FUN_00509760` | `—` | `0x509760` | `0x6de3f1` | No | No |  |
| `FUN_0041bd90` | `—` | `0x41bd90` | `0x6de455` | No | No |  |
| `FUN_0059c890` | `—` | `0x59c890` | `0x6de4aa` | No | No |  |
| `FUN_006eb690` | `—` | `0x6eb690` | `0x6de4e0` | No | No |  |
| `FUN_0059c890` | `—` | `0x59c890` | `0x6de516` | No | No |  |
| `FUN_006eb690` | `—` | `0x6eb690` | `0x6de543` | No | No |  |
| `_rand` | `—` | `0x821b1e` | `0x6de56d` | No | No |  |
| `FUN_004082c0` | `—` | `0x4082c0` | `0x6de5ab` | No | No |  |
| `FUN_004ab290` | `—` | `0x4ab290` | `0x6de629` | No | No |  |
| `FUN_004aa440` | `—` | `0x4aa440` | `0x6de6a0` | No | No |  |
| `FUN_004aa440` | `—` | `0x4aa440` | `0x6de716` | No | No |  |
| `_rand` | `—` | `0x821b1e` | `0x6de73f` | No | No |  |
| `FUN_004aa440` | `—` | `0x4aa440` | `0x6de825` | No | No |  |
| `FUN_0059acd0` | `—` | `0x59acd0` | `0x6de841` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6bd3ff` | FUN_006bd090 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ab344` | FUN_006aab58 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffdff000` | — | FUN_006de240 | — | READ | Yes | Yes |
