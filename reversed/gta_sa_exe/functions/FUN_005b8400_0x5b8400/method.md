# Function: `FUN_005b8400`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5b8400` |
| **Signature** | `undefined FUN_005b8400(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 88 | **Edges:** 152

```mermaid
flowchart TD
    BB0["Block 0\n0x5b8400\n0x5b843e"]
    BB1["Block 1\n0x5b8440\n0x5b8448"]
    BB2["Block 2\n0x5b844a\n0x5b8455"]
    BB3["Block 3\n0x5b8455\n0x5b8455"]
    BB4["Block 4\n0x5b8461\n0x5b8465"]
    BB5["Block 5\n0x5b846b\n0x5b846e"]
    BB6["Block 6\n0x5b8474\n0x5b8476"]
    BB7["Block 7\n0x5b847c\n0x5b847f"]
    BB8["Block 8\n0x5b8481\n0x5b8485"]
    BB9["Block 9\n0x5b8487\n0x5b848b"]
    BB10["Block 10\n0x5b848d\n0x5b8491"]
    BB11["Block 11\n0x5b849d\n0x5b84a0"]
    BB12["Block 12\n0x5b84a2\n0x5b84a6"]
    BB13["Block 13\n0x5b84a8\n0x5b84ac"]
    BB14["Block 14\n0x5b84ae\n0x5b84b2"]
    BB15["Block 15\n0x5b84be\n0x5b84c1"]
    BB16["Block 16\n0x5b84c3\n0x5b84c7"]
    BB17["Block 17\n0x5b84c9\n0x5b84cd"]
    BB18["Block 18\n0x5b84cf\n0x5b84d3"]
    BB19["Block 19\n0x5b84df\n0x5b84e2"]
    BB20["Block 20\n0x5b84e4\n0x5b84e8"]
    BB21["Block 21\n0x5b84ea\n0x5b84ee"]
    BB22["Block 22\n0x5b84f0\n0x5b84f4"]
    BB23["Block 23\n0x5b8500\n0x5b8503"]
    BB24["Block 24\n0x5b8505\n0x5b8509"]
    BB25["Block 25\n0x5b850b\n0x5b850f"]
    BB26["Block 26\n0x5b8511\n0x5b8515"]
    BB27["Block 27\n0x5b8521\n0x5b8524"]
    BB28["Block 28\n0x5b8526\n0x5b852a"]
    BB29["Block 29\n0x5b852c\n0x5b8530"]
    BB30["Block 30\n0x5b8532\n0x5b8536"]
    BB31["Block 31\n0x5b8542\n0x5b8545"]
    BB32["Block 32\n0x5b8547\n0x5b854d"]
    BB33["Block 33\n0x5b854f\n0x5b8552"]
    BB34["Block 34\n0x5b8554\n0x5b8558"]
    BB35["Block 35\n0x5b8564\n0x5b8567"]
    BB36["Block 36\n0x5b8569\n0x5b856d"]
    BB37["Block 37\n0x5b856f\n0x5b8573"]
    BB38["Block 38\n0x5b857f\n0x5b8582"]
    BB39["Block 39\n0x5b8584\n0x5b8587"]
    BB40["Block 40\n0x5b8589\n0x5b858d"]
    BB41["Block 41\n0x5b858f\n0x5b8593"]
    BB42["Block 42\n0x5b859c\n0x5b859f"]
    BB43["Block 43\n0x5b85a1\n0x5b85a5"]
    BB44["Block 44\n0x5b85a7\n0x5b85aa"]
    BB45["Block 45\n0x5b85ac\n0x5b85b0"]
    BB46["Block 46\n0x5b85b2\n0x5b85b7"]
    BB47["Block 47\n0x5b8595\n0x5b859a"]
    BB48["Block 48\n0x5b8575\n0x5b857a"]
    BB49["Block 49\n0x5b855a\n0x5b855f"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB1
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB4
    BB4 -->|"branch false"| BB5
    BB5 -->|"branch false"| BB6
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB11
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB11
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB11
    BB11 -->|"branch false"| BB15
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB15
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB15
    BB15 -->|"branch false"| BB19
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB19
    BB16 -->|"branch true"| BB17
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB18
    BB18 -->|"branch false"| BB19
    BB19 -->|"branch false"| BB23
    BB19 -->|"branch true"| BB20
    BB20 -->|"branch false"| BB23
    BB20 -->|"branch true"| BB21
    BB21 -->|"branch false"| BB23
    BB21 -->|"branch true"| BB22
    BB22 -->|"branch false"| BB23
    BB23 -->|"branch false"| BB27
    BB23 -->|"branch true"| BB24
    BB24 -->|"branch false"| BB27
    BB24 -->|"branch true"| BB25
    BB25 -->|"branch false"| BB27
    BB25 -->|"branch true"| BB26
    BB26 -->|"branch false"| BB27
    BB27 -->|"branch false"| BB31
    BB27 -->|"branch true"| BB28
    BB28 -->|"branch false"| BB31
    BB28 -->|"branch true"| BB29
    BB29 -->|"branch false"| BB31
    BB29 -->|"branch true"| BB30
    BB30 -->|"branch false"| BB31
    BB31 -->|"branch false"| BB38
    BB31 -->|"branch true"| BB32
    BB32 -->|"branch false"| BB35
    BB32 -->|"branch true"| BB33
    BB33 -->|"branch false"| BB35
    BB33 -->|"branch true"| BB34
    BB34 -->|"branch false"| BB35
    BB34 -->|"branch true"| BB49
    BB35 -->|"branch false"| BB36
    BB35 -->|"branch true"| BB38
    BB36 -->|"branch false"| BB37
    BB36 -->|"branch true"| BB38
    BB37 -->|"branch false"| BB48
    BB37 -->|"branch true"| BB38
    BB38 -->|"branch false"| BB42
    BB38 -->|"branch true"| BB39
    BB39 -->|"branch false"| BB42
    BB39 -->|"branch true"| BB40
    BB40 -->|"branch false"| BB42
    BB40 -->|"branch true"| BB41
    BB41 -->|"branch false"| BB42
    BB41 -->|"branch true"| BB47
    BB42 -->|"branch true"| BB43
    BB43 -->|"branch true"| BB44
    BB44 -->|"branch true"| BB45
    BB45 -->|"branch true"| BB46
    MORE["... 38 more blocks not shown"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5b8400 | 0x5b843e | 0 | 1 |
| 1 | 0x5b8440 | 0x5b8448 | 2 | 2 |
| 2 | 0x5b844a | 0x5b8455 | 1 | 1 |
| 3 | 0x5b8455 | 0x5b8455 | 2 | 2 |
| 4 | 0x5b8461 | 0x5b8465 | 1 | 2 |
| 5 | 0x5b846b | 0x5b846e | 1 | 2 |
| 6 | 0x5b8474 | 0x5b8476 | 1 | 2 |
| 7 | 0x5b847c | 0x5b847f | 1 | 2 |
| 8 | 0x5b8481 | 0x5b8485 | 1 | 2 |
| 9 | 0x5b8487 | 0x5b848b | 1 | 2 |
| 10 | 0x5b848d | 0x5b8491 | 1 | 2 |
| 11 | 0x5b849d | 0x5b84a0 | 4 | 2 |
| 12 | 0x5b84a2 | 0x5b84a6 | 1 | 2 |
| 13 | 0x5b84a8 | 0x5b84ac | 1 | 2 |
| 14 | 0x5b84ae | 0x5b84b2 | 1 | 2 |
| 15 | 0x5b84be | 0x5b84c1 | 4 | 2 |
| 16 | 0x5b84c3 | 0x5b84c7 | 1 | 2 |
| 17 | 0x5b84c9 | 0x5b84cd | 1 | 2 |
| 18 | 0x5b84cf | 0x5b84d3 | 1 | 2 |
| 19 | 0x5b84df | 0x5b84e2 | 4 | 2 |
| 20 | 0x5b84e4 | 0x5b84e8 | 1 | 2 |
| 21 | 0x5b84ea | 0x5b84ee | 1 | 2 |
| 22 | 0x5b84f0 | 0x5b84f4 | 1 | 2 |
| 23 | 0x5b8500 | 0x5b8503 | 4 | 2 |
| 24 | 0x5b8505 | 0x5b8509 | 1 | 2 |
| 25 | 0x5b850b | 0x5b850f | 1 | 2 |
| 26 | 0x5b8511 | 0x5b8515 | 1 | 2 |
| 27 | 0x5b8521 | 0x5b8524 | 4 | 2 |
| 28 | 0x5b8526 | 0x5b852a | 1 | 2 |
| 29 | 0x5b852c | 0x5b8530 | 1 | 2 |
| 30 | 0x5b8532 | 0x5b8536 | 1 | 2 |
| 31 | 0x5b8542 | 0x5b8545 | 4 | 2 |
| 32 | 0x5b8547 | 0x5b854d | 1 | 2 |
| 33 | 0x5b854f | 0x5b8552 | 1 | 2 |
| 34 | 0x5b8554 | 0x5b8558 | 1 | 2 |
| 35 | 0x5b8564 | 0x5b8567 | 3 | 2 |
| 36 | 0x5b8569 | 0x5b856d | 1 | 2 |
| 37 | 0x5b856f | 0x5b8573 | 1 | 2 |
| 38 | 0x5b857f | 0x5b8582 | 4 | 2 |
| 39 | 0x5b8584 | 0x5b8587 | 1 | 2 |
| 40 | 0x5b8589 | 0x5b858d | 1 | 2 |
| 41 | 0x5b858f | 0x5b8593 | 1 | 2 |
| 42 | 0x5b859c | 0x5b859f | 4 | 2 |
| 43 | 0x5b85a1 | 0x5b85a5 | 1 | 2 |
| 44 | 0x5b85a7 | 0x5b85aa | 1 | 2 |
| 45 | 0x5b85ac | 0x5b85b0 | 1 | 2 |
| 46 | 0x5b85b2 | 0x5b85b7 | 1 | 1 |
| 47 | 0x5b8595 | 0x5b859a | 1 | 1 |
| 48 | 0x5b8575 | 0x5b857a | 1 | 1 |
| 49 | 0x5b855a | 0x5b855f | 1 | 1 |
| 50 | 0x5b8538 | 0x5b853d | 1 | 1 |
| 51 | 0x5b8517 | 0x5b851c | 1 | 1 |
| 52 | 0x5b84f6 | 0x5b84fb | 1 | 1 |
| 53 | 0x5b84d5 | 0x5b84da | 1 | 1 |
| 54 | 0x5b84b4 | 0x5b84b9 | 1 | 1 |
| 55 | 0x5b8493 | 0x5b8498 | 1 | 1 |
| 56 | 0x5b85b9 | 0x5b85bc | 1 | 2 |
| 57 | 0x5b85be | 0x5b85c2 | 1 | 2 |
| 58 | 0x5b85c4 | 0x5b85c7 | 1 | 2 |
| 59 | 0x5b85c9 | 0x5b85cb | 1 | 1 |
| 60 | 0x5b85cd | 0x5b85d5 | 3 | 11 |
| 61 | 0x5b86c4 | 0x5b86cd | 1 | 1 |
| 62 | 0x5b86b6 | 0x5b86bf | 1 | 1 |
| 63 | 0x5b865b | 0x5b865e | 1 | 2 |
| 64 | 0x5b8674 | 0x5b867a | 1 | 2 |
| 65 | 0x5b8689 | 0x5b868c | 1 | 2 |
| 66 | 0x5b8692 | 0x5b8695 | 1 | 2 |
| 67 | 0x5b8697 | 0x5b8697 | 1 | 1 |
| 68 | 0x5b868e | 0x5b8690 | 1 | 1 |
| 69 | 0x5b8699 | 0x5b86a1 | 2 | 1 |
| 70 | 0x5b867c | 0x5b8687 | 1 | 1 |
| 71 | 0x5b86a4 | 0x5b86a8 | 3 | 2 |
| 72 | 0x5b86ae | 0x5b86b1 | 1 | 1 |
| 73 | 0x5b8660 | 0x5b8672 | 1 | 1 |
| 74 | 0x5b8653 | 0x5b8659 | 1 | 1 |
| 75 | 0x5b864b | 0x5b8651 | 1 | 1 |
| 76 | 0x5b8643 | 0x5b8649 | 1 | 1 |
| 77 | 0x5b863b | 0x5b8641 | 1 | 1 |
| 78 | 0x5b8633 | 0x5b8639 | 1 | 1 |
| 79 | 0x5b862b | 0x5b8631 | 1 | 1 |
| 80 | 0x5b85dc | 0x5b85dd | 1 | 1 |
| 81 | 0x5b85e2 | 0x5b85e8 | 7 | 2 |
| 82 | 0x5b85ea | 0x5b85ee | 1 | 2 |
| 83 | 0x5b85f0 | 0x5b85f0 | 1 | 1 |
| 84 | 0x5b85f4 | 0x5b85f8 | 2 | 2 |
| 85 | 0x5b85fa | 0x5b85fa | 1 | 1 |
| 86 | 0x5b85fe | 0x5b860d | 26 | 1 |
| 87 | 0x5b8617 | 0x5b8625 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `_File` | local | 1 |
| `cVar1` | local | 2 |
| `iStack_104` | local | 48 |
| `iStack_108` | local | 20 |
| `iStack_10c` | local | 6 |
| `iVar3` | local | 8 |
| `iVar4` | local | 5 |
| `iVar5` | local | 6 |
| `iVar6` | local | 14 |
| `param_1` | param | 3 |
| `pcVar2` | local | 3 |
| `uVar7` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | char * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x538900, 8) |
| global_write | addr: (unique, 0x6c00, 4) |
| call_arg | callee: (ram, 0x536f80, 8) |
| call_arg | callee: (ram, 0x5b3c60, 8) |
| call_arg | callee: (ram, 0x536f80, 8) |
| call_arg | callee: (ram, 0x5389d0, 8) |
| call_arg | callee: (ram, 0x403990, 8) |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x5b3de0, 8) |
| call_arg | callee: (ram, 0x5b3fb0, 8) |
| call_arg | callee: (ram, 0x5b4040, 8) |
| call_arg | callee: (ram, 0x5b40c0, 8) |
| call_arg | callee: (ram, 0x5b6f30, 8) |
| call_arg | callee: (ram, 0x5b7420, 8) |
| call_arg | callee: (ram, 0x5b41c0, 8) |
| call_arg | callee: (ram, 0x5b41f0, 8) |
| call_arg | callee: (ram, 0x5b4380, 8) |
| call_arg | callee: (ram, 0x5b7670, 8) |
| call_arg | callee: (ram, 0x5b75e0, 8) |

