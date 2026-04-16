# Function: `FUN_00426350`

| Property | Value |
| -------- | ----- |
| **Address** | `0x426350` |
| **Signature** | `undefined FUN_00426350(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 54 | **Edges:** 87

```mermaid
flowchart TD
    BB0["Block 0\n0x426350\n0x42636e"]
    BB1["Block 1\n0x426370\n0x42637e"]
    BB2["Block 2\n0x426384\n0x42638c"]
    BB3["Block 3\n0x42638e\n0x426394"]
    BB4["Block 4\n0x42639a\n0x42639c"]
    BB5["Block 5\n0x42639e\n0x4263a4"]
    BB6["Block 6\n0x4263aa\n0x4263b3"]
    BB7["Block 7\n0x4263b5\n0x4263bc"]
    BB8["Block 8\n0x4263c2\n0x4263c4"]
    BB9["Block 9\n0x4263c6\n0x4263cf"]
    BB10["Block 10\n0x4263d1\n0x4263da"]
    BB11["Block 11\n0x4263dc\n0x4263e8"]
    BB12["Block 12\n0x4263ee\n0x4263f6"]
    BB13["Block 13\n0x4263f8\n0x4263fa"]
    BB14["Block 14\n0x4263fc\n0x4263fe"]
    BB15["Block 15\n0x426400\n0x426402"]
    BB16["Block 16\n0x426404\n0x426406"]
    BB17["Block 17\n0x426408\n0x42640a"]
    BB18["Block 18\n0x42640c\n0x426412"]
    BB19["Block 19\n0x426418\n0x426421"]
    BB20["Block 20\n0x426423\n0x426423"]
    BB21["Block 21\n0x426426\n0x42642e"]
    BB22["Block 22\n0x426430\n0x426430"]
    BB23["Block 23\n0x426433\n0x426440"]
    BB24["Block 24\n0x426442\n0x426442"]
    BB25["Block 25\n0x426445\n0x42644a"]
    BB26["Block 26\n0x42644c\n0x42644c"]
    BB27["Block 27\n0x42644f\n0x426470"]
    BB28["Block 28\n0x426476\n0x4264a8"]
    BB29["Block 29\n0x4264b5\n0x4264b8"]
    BB30["Block 30\n0x4264aa\n0x4264b3"]
    BB31["Block 31\n0x4264be\n0x426585"]
    BB32["Block 32\n0x426592\n0x426594"]
    BB33["Block 33\n0x426587\n0x426590"]
    BB34["Block 34\n0x42659a\n0x426672"]
    BB35["Block 35\n0x42667f\n0x426682"]
    BB36["Block 36\n0x426674\n0x42667d"]
    BB37["Block 37\n0x426688\n0x42674b"]
    BB38["Block 38\n0x426758\n0x42675a"]
    BB39["Block 39\n0x42674d\n0x426756"]
    BB40["Block 40\n0x426760\n0x426823"]
    BB41["Block 41\n0x426825\n0x426825"]
    BB42["Block 42\n0x42682a\n0x42684d"]
    BB43["Block 43\n0x426851\n0x4268a0"]
    BB44["Block 44\n0x4268a2\n0x4268b8"]
    BB45["Block 45\n0x4268ba\n0x4268c2"]
    BB46["Block 46\n0x4268c6\n0x4268c9"]
    BB47["Block 47\n0x4268cb\n0x4268d2"]
    BB48["Block 48\n0x4268d4\n0x426923"]
    BB49["Block 49\n0x426925\n0x42693b"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB8
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB8
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB12
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB12
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB12
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB18
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB18
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB18
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB18
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB17 -->|"branch false"| BB18
    BB17 -->|"branch true"| BB19
    BB18 -->|"branch true"| BB19
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB20
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"branch false"| BB23
    BB21 -->|"branch true"| BB22
    BB22 -->|"fallthrough"| BB23
    BB23 -->|"branch false"| BB25
    BB23 -->|"branch true"| BB24
    BB24 -->|"fallthrough"| BB25
    BB25 -->|"branch false"| BB27
    BB25 -->|"branch true"| BB26
    BB26 -->|"fallthrough"| BB27
    BB27 -->|"branch true"| BB28
    BB28 -->|"branch false"| BB30
    BB28 -->|"branch true"| BB29
    BB29 -->|"fallthrough"| BB31
    BB30 -->|"fallthrough"| BB31
    BB31 -->|"branch false"| BB33
    BB31 -->|"branch true"| BB32
    BB32 -->|"fallthrough"| BB34
    BB33 -->|"fallthrough"| BB34
    BB34 -->|"branch false"| BB36
    BB34 -->|"branch true"| BB35
    BB35 -->|"fallthrough"| BB37
    BB36 -->|"fallthrough"| BB37
    BB37 -->|"branch false"| BB39
    BB37 -->|"branch true"| BB38
    BB38 -->|"fallthrough"| BB40
    BB39 -->|"fallthrough"| BB40
    BB40 -->|"branch false"| BB42
    BB40 -->|"branch true"| BB41
    BB41 -->|"fallthrough"| BB42
    BB42 -->|"fallthrough"| BB43
    BB43 -->|"branch false"| BB44
    BB43 -->|"branch true"| BB47
    BB44 -->|"branch false"| BB46
    BB44 -->|"branch true"| BB45
    BB45 -->|"fallthrough"| BB46
    BB46 -->|"branch false"| BB47
    BB46 -->|"branch true"| BB43
    BB47 -->|"fallthrough"| BB48
    BB48 -->|"branch true"| BB49
    MORE["... 4 more blocks not shown"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x426350 | 0x42636e | 0 | 2 |
| 1 | 0x426370 | 0x42637e | 1 | 2 |
| 2 | 0x426384 | 0x42638c | 2 | 2 |
| 3 | 0x42638e | 0x426394 | 1 | 2 |
| 4 | 0x42639a | 0x42639c | 2 | 2 |
| 5 | 0x42639e | 0x4263a4 | 1 | 2 |
| 6 | 0x4263aa | 0x4263b3 | 1 | 2 |
| 7 | 0x4263b5 | 0x4263bc | 1 | 2 |
| 8 | 0x4263c2 | 0x4263c4 | 3 | 2 |
| 9 | 0x4263c6 | 0x4263cf | 1 | 2 |
| 10 | 0x4263d1 | 0x4263da | 1 | 2 |
| 11 | 0x4263dc | 0x4263e8 | 1 | 2 |
| 12 | 0x4263ee | 0x4263f6 | 4 | 2 |
| 13 | 0x4263f8 | 0x4263fa | 1 | 2 |
| 14 | 0x4263fc | 0x4263fe | 1 | 2 |
| 15 | 0x426400 | 0x426402 | 1 | 2 |
| 16 | 0x426404 | 0x426406 | 1 | 2 |
| 17 | 0x426408 | 0x42640a | 1 | 2 |
| 18 | 0x42640c | 0x426412 | 6 | 2 |
| 19 | 0x426418 | 0x426421 | 2 | 2 |
| 20 | 0x426423 | 0x426423 | 1 | 1 |
| 21 | 0x426426 | 0x42642e | 2 | 2 |
| 22 | 0x426430 | 0x426430 | 1 | 1 |
| 23 | 0x426433 | 0x426440 | 2 | 2 |
| 24 | 0x426442 | 0x426442 | 1 | 1 |
| 25 | 0x426445 | 0x42644a | 2 | 2 |
| 26 | 0x42644c | 0x42644c | 1 | 1 |
| 27 | 0x42644f | 0x426470 | 2 | 2 |
| 28 | 0x426476 | 0x4264a8 | 1 | 2 |
| 29 | 0x4264b5 | 0x4264b8 | 1 | 1 |
| 30 | 0x4264aa | 0x4264b3 | 1 | 1 |
| 31 | 0x4264be | 0x426585 | 2 | 2 |
| 32 | 0x426592 | 0x426594 | 1 | 1 |
| 33 | 0x426587 | 0x426590 | 1 | 1 |
| 34 | 0x42659a | 0x426672 | 2 | 2 |
| 35 | 0x42667f | 0x426682 | 1 | 1 |
| 36 | 0x426674 | 0x42667d | 1 | 1 |
| 37 | 0x426688 | 0x42674b | 2 | 2 |
| 38 | 0x426758 | 0x42675a | 1 | 1 |
| 39 | 0x42674d | 0x426756 | 1 | 1 |
| 40 | 0x426760 | 0x426823 | 2 | 2 |
| 41 | 0x426825 | 0x426825 | 1 | 1 |
| 42 | 0x42682a | 0x42684d | 2 | 1 |
| 43 | 0x426851 | 0x4268a0 | 2 | 2 |
| 44 | 0x4268a2 | 0x4268b8 | 1 | 2 |
| 45 | 0x4268ba | 0x4268c2 | 1 | 1 |
| 46 | 0x4268c6 | 0x4268c9 | 2 | 2 |
| 47 | 0x4268cb | 0x4268d2 | 2 | 1 |
| 48 | 0x4268d4 | 0x426923 | 2 | 2 |
| 49 | 0x426925 | 0x42693b | 1 | 2 |
| 50 | 0x42693d | 0x426945 | 1 | 1 |
| 51 | 0x426949 | 0x42694c | 2 | 2 |
| 52 | 0x42694e | 0x426958 | 1 | 0 |
| 53 | 0x42695c | 0x426965 | 8 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar6` | local | 4 |
| `fStack_40` | local | 14 |
| `fStack_44` | local | 16 |
| `fStack_48` | local | 14 |
| `fStack_50` | local | 6 |
| `fStack_58` | local | 13 |
| `fStack_5c` | local | 12 |
| `fStack_60` | local | 14 |
| `fStack_64` | local | 12 |
| `fStack_68` | local | 10 |
| `fStack_6c` | local | 10 |
| `fStack_70` | local | 12 |
| `fStack_74` | local | 14 |
| `fStack_78` | local | 14 |
| `fStack_7c` | local | 16 |
| `fVar1` | local | 1 |
| `fVar3` | local | 2 |
| `fVar4` | local | 4 |
| `fVar5` | local | 1 |
| `iVar11` | local | 3 |
| `iVar7` | local | 8 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |
| `pfVar10` | local | 4 |
| `pfVar2` | local | 1 |
| `pfVar9` | local | 14 |
| `puVar8` | local | 4 |
| `uStack_10` | local | 6 |
| `uStack_14` | local | 6 |
| `uStack_18` | local | 6 |
| `uStack_1c` | local | 10 |
| `uStack_20` | local | 10 |
| `uStack_24` | local | 10 |
| `uStack_28` | local | 8 |
| `uStack_2c` | local | 8 |
| `uStack_30` | local | 8 |
| `uStack_34` | local | 12 |
| `uStack_38` | local | 12 |
| `uStack_3c` | local | 12 |
| `uStack_4c` | local | 6 |
| `uStack_54` | local | 6 |
| `uStack_84` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |
| parameter | param_2 | int |
| parameter | param_3 | float * |
| parameter | param_4 | float * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x56e0d0, 8) |
| call_arg | callee: (ram, 0x59c890, 8) |
| call_arg | callee: (ram, 0x59c790, 8) |
| call_arg | callee: (ram, 0x59c890, 8) |
| call_arg | callee: (ram, 0x59c790, 8) |
| call_arg | callee: (ram, 0x59c890, 8) |
| call_arg | callee: (ram, 0x59c790, 8) |
| call_arg | callee: (ram, 0x59c890, 8) |
| call_arg | callee: (ram, 0x59c790, 8) |
| call_arg | callee: (ram, 0x421a50, 8) |
| global_write | addr: (stack, 0xc, 4) |
| global_write | addr: (stack, 0xc, 4) |
| call_arg | callee: (ram, 0x421a50, 8) |
| global_write | addr: (stack, 0x10, 4) |
| global_write | addr: (stack, 0x10, 4) |
| return | ['(const, 0x0, 4)'] |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00426350["FUN_00426350"]
    FUN_0042d680_caller["FUN_0042d680"]
    FUN_0042d680_caller --> FUN_00426350
    FUN_0056e0d0_callee["FUN_0056e0d0"]
    FUN_00426350 -->|"call"| FUN_0056e0d0_callee
    FUN_0059c890_callee["FUN_0059c890"]
    FUN_00426350 -->|"call"| FUN_0059c890_callee
    FUN_0059c790_callee["FUN_0059c790"]
    FUN_00426350 -->|"call"| FUN_0059c790_callee
    FUN_0059c890_callee["FUN_0059c890"]
    FUN_00426350 -->|"call"| FUN_0059c890_callee
    FUN_0059c790_callee["FUN_0059c790"]
    FUN_00426350 -->|"call"| FUN_0059c790_callee
    FUN_0059c890_callee["FUN_0059c890"]
    FUN_00426350 -->|"call"| FUN_0059c890_callee
    FUN_0059c790_callee["FUN_0059c790"]
    FUN_00426350 -->|"call"| FUN_0059c790_callee
    FUN_0059c890_callee["FUN_0059c890"]
    FUN_00426350 -->|"call"| FUN_0059c890_callee
    FUN_0059c790_callee["FUN_0059c790"]
    FUN_00426350 -->|"call"| FUN_0059c790_callee
    FUN_00421a50_callee["FUN_00421a50"]
    FUN_00426350 -->|"call"| FUN_00421a50_callee
    FUN_00421a50_callee["FUN_00421a50"]
    FUN_00426350 -->|"call"| FUN_00421a50_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0042d680` | `—` | `0x42d680` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0056e0d0` | `—` | `0x56e0d0` | `0x426374` | No | No |  |
| `FUN_0059c890` | `—` | `0x59c890` | `0x4264db` | No | No |  |
| `FUN_0059c790` | `—` | `0x59c790` | `0x426538` | No | No |  |
| `FUN_0059c890` | `—` | `0x59c890` | `0x4265ab` | No | No |  |
| `FUN_0059c790` | `—` | `0x59c790` | `0x42660f` | No | No |  |
| `FUN_0059c890` | `—` | `0x59c890` | `0x4266a1` | No | No |  |
| `FUN_0059c790` | `—` | `0x59c790` | `0x4266fe` | No | No |  |
| `FUN_0059c890` | `—` | `0x59c890` | `0x426771` | No | No |  |
| `FUN_0059c790` | `—` | `0x59c790` | `0x4267db` | No | No |  |
| `FUN_00421a50` | `—` | `0x421a50` | `0x426896` | No | No |  |
| `FUN_00421a50` | `—` | `0x421a50` | `0x426919` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x42d7bd` | FUN_0042d680 | — | UNCONDITIONAL_CALL | Yes | Yes |
