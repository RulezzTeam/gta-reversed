# Function: `FUN_006060a0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6060a0` |
| **Signature** | `undefined FUN_006060a0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 78 | **Edges:** 113

```mermaid
flowchart TD
    BB0["Block 0\n0x6060a0\n0x6060bf"]
    BB1["Block 1\n0x6060c5\n0x6060d5"]
    BB2["Block 2\n0x6060db\n0x6060eb"]
    BB3["Block 3\n0x6060ed\n0x6060f9"]
    BB4["Block 4\n0x606113\n0x60611d"]
    BB5["Block 5\n0x60611f\n0x606134"]
    BB6["Block 6\n0x606561\n0x606570"]
    BB7["Block 7\n0x60613a\n0x60613f"]
    BB8["Block 8\n0x606141\n0x606149"]
    BB9["Block 9\n0x60614d\n0x606163"]
    BB10["Block 10\n0x606169\n0x60617f"]
    BB11["Block 11\n0x606186\n0x606186"]
    BB12["Block 12\n0x606181\n0x606184"]
    BB13["Block 13\n0x606189\n0x6061b2"]
    BB14["Block 14\n0x6061f0\n0x6061f0"]
    BB15["Block 15\n0x6061b4\n0x6061b9"]
    BB16["Block 16\n0x6061c0\n0x6061c0"]
    BB17["Block 17\n0x6061bb\n0x6061be"]
    BB18["Block 18\n0x6061c3\n0x6061ee"]
    BB19["Block 19\n0x6061f8\n0x6061fd"]
    BB20["Block 20\n0x606204\n0x606204"]
    BB21["Block 21\n0x6061ff\n0x606202"]
    BB22["Block 22\n0x606207\n0x606231"]
    BB23["Block 23\n0x60626e\n0x60626e"]
    BB24["Block 24\n0x606233\n0x606238"]
    BB25["Block 25\n0x60623f\n0x60623f"]
    BB26["Block 26\n0x60623a\n0x60623d"]
    BB27["Block 27\n0x606242\n0x60626c"]
    BB28["Block 28\n0x606270\n0x606275"]
    BB29["Block 29\n0x60627c\n0x60627c"]
    BB30["Block 30\n0x606277\n0x60627a"]
    BB31["Block 31\n0x60627f\n0x6062ad"]
    BB32["Block 32\n0x6062eb\n0x6062eb"]
    BB33["Block 33\n0x6062af\n0x6062b4"]
    BB34["Block 34\n0x6062bb\n0x6062bb"]
    BB35["Block 35\n0x6062b6\n0x6062b9"]
    BB36["Block 36\n0x6062be\n0x6062e9"]
    BB37["Block 37\n0x6062ef\n0x6062f4"]
    BB38["Block 38\n0x6062fb\n0x6062fb"]
    BB39["Block 39\n0x6062f6\n0x6062f9"]
    BB40["Block 40\n0x6062fe\n0x606328"]
    BB41["Block 41\n0x606367\n0x606367"]
    BB42["Block 42\n0x60632a\n0x60632f"]
    BB43["Block 43\n0x606336\n0x606336"]
    BB44["Block 44\n0x606331\n0x606334"]
    BB45["Block 45\n0x606339\n0x606365"]
    BB46["Block 46\n0x606375\n0x606375"]
    BB47["Block 47\n0x606380\n0x606388"]
    BB48["Block 48\n0x60638a\n0x60639e"]
    BB49["Block 49\n0x6063a0\n0x6063ad"]
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB7
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB13
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB19
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB18
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB20
    BB20 -->|"fallthrough"| BB22
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"branch false"| BB24
    BB22 -->|"branch true"| BB23
    BB23 -->|"fallthrough"| BB28
    BB24 -->|"branch false"| BB26
    BB24 -->|"branch true"| BB25
    BB25 -->|"fallthrough"| BB27
    BB26 -->|"fallthrough"| BB27
    BB27 -->|"fallthrough"| BB28
    BB28 -->|"branch false"| BB30
    BB28 -->|"branch true"| BB29
    BB29 -->|"fallthrough"| BB31
    BB30 -->|"fallthrough"| BB31
    BB31 -->|"branch false"| BB32
    BB31 -->|"branch true"| BB33
    BB32 -->|"fallthrough"| BB37
    BB33 -->|"branch false"| BB35
    BB33 -->|"branch true"| BB34
    BB34 -->|"fallthrough"| BB36
    BB35 -->|"fallthrough"| BB36
    BB36 -->|"fallthrough"| BB37
    BB37 -->|"branch false"| BB39
    BB37 -->|"branch true"| BB38
    BB38 -->|"fallthrough"| BB40
    BB39 -->|"fallthrough"| BB40
    BB40 -->|"branch false"| BB41
    BB40 -->|"branch true"| BB42
    BB41 -->|"fallthrough"| BB46
    BB42 -->|"branch false"| BB44
    BB42 -->|"branch true"| BB43
    BB43 -->|"fallthrough"| BB45
    BB44 -->|"fallthrough"| BB45
    BB45 -->|"fallthrough"| BB46
    BB46 -->|"branch true"| BB47
    BB47 -->|"branch true"| BB48
    BB48 -->|"fallthrough"| BB49
    MORE["... 28 more blocks not shown"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6060a0 | 0x6060bf | 0 | 2 |
| 1 | 0x6060c5 | 0x6060d5 | 1 | 2 |
| 2 | 0x6060db | 0x6060eb | 1 | 2 |
| 3 | 0x6060ed | 0x6060f9 | 1 | 2 |
| 4 | 0x606113 | 0x60611d | 2 | 2 |
| 5 | 0x60611f | 0x606134 | 1 | 2 |
| 6 | 0x606561 | 0x606570 | 1 | 0 |
| 7 | 0x60613a | 0x60613f | 2 | 2 |
| 8 | 0x606141 | 0x606149 | 1 | 1 |
| 9 | 0x60614d | 0x606163 | 2 | 2 |
| 10 | 0x606169 | 0x60617f | 1 | 2 |
| 11 | 0x606186 | 0x606186 | 1 | 1 |
| 12 | 0x606181 | 0x606184 | 1 | 1 |
| 13 | 0x606189 | 0x6061b2 | 2 | 2 |
| 14 | 0x6061f0 | 0x6061f0 | 1 | 1 |
| 15 | 0x6061b4 | 0x6061b9 | 1 | 2 |
| 16 | 0x6061c0 | 0x6061c0 | 1 | 1 |
| 17 | 0x6061bb | 0x6061be | 1 | 1 |
| 18 | 0x6061c3 | 0x6061ee | 2 | 1 |
| 19 | 0x6061f8 | 0x6061fd | 2 | 2 |
| 20 | 0x606204 | 0x606204 | 1 | 1 |
| 21 | 0x6061ff | 0x606202 | 1 | 1 |
| 22 | 0x606207 | 0x606231 | 2 | 2 |
| 23 | 0x60626e | 0x60626e | 1 | 1 |
| 24 | 0x606233 | 0x606238 | 1 | 2 |
| 25 | 0x60623f | 0x60623f | 1 | 1 |
| 26 | 0x60623a | 0x60623d | 1 | 1 |
| 27 | 0x606242 | 0x60626c | 2 | 1 |
| 28 | 0x606270 | 0x606275 | 2 | 2 |
| 29 | 0x60627c | 0x60627c | 1 | 1 |
| 30 | 0x606277 | 0x60627a | 1 | 1 |
| 31 | 0x60627f | 0x6062ad | 2 | 2 |
| 32 | 0x6062eb | 0x6062eb | 1 | 1 |
| 33 | 0x6062af | 0x6062b4 | 1 | 2 |
| 34 | 0x6062bb | 0x6062bb | 1 | 1 |
| 35 | 0x6062b6 | 0x6062b9 | 1 | 1 |
| 36 | 0x6062be | 0x6062e9 | 2 | 1 |
| 37 | 0x6062ef | 0x6062f4 | 2 | 2 |
| 38 | 0x6062fb | 0x6062fb | 1 | 1 |
| 39 | 0x6062f6 | 0x6062f9 | 1 | 1 |
| 40 | 0x6062fe | 0x606328 | 2 | 2 |
| 41 | 0x606367 | 0x606367 | 1 | 1 |
| 42 | 0x60632a | 0x60632f | 1 | 2 |
| 43 | 0x606336 | 0x606336 | 1 | 1 |
| 44 | 0x606331 | 0x606334 | 1 | 1 |
| 45 | 0x606339 | 0x606365 | 2 | 1 |
| 46 | 0x606375 | 0x606375 | 3 | 2 |
| 47 | 0x606380 | 0x606388 | 1 | 2 |
| 48 | 0x60638a | 0x60639e | 1 | 1 |
| 49 | 0x6063a0 | 0x6063ad | 2 | 2 |
| 50 | 0x6063af | 0x6063af | 1 | 1 |
| 51 | 0x6063b4 | 0x6063bb | 2 | 2 |
| 52 | 0x6063bd | 0x6063bd | 1 | 1 |
| 53 | 0x6063c2 | 0x6063fb | 2 | 2 |
| 54 | 0x606401 | 0x60640c | 2 | 1 |
| 55 | 0x606412 | 0x60641f | 1 | 1 |
| 56 | 0x606424 | 0x606430 | 2 | 2 |
| 57 | 0x606432 | 0x606437 | 1 | 2 |
| 58 | 0x606439 | 0x60643d | 1 | 1 |
| 59 | 0x606440 | 0x606443 | 2 | 2 |
| 60 | 0x606445 | 0x606449 | 1 | 2 |
| 61 | 0x60644b | 0x60645b | 1 | 2 |
| 62 | 0x60645d | 0x606463 | 3 | 1 |
| 63 | 0x606468 | 0x60647d | 3 | 2 |
| 64 | 0x60647f | 0x6064a0 | 1 | 2 |
| 65 | 0x6064a6 | 0x6064ad | 1 | 2 |
| 66 | 0x6064af | 0x6064b2 | 1 | 2 |
| 67 | 0x6064b8 | 0x6064bc | 2 | 2 |
| 68 | 0x606519 | 0x606545 | 1 | 2 |
| 69 | 0x606547 | 0x60654a | 1 | 1 |
| 70 | 0x6064be | 0x6064c9 | 1 | 2 |
| 71 | 0x606561 | 0x606570 | 1 | 0 |
| 72 | 0x6064cf | 0x606503 | 1 | 2 |
| 73 | 0x606505 | 0x606508 | 1 | 1 |
| 74 | 0x60650b | 0x606517 | 2 | 1 |
| 75 | 0x606551 | 0x606559 | 3 | 1 |
| 76 | 0x6060fb | 0x60610e | 1 | 1 |
| 77 | 0x606561 | 0x606570 | 7 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `appuStack_4c` | local | 42 |
| `cVar1` | local | 1 |
| `iStack_5c` | local | 3 |
| `iVar3` | local | 21 |
| `iVar8` | local | 1 |
| `iVar9` | local | 3 |
| `in_ECX` | local | 1 |
| `param_1` | param | 47 |
| `pfVar4` | local | 12 |
| `piVar2` | local | 1 |
| `puStack_8` | local | 42 |
| `puVar11` | local | 3 |
| `puVar12` | local | 3 |
| `pvStack_c` | local | 43 |
| `uStack_4` | local | 44 |
| `uStack_50` | local | 43 |
| `uStack_54` | local | 21 |
| `uStack_58` | local | 3 |
| `uVar10` | local | 3 |
| `uVar5` | local | 7 |
| `uVar6` | local | 1 |
| `uVar7` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x681720, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x100004c2, 4) |
| global_write | addr: (unique, 0x100003b2, 4) |
| global_write | addr: (unique, 0x100003b6, 4) |
| global_write | addr: (unique, 0x100003ba, 4) |
| global_write | addr: (unique, 0x100003be, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x10000416, 4) |
| global_write | addr: (unique, 0x100003c2, 4) |
| global_write | addr: (unique, 0x100003c6, 4) |
| global_write | addr: (unique, 0x100003ca, 4) |
| global_write | addr: (unique, 0x100003ce, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x1000041a, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x1000042a, 4) |
| global_write | addr: (unique, 0x100003d2, 4) |
| global_write | addr: (unique, 0x100003d6, 4) |
| global_write | addr: (unique, 0x100003da, 4) |
| global_write | addr: (unique, 0x100003de, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x5fff90, 8) |
| call_arg | callee: (ram, 0x8219f0, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x8219f0, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x8219f0, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x8219f0, 8) |