## Call Graph

```mermaid
flowchart LR
    FUN_005b8400["FUN_005b8400"]
    FUN_005b9030_caller["FUN_005b9030"]
    FUN_005b9030_caller --> FUN_005b8400
    thunk_FUN_008232d8_callee["thunk_FUN_008232d8"]
    FUN_005b8400 -->|"call"| thunk_FUN_008232d8_callee
    FUN_00536f80_callee["FUN_00536f80"]
    FUN_005b8400 -->|"call"| FUN_00536f80_callee
    FUN_005b3c60_callee["FUN_005b3c60"]
    FUN_005b8400 -->|"call"| FUN_005b3c60_callee
    FUN_00536f80_callee["FUN_00536f80"]
    FUN_005b8400 -->|"call"| FUN_00536f80_callee
    _fclose_callee["_fclose"]
    FUN_005b8400 -->|"call"| _fclose_callee
    FUN_00403990_callee["FUN_00403990"]
    FUN_005b8400 -->|"call"| FUN_00403990_callee
    FUN_005b3de0_callee["FUN_005b3de0"]
    FUN_005b8400 -->|"call"| FUN_005b3de0_callee
    FUN_005b3fb0_callee["FUN_005b3fb0"]
    FUN_005b8400 -->|"call"| FUN_005b3fb0_callee
    FUN_005b4040_callee["FUN_005b4040"]
    FUN_005b8400 -->|"call"| FUN_005b4040_callee
    FUN_005b40c0_callee["FUN_005b40c0"]
    FUN_005b8400 -->|"call"| FUN_005b40c0_callee
    FUN_005b6f30_callee["FUN_005b6f30"]
    FUN_005b8400 -->|"call"| FUN_005b6f30_callee
    FUN_005b7420_callee["FUN_005b7420"]
    FUN_005b8400 -->|"call"| FUN_005b7420_callee
    FUN_005b41c0_callee["FUN_005b41c0"]
    FUN_005b8400 -->|"call"| FUN_005b41c0_callee
    FUN_005b41f0_callee["FUN_005b41f0"]
    FUN_005b8400 -->|"call"| FUN_005b41f0_callee
    FUN_005b4380_callee["FUN_005b4380"]
    FUN_005b8400 -->|"call"| FUN_005b4380_callee
    FUN_005b7670_callee["FUN_005b7670"]
    FUN_005b8400 -->|"call"| FUN_005b7670_callee
    FUN_005b75e0_callee["FUN_005b75e0"]
    FUN_005b8400 -->|"call"| FUN_005b75e0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005b9030` | `—` | `0x5b9030` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `thunk_FUN_008232d8` | `—` | `0x538900` | `0x5b8428` | No | Yes | FUN_008232d8 |
