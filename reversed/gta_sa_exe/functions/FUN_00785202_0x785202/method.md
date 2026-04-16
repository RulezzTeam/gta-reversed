# Function: `FUN_00785202`

| Property | Value |
| -------- | ----- |
| **Address** | `0x785202` |
| **Signature** | `undefined FUN_00785202(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 70 | **Edges:** 110

```mermaid
flowchart TD
    BB0["Block 0\n0x785202\n0x785228"]
    BB1["Block 1\n0x78522e\n0x785236"]
    BB2["Block 2\n0x785390\n0x785390"]
    BB3["Block 3\n0x78523c\n0x785242"]
    BB4["Block 4\n0x785248\n0x78524e"]
    BB5["Block 5\n0x785385\n0x785388"]
    BB6["Block 6\n0x785254\n0x78525a"]
    BB7["Block 7\n0x785329\n0x785335"]
    BB8["Block 8\n0x785337\n0x78533d"]
    BB9["Block 9\n0x78533f\n0x785345"]
    BB10["Block 10\n0x785347\n0x78534d"]
    BB11["Block 11\n0x78534f\n0x785355"]
    BB12["Block 12\n0x785357\n0x78535d"]
    BB13["Block 13\n0x785392\n0x785392"]
    BB14["Block 14\n0x785377\n0x785379"]
    BB15["Block 15\n0x78537b\n0x785381"]
    BB16["Block 16\n0x78536e\n0x785371"]
    BB17["Block 17\n0x785260\n0x785266"]
    BB18["Block 18\n0x78527f\n0x78528c"]
    BB19["Block 19\n0x7852e9\n0x7852ef"]
    BB20["Block 20\n0x7852f1\n0x7852f7"]
    BB21["Block 21\n0x7852f9\n0x7852ff"]
    BB22["Block 22\n0x785301\n0x785307"]
    BB23["Block 23\n0x785309\n0x78530f"]
    BB24["Block 24\n0x785311\n0x785317"]
    BB25["Block 25\n0x785319\n0x78531f"]
    BB26["Block 26\n0x785321\n0x785321"]
    BB27["Block 27\n0x78528e\n0x78528e"]
    BB28["Block 28\n0x7852e5\n0x7852e7"]
    BB29["Block 29\n0x785290\n0x785297"]
    BB30["Block 30\n0x7852cd\n0x7852d3"]
    BB31["Block 31\n0x7852d5\n0x7852db"]
    BB32["Block 32\n0x7852dd\n0x7852e3"]
    BB33["Block 33\n0x785299\n0x785299"]
    BB34["Block 34\n0x78529b\n0x7852a1"]
    BB35["Block 35\n0x7852c3\n0x7852c8"]
    BB36["Block 36\n0x7852a3\n0x7852a9"]
    BB37["Block 37\n0x7852ab\n0x7852b1"]
    BB38["Block 38\n0x7852b3\n0x7852b3"]
    BB39["Block 39\n0x7852b9\n0x7852b9"]
    BB40["Block 40\n0x7852bf\n0x7852c1"]
    BB41["Block 41\n0x785323\n0x785327"]
    BB42["Block 42\n0x785268\n0x78526e"]
    BB43["Block 43\n0x78535f\n0x785365"]
    BB44["Block 44\n0x785367\n0x78536a"]
    BB45["Block 45\n0x785394\n0x78539a"]
    BB46["Block 46\n0x78539c\n0x78539c"]
    BB47["Block 47\n0x78539f\n0x7853a2"]
    BB48["Block 48\n0x7853a4\n0x7853a4"]
    BB49["Block 49\n0x7853a7\n0x7853ac"]
    BB0 -->|"branch false"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB13
    BB3 -->|"branch false"| BB45
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB45
    BB6 -->|"branch false"| BB17
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB15
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB14
    BB9 -->|"branch false"| BB13
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB45
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB16
    BB12 -->|"branch true"| BB43
    BB13 -->|"fallthrough"| BB45
    BB14 -->|"fallthrough"| BB45
    BB15 -->|"branch false"| BB45
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB45
    BB17 -->|"branch false"| BB42
    BB17 -->|"branch true"| BB18
    BB18 -->|"branch false"| BB19
    BB18 -->|"branch true"| BB27
    BB19 -->|"branch false"| BB26
    BB19 -->|"branch true"| BB20
    BB20 -->|"branch false"| BB40
    BB20 -->|"branch true"| BB21
    BB21 -->|"branch false"| BB40
    BB21 -->|"branch true"| BB22
    BB22 -->|"branch false"| BB23
    BB22 -->|"branch true"| BB28
    BB23 -->|"branch false"| BB24
    BB23 -->|"branch true"| BB26
    BB24 -->|"branch false"| BB40
    BB24 -->|"branch true"| BB25
    BB25 -->|"fallthrough"| BB39
    BB26 -->|"fallthrough"| BB41
    BB27 -->|"branch false"| BB29
    BB27 -->|"branch true"| BB28
    BB28 -->|"fallthrough"| BB41
    BB29 -->|"branch false"| BB30
    BB29 -->|"branch true"| BB33
    BB30 -->|"branch false"| BB40
    BB30 -->|"branch true"| BB31
    BB31 -->|"branch false"| BB40
    BB31 -->|"branch true"| BB32
    BB32 -->|"fallthrough"| BB39
    BB33 -->|"branch false"| BB34
    BB33 -->|"branch true"| BB35
    BB34 -->|"branch false"| BB36
    BB34 -->|"branch true"| BB35
    BB35 -->|"fallthrough"| BB45
    BB36 -->|"branch false"| BB40
    BB36 -->|"branch true"| BB37
    BB37 -->|"branch false"| BB40
    BB37 -->|"branch true"| BB38
    BB38 -->|"fallthrough"| BB39
    BB39 -->|"branch false"| BB40
    BB39 -->|"branch true"| BB45
    BB40 -->|"fallthrough"| BB41
    BB41 -->|"fallthrough"| BB45
    BB42 -->|"branch false"| BB45
    BB42 -->|"branch true"| BB43
    BB43 -->|"branch false"| BB45
    BB43 -->|"branch true"| BB44
    BB44 -->|"fallthrough"| BB45
    BB45 -->|"branch false"| BB47
    BB45 -->|"branch true"| BB46
    BB46 -->|"fallthrough"| BB47
    BB47 -->|"branch false"| BB49
    BB47 -->|"branch true"| BB48
    BB48 -->|"fallthrough"| BB49
    MORE["... 20 more blocks not shown"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x785202 | 0x785228 | 0 | 2 |
| 1 | 0x78522e | 0x785236 | 1 | 2 |
| 2 | 0x785390 | 0x785390 | 1 | 1 |
| 3 | 0x78523c | 0x785242 | 1 | 2 |
| 4 | 0x785248 | 0x78524e | 1 | 2 |
| 5 | 0x785385 | 0x785388 | 1 | 1 |
| 6 | 0x785254 | 0x78525a | 1 | 2 |
| 7 | 0x785329 | 0x785335 | 1 | 2 |
| 8 | 0x785337 | 0x78533d | 1 | 2 |
| 9 | 0x78533f | 0x785345 | 1 | 2 |
| 10 | 0x785347 | 0x78534d | 1 | 2 |
| 11 | 0x78534f | 0x785355 | 1 | 2 |
| 12 | 0x785357 | 0x78535d | 1 | 2 |
| 13 | 0x785392 | 0x785392 | 3 | 1 |
| 14 | 0x785377 | 0x785379 | 1 | 1 |
| 15 | 0x78537b | 0x785381 | 1 | 2 |
| 16 | 0x78536e | 0x785371 | 2 | 1 |
| 17 | 0x785260 | 0x785266 | 1 | 2 |
| 18 | 0x78527f | 0x78528c | 1 | 2 |
| 19 | 0x7852e9 | 0x7852ef | 1 | 2 |
| 20 | 0x7852f1 | 0x7852f7 | 1 | 2 |
| 21 | 0x7852f9 | 0x7852ff | 1 | 2 |
| 22 | 0x785301 | 0x785307 | 1 | 2 |
| 23 | 0x785309 | 0x78530f | 1 | 2 |
| 24 | 0x785311 | 0x785317 | 1 | 2 |
| 25 | 0x785319 | 0x78531f | 1 | 1 |
| 26 | 0x785321 | 0x785321 | 2 | 1 |
| 27 | 0x78528e | 0x78528e | 1 | 2 |
| 28 | 0x7852e5 | 0x7852e7 | 2 | 1 |
| 29 | 0x785290 | 0x785297 | 1 | 2 |
| 30 | 0x7852cd | 0x7852d3 | 1 | 2 |
| 31 | 0x7852d5 | 0x7852db | 1 | 2 |
| 32 | 0x7852dd | 0x7852e3 | 1 | 1 |
| 33 | 0x785299 | 0x785299 | 1 | 2 |
| 34 | 0x78529b | 0x7852a1 | 1 | 2 |
| 35 | 0x7852c3 | 0x7852c8 | 2 | 1 |
| 36 | 0x7852a3 | 0x7852a9 | 1 | 2 |
| 37 | 0x7852ab | 0x7852b1 | 1 | 2 |
| 38 | 0x7852b3 | 0x7852b3 | 1 | 1 |
| 39 | 0x7852b9 | 0x7852b9 | 3 | 2 |
| 40 | 0x7852bf | 0x7852c1 | 8 | 1 |
| 41 | 0x785323 | 0x785327 | 3 | 1 |
| 42 | 0x785268 | 0x78526e | 1 | 2 |
| 43 | 0x78535f | 0x785365 | 2 | 2 |
| 44 | 0x785367 | 0x78536a | 1 | 1 |
| 45 | 0x785394 | 0x78539a | 13 | 2 |
| 46 | 0x78539c | 0x78539c | 1 | 1 |
| 47 | 0x78539f | 0x7853a2 | 2 | 2 |
| 48 | 0x7853a4 | 0x7853a4 | 1 | 1 |
| 49 | 0x7853a7 | 0x7853ac | 2 | 2 |
| 50 | 0x7853ae | 0x7853b3 | 1 | 2 |
| 51 | 0x7853b5 | 0x7853b7 | 1 | 2 |
| 52 | 0x7853b9 | 0x7853bb | 1 | 2 |
| 53 | 0x7853bd | 0x78543a | 4 | 0 |
| 54 | 0x7853c6 | 0x7853d8 | 2 | 2 |
| 55 | 0x7853da | 0x7853ec | 1 | 2 |
| 56 | 0x7853ee | 0x7853fc | 1 | 1 |
| 57 | 0x7853ff | 0x7853ff | 2 | 2 |
| 58 | 0x7853ff | 0x7853ff | 1 | 1 |
| 59 | 0x785401 | 0x785403 | 1 | 1 |
| 60 | 0x785406 | 0x785406 | 2 | 2 |
| 61 | 0x785406 | 0x785406 | 1 | 1 |
| 62 | 0x785408 | 0x785416 | 1 | 1 |
| 63 | 0x785419 | 0x785419 | 2 | 2 |
| 64 | 0x785419 | 0x785419 | 1 | 1 |
| 65 | 0x78541b | 0x78541d | 1 | 1 |
| 66 | 0x785420 | 0x785420 | 2 | 2 |
| 67 | 0x785420 | 0x785420 | 1 | 1 |
| 68 | 0x785422 | 0x78543a | 1 | 0 |
| 69 | 0x785432 | 0x78543a | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar7` | local | 4 |
| `iVar3` | local | 6 |
| `in_ECX` | local | 1 |
| `param_1` | param | 2 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |
| `puVar6` | local | 12 |
| `pvVar2` | local | 2 |
| `uVar1` | local | 11 |
| `uVar4` | local | 2 |
| `uVar5` | local | 11 |
| `uVar8` | local | 17 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_4 | int |
| parameter | param_1 | uint |
| parameter | param_3 | uint |
| parameter | param_2 | uint |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x4, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x82119a, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x82119a, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (register, 0x1c, 4) |
| global_write | addr: (unique, 0x1000021c, 4) |
| global_write | addr: (register, 0x1c, 4) |
| global_write | addr: (unique, 0x1000022c, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00785202["FUN_00785202"]
    FUN_007b1da3_caller["FUN_007b1da3"]
    FUN_007b1da3_caller --> FUN_00785202
    FUN_007a2caa_caller["FUN_007a2caa"]
    FUN_007a2caa_caller --> FUN_00785202
    FUN_0078d961_caller["FUN_0078d961"]
    FUN_0078d961_caller --> FUN_00785202
    FUN_0079e96a_caller["FUN_0079e96a"]
    FUN_0079e96a_caller --> FUN_00785202
    FUN_007ae7bb_caller["FUN_007ae7bb"]
    FUN_007ae7bb_caller --> FUN_00785202
    FUN_00784f82_caller["FUN_00784f82"]
    FUN_00784f82_caller --> FUN_00785202
    FUN_007a8ff5_caller["FUN_007a8ff5"]
    FUN_007a8ff5_caller --> FUN_00785202
    FUN_007a316c_caller["FUN_007a316c"]
    FUN_007a316c_caller --> FUN_00785202
    FUN_0079db62_caller["FUN_0079db62"]
    FUN_0079db62_caller --> FUN_00785202
    FUN_0079dd0a_caller["FUN_0079dd0a"]
    FUN_0079dd0a_caller --> FUN_00785202
    FUN_007adfe1_caller["FUN_007adfe1"]
    FUN_007adfe1_caller --> FUN_00785202
    FUN_007a4be2_caller["FUN_007a4be2"]
    FUN_007a4be2_caller --> FUN_00785202
    FUN_007adc15_caller["FUN_007adc15"]
    FUN_007adc15_caller --> FUN_00785202
    FUN_007a1394_caller["FUN_007a1394"]
    FUN_007a1394_caller --> FUN_00785202
    FUN_0079f184_caller["FUN_0079f184"]
    FUN_0079f184_caller --> FUN_00785202
    FUN_0079ef3f_caller["FUN_0079ef3f"]
    FUN_0079ef3f_caller --> FUN_00785202
    FUN_007aafef_caller["FUN_007aafef"]
    FUN_007aafef_caller --> FUN_00785202
    operator_new_callee["operator_new"]
    FUN_00785202 -->|"call"| operator_new_callee
    operator_new_callee["operator_new"]
    FUN_00785202 -->|"call"| operator_new_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_007b1da3` | `—` | `0x7b1da3` |
| `FUN_007a2caa` | `—` | `0x7a2caa` |
| `FUN_0078d961` | `—` | `0x78d961` |
| `FUN_0079e96a` | `—` | `0x79e96a` |
| `FUN_007ae7bb` | `—` | `0x7ae7bb` |
| `FUN_00784f82` | `—` | `0x784f82` |
| `FUN_007a8ff5` | `—` | `0x7a8ff5` |
| `FUN_007a316c` | `—` | `0x7a316c` |
| `FUN_0079db62` | `—` | `0x79db62` |
| `FUN_0079dd0a` | `—` | `0x79dd0a` |
| `FUN_007adfe1` | `—` | `0x7adfe1` |
| `FUN_007a4be2` | `—` | `0x7a4be2` |
| `FUN_007adc15` | `—` | `0x7adc15` |
| `FUN_007a1394` | `—` | `0x7a1394` |
| `FUN_0079f184` | `—` | `0x79f184` |
| `FUN_0079ef3f` | `—` | `0x79ef3f` |
| `FUN_007aafef` | `—` | `0x7aafef` |
| `FUN_007b0316` | `—` | `0x7b0316` |
| `FUN_007a71cb` | `—` | `0x7a71cb` |
| `FUN_007a6f5a` | `—` | `0x7a6f5a` |
| `FUN_007a70d4` | `—` | `0x7a70d4` |
| `FUN_0079e025` | `—` | `0x79e025` |
| `FUN_007b207b` | `—` | `0x7b207b` |
| `FUN_007a17e5` | `—` | `0x7a17e5` |
| `FUN_007b1277` | `—` | `0x7b1277` |
| `FUN_00786c75` | `—` | `0x786c75` |
| `FUN_0079fb55` | `—` | `0x79fb55` |
| `FUN_007aeb06` | `—` | `0x7aeb06` |
| `FUN_007af2f0` | `—` | `0x7af2f0` |
| `FUN_007a832d` | `—` | `0x7a832d` |
| `FUN_0079d74a` | `—` | `0x79d74a` |
| `FUN_0078ed33` | `—` | `0x78ed33` |
| `FUN_007a7e55` | `—` | `0x7a7e55` |
| `FUN_007b23a7` | `—` | `0x7b23a7` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `operator_new` | `—` | `0x82119a` | `0x7853cd` | No | No |  |
| `operator_new` | `—` | `0x82119a` | `0x7853e1` | No | No |  |

## Reference Graph

**Incoming:** 51 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x784fb3` | FUN_00784f82 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7871cf` | FUN_00786c75 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x78eb0e` | FUN_0078d961 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x78f117` | FUN_0078ed33 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x78f80a` | FUN_0078ed33 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x79d83c` | FUN_0079d74a | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x79dc1d` | FUN_0079db62 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x79dd50` | FUN_0079dd0a | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x79f076` | FUN_0079ef3f | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7a0094` | FUN_0079fb55 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7a02aa` | FUN_0079fb55 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7a14a0` | FUN_007a1394 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7a15a4` | FUN_007a1394 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7a2e88` | FUN_007a2caa | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7a2f58` | FUN_007a2caa | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7a3495` | FUN_007a316c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x79e202` | FUN_0079e025 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x79ece0` | FUN_0079e96a | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x79f5cb` | FUN_0079f184 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7a18fb` | FUN_007a17e5 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7a1e11` | FUN_007a17e5 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7a2417` | FUN_007a17e5 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7a28ee` | FUN_007a17e5 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7a298a` | FUN_007a17e5 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7a4dae` | FUN_007a4be2 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7a4fab` | FUN_007a4be2 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7ae17c` | FUN_007adfe1 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7af379` | FUN_007af2f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7b0b93` | FUN_007b0316 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7b1e76` | FUN_007b1da3 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7ae95d` | FUN_007ae7bb | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7b21d1` | FUN_007b207b | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7b24a7` | FUN_007b23a7 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7a705f` | FUN_007a6f5a | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7a7146` | FUN_007a70d4 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7a8051` | FUN_007a7e55 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7a80f4` | FUN_007a7e55 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7a8267` | FUN_007a7e55 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7a8495` | FUN_007a832d | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7a8531` | FUN_007a832d | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7a8624` | FUN_007a832d | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7a7a43` | FUN_007a71cb | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7a7afc` | FUN_007a71cb | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7a910f` | FUN_007a8ff5 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7a92f4` | FUN_007a8ff5 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7a9a00` | FUN_007a8ff5 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7ab36f` | FUN_007aafef | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7ade78` | FUN_007adc15 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7adfb4` | FUN_007adc15 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7aec4e` | FUN_007aeb06 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7b150f` | FUN_007b1277 | — | UNCONDITIONAL_CALL | Yes | Yes |