## Call Graph

```mermaid
flowchart LR
    FUN_006060a0["FUN_006060a0"]
    FUN_00607e30_caller["FUN_00607e30"]
    FUN_00607e30_caller --> FUN_006060a0
    FUN_00681720_callee["FUN_00681720"]
    FUN_006060a0 -->|"call"| FUN_00681720_callee
    None_callee[""]
    FUN_006060a0 --->|"indirect"| None_callee
    FUN_005fff90_callee["FUN_005fff90"]
    FUN_006060a0 -->|"call"| FUN_005fff90_callee
    FUN_008219f0_callee["FUN_008219f0"]
    FUN_006060a0 -->|"call"| FUN_008219f0_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_006060a0 -->|"call"| FUN_00821b40_callee
    FUN_008219f0_callee["FUN_008219f0"]
    FUN_006060a0 -->|"call"| FUN_008219f0_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_006060a0 -->|"call"| FUN_00821b40_callee
    FUN_008219f0_callee["FUN_008219f0"]
    FUN_006060a0 -->|"call"| FUN_008219f0_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_006060a0 -->|"call"| FUN_00821b40_callee
    FUN_008219f0_callee["FUN_008219f0"]
    FUN_006060a0 -->|"call"| FUN_008219f0_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_006060a0 -->|"call"| FUN_00821b40_callee
    FUN_008219f0_callee["FUN_008219f0"]
    FUN_006060a0 -->|"call"| FUN_008219f0_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_006060a0 -->|"call"| FUN_00821b40_callee
    FUN_008219f0_callee["FUN_008219f0"]
    FUN_006060a0 -->|"call"| FUN_008219f0_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_006060a0 -->|"call"| FUN_00821b40_callee
    FUN_008219f0_callee["FUN_008219f0"]
    FUN_006060a0 -->|"call"| FUN_008219f0_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_006060a0 -->|"call"| FUN_00821b40_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00607e30` | `—` | `0x607e30` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00681720` | `—` | `0x681720` | `0x6060e4` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x6060f1` | Yes | No |  |