| `FUN_00536f80` | `—` | `0x536f80` | `0x5b844b` | No | No |  |
| `FUN_005b3c60` | `—` | `0x5b3c60` | `0x5b85dd` | No | No |  |
| `FUN_00536f80` | `—` | `0x536f80` | `0x5b8603` | No | No |  |
| `_fclose` | `—` | `0x5389d0` | `0x5b8618` | No | Yes | _fclose |
| `FUN_00403990` | `—` | `0x403990` | `0x5b8625` | No | No |  |
| `FUN_005b3de0` | `—` | `0x5b3de0` | `0x5b862c` | No | No |  |
| `FUN_005b3fb0` | `—` | `0x5b3fb0` | `0x5b8634` | No | No |  |
| `FUN_005b4040` | `—` | `0x5b4040` | `0x5b863c` | No | No |  |
| `FUN_005b40c0` | `—` | `0x5b40c0` | `0x5b8644` | No | No |  |
| `FUN_005b6f30` | `—` | `0x5b6f30` | `0x5b864c` | No | No |  |
| `FUN_005b7420` | `—` | `0x5b7420` | `0x5b8654` | No | No |  |
| `FUN_005b41c0` | `—` | `0x5b41c0` | `0x5b8666` | No | No |  |
| `FUN_005b41f0` | `—` | `0x5b41f0` | `0x5b867f` | No | No |  |
| `FUN_005b4380` | `—` | `0x5b4380` | `0x5b869c` | No | No |  |
| `FUN_005b7670` | `—` | `0x5b7670` | `0x5b86b7` | No | No |  |
| `FUN_005b75e0` | `—` | `0x5b75e0` | `0x5b86c5` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5b9206` | FUN_005b9030 | — | UNCONDITIONAL_CALL | Yes | Yes |