| `FUN_005fff90` | `—` | `0x5fff90` | `0x606175` | No | No |  |
| `FUN_008219f0` | `—` | `0x8219f0` | `0x6061a3` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x6061ab` | No | No |  |
| `FUN_008219f0` | `—` | `0x8219f0` | `0x6061dd` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x6061e5` | No | No |  |
| `FUN_008219f0` | `—` | `0x8219f0` | `0x606222` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x60622a` | No | No |  |
| `FUN_008219f0` | `—` | `0x8219f0` | `0x60625d` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x606265` | No | No |  |
| `FUN_008219f0` | `—` | `0x8219f0` | `0x606299` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x6062a1` | No | No |  |
| `FUN_008219f0` | `—` | `0x8219f0` | `0x6062d8` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x6062e0` | No | No |  |
| `FUN_008219f0` | `—` | `0x8219f0` | `0x606319` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x606321` | No | No |  |
| `FUN_008219f0` | `—` | `0x8219f0` | `0x606354` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x60635c` | No | No |  |
| `FUN_006034b0` | `—` | `0x6034b0` | `0x6063d2` | No | No |  |
| `FUN_006034b0` | `—` | `0x6034b0` | `0x6063ef` | No | No |  |
| `FUN_005fe960` | `—` | `0x5fe960` | `0x606454` | No | No |  |
| `FUN_005fffd0` | `—` | `0x5fffd0` | `0x606463` | No | No |  |
| `FUN_00600180` | `—` | `0x600180` | `0x606495` | No | No |  |
| `FUN_00603570` | `—` | `0x603570` | `0x6064bf` | No | No |  |
| `FUN_004af350` | `—` | `0x4af350` | `0x6064d7` | No | No |  |
| `FUN_004ab420` | `—` | `0x4ab420` | `0x6064fc` | No | No |  |
| `FUN_004af350` | `—` | `0x4af350` | `0x606521` | No | No |  |
| `FUN_004ab420` | `—` | `0x4ab420` | `0x60653e` | No | No |  |
| `FUN_004af400` | `—` | `0x4af400` | `0x606559` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x607eb1` | FUN_00607e30 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffdff000` | — | FUN_006060a0 | — | READ | Yes | Yes |
