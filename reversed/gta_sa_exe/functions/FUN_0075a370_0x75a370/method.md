# Function: `FUN_0075a370`

| Property | Value |
| -------- | ----- |
| **Address** | `0x75a370` |
| **Signature** | `undefined FUN_0075a370(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 90 | **Edges:** 141

```mermaid
flowchart TD
    BB0["Block 0\n0x75a370\n0x75a387"]
    BB1["Block 1\n0x75a652\n0x75a65d"]
    BB2["Block 2\n0x75a38d\n0x75a39a"]
    BB3["Block 3\n0x75a3b7\n0x75a3b9"]
    BB4["Block 4\n0x75a3bb\n0x75a3c0"]
    BB5["Block 5\n0x75a3c2\n0x75a3c7"]
    BB6["Block 6\n0x75a3cd\n0x75a3cd"]
    BB7["Block 7\n0x75a652\n0x75a65d"]
    BB8["Block 8\n0x75a39c\n0x75a39e"]
    BB9["Block 9\n0x75a3a0\n0x75a3a5"]
    BB10["Block 10\n0x75a3a7\n0x75a3ac"]
    BB11["Block 11\n0x75a652\n0x75a65d"]
    BB12["Block 12\n0x75a3b2\n0x75a3b5"]
    BB13["Block 13\n0x75a3d0\n0x75a3d2"]
    BB14["Block 14\n0x75a652\n0x75a65d"]
    BB15["Block 15\n0x75a3d8\n0x75a3dc"]
    BB16["Block 16\n0x75a652\n0x75a65d"]
    BB17["Block 17\n0x75a3e2\n0x75a403"]
    BB18["Block 18\n0x75a409\n0x75a40c"]
    BB19["Block 19\n0x75a415\n0x75a418"]
    BB20["Block 20\n0x75a41a\n0x75a41a"]
    BB21["Block 21\n0x75a40e\n0x75a413"]
    BB22["Block 22\n0x75a405\n0x75a407"]
    BB23["Block 23\n0x75a41f\n0x75a431"]
    BB24["Block 24\n0x75a43e\n0x75a441"]
    BB25["Block 25\n0x75a433\n0x75a43c"]
    BB26["Block 26\n0x75a446\n0x75a467"]
    BB27["Block 27\n0x75a469\n0x75a472"]
    BB28["Block 28\n0x75a474\n0x75a479"]
    BB29["Block 29\n0x75a47b\n0x75a47f"]
    BB30["Block 30\n0x75a485\n0x75a492"]
    BB31["Block 31\n0x75a494\n0x75a498"]
    BB32["Block 32\n0x75a49a\n0x75a49d"]
    BB33["Block 33\n0x75a49f\n0x75a4a3"]
    BB34["Block 34\n0x75a4a5\n0x75a4ae"]
    BB35["Block 35\n0x75a4b0\n0x75a4b4"]
    BB36["Block 36\n0x75a4b6\n0x75a4b9"]
    BB37["Block 37\n0x75a4bb\n0x75a4bf"]
    BB38["Block 38\n0x75a4c1\n0x75a4c1"]
    BB39["Block 39\n0x75a4c7\n0x75a4cc"]
    BB40["Block 40\n0x75a4fd\n0x75a4ff"]
    BB41["Block 41\n0x75a501\n0x75a506"]
    BB42["Block 42\n0x75a508\n0x75a50d"]
    BB43["Block 43\n0x75a516\n0x75a516"]
    BB44["Block 44\n0x75a50f\n0x75a514"]
    BB45["Block 45\n0x75a518\n0x75a51d"]
    BB46["Block 46\n0x75a51f\n0x75a523"]
    BB47["Block 47\n0x75a525\n0x75a52a"]
    BB48["Block 48\n0x75a4ce\n0x75a4d0"]
    BB49["Block 49\n0x75a4d2\n0x75a4d7"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB16
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB8
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB5
    BB4 -->|"branch false"| BB15
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB16
    BB6 -->|"fallthrough"| BB13
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB10
    BB9 -->|"branch false"| BB15
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB16
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB16
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB17 -->|"branch false"| BB18
    BB17 -->|"branch true"| BB22
    BB18 -->|"branch false"| BB19
    BB18 -->|"branch true"| BB21
    BB19 -->|"branch false"| BB23
    BB19 -->|"branch true"| BB20
    BB20 -->|"fallthrough"| BB23
    BB21 -->|"fallthrough"| BB23
    BB22 -->|"fallthrough"| BB23
    BB23 -->|"branch false"| BB24
    BB23 -->|"branch true"| BB25
    BB24 -->|"fallthrough"| BB26
    BB25 -->|"fallthrough"| BB26
    BB26 -->|"branch false"| BB27
    BB26 -->|"branch true"| BB28
    BB27 -->|"branch false"| BB39
    BB27 -->|"branch true"| BB28
    BB28 -->|"branch false"| BB29
    BB28 -->|"branch true"| BB30
    BB29 -->|"branch false"| BB39
    BB29 -->|"branch true"| BB30
    BB30 -->|"branch false"| BB31
    BB30 -->|"branch true"| BB32
    BB31 -->|"branch false"| BB39
    BB31 -->|"branch true"| BB32
    BB32 -->|"branch false"| BB33
    BB32 -->|"branch true"| BB34
    BB33 -->|"branch false"| BB39
    BB33 -->|"branch true"| BB34
    BB34 -->|"branch false"| BB35
    BB34 -->|"branch true"| BB36
    BB35 -->|"branch false"| BB39
    BB35 -->|"branch true"| BB36
    BB36 -->|"branch false"| BB37
    BB36 -->|"branch true"| BB38
    BB37 -->|"branch false"| BB39
    BB37 -->|"branch true"| BB38
    BB38 -->|"fallthrough"| BB39
    BB39 -->|"branch false"| BB40
    BB39 -->|"branch true"| BB48
    BB40 -->|"branch true"| BB41
    BB41 -->|"branch false"| BB42
    BB41 -->|"branch true"| BB43
    BB42 -->|"branch false"| BB44
    BB42 -->|"branch true"| BB43
    BB43 -->|"fallthrough"| BB45
    BB44 -->|"fallthrough"| BB45
    BB45 -->|"branch false"| BB46
    BB46 -->|"branch false"| BB47
    BB48 -->|"branch false"| BB49
    MORE["... 40 more blocks not shown"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x75a370 | 0x75a387 | 0 | 2 |
| 1 | 0x75a652 | 0x75a65d | 1 | 0 |
| 2 | 0x75a38d | 0x75a39a | 2 | 2 |
| 3 | 0x75a3b7 | 0x75a3b9 | 1 | 2 |
| 4 | 0x75a3bb | 0x75a3c0 | 1 | 2 |
| 5 | 0x75a3c2 | 0x75a3c7 | 2 | 2 |
| 6 | 0x75a3cd | 0x75a3cd | 1 | 1 |
| 7 | 0x75a652 | 0x75a65d | 1 | 0 |
| 8 | 0x75a39c | 0x75a39e | 1 | 2 |
| 9 | 0x75a3a0 | 0x75a3a5 | 1 | 2 |
| 10 | 0x75a3a7 | 0x75a3ac | 2 | 2 |
| 11 | 0x75a652 | 0x75a65d | 1 | 0 |
| 12 | 0x75a3b2 | 0x75a3b5 | 1 | 1 |
| 13 | 0x75a3d0 | 0x75a3d2 | 2 | 2 |
| 14 | 0x75a652 | 0x75a65d | 1 | 0 |
| 15 | 0x75a3d8 | 0x75a3dc | 3 | 2 |
| 16 | 0x75a652 | 0x75a65d | 1 | 0 |
| 17 | 0x75a3e2 | 0x75a403 | 1 | 2 |
| 18 | 0x75a409 | 0x75a40c | 1 | 2 |
| 19 | 0x75a415 | 0x75a418 | 1 | 2 |
| 20 | 0x75a41a | 0x75a41a | 1 | 1 |
| 21 | 0x75a40e | 0x75a413 | 1 | 1 |
| 22 | 0x75a405 | 0x75a407 | 1 | 1 |
| 23 | 0x75a41f | 0x75a431 | 4 | 2 |
| 24 | 0x75a43e | 0x75a441 | 1 | 1 |
| 25 | 0x75a433 | 0x75a43c | 1 | 1 |
| 26 | 0x75a446 | 0x75a467 | 2 | 2 |
| 27 | 0x75a469 | 0x75a472 | 1 | 2 |
| 28 | 0x75a474 | 0x75a479 | 2 | 2 |
| 29 | 0x75a47b | 0x75a47f | 1 | 2 |
| 30 | 0x75a485 | 0x75a492 | 2 | 2 |
| 31 | 0x75a494 | 0x75a498 | 1 | 2 |
| 32 | 0x75a49a | 0x75a49d | 2 | 2 |
| 33 | 0x75a49f | 0x75a4a3 | 1 | 2 |
| 34 | 0x75a4a5 | 0x75a4ae | 2 | 2 |
| 35 | 0x75a4b0 | 0x75a4b4 | 1 | 2 |
| 36 | 0x75a4b6 | 0x75a4b9 | 2 | 2 |
| 37 | 0x75a4bb | 0x75a4bf | 1 | 2 |
| 38 | 0x75a4c1 | 0x75a4c1 | 2 | 1 |
| 39 | 0x75a4c7 | 0x75a4cc | 7 | 2 |
| 40 | 0x75a4fd | 0x75a4ff | 1 | 2 |
| 41 | 0x75a501 | 0x75a506 | 1 | 2 |
| 42 | 0x75a508 | 0x75a50d | 1 | 2 |
| 43 | 0x75a516 | 0x75a516 | 2 | 1 |
| 44 | 0x75a50f | 0x75a514 | 1 | 1 |
| 45 | 0x75a518 | 0x75a51d | 2 | 2 |
| 46 | 0x75a51f | 0x75a523 | 1 | 2 |
| 47 | 0x75a525 | 0x75a52a | 1 | 1 |
| 48 | 0x75a4ce | 0x75a4d0 | 1 | 2 |
| 49 | 0x75a4d2 | 0x75a4d7 | 1 | 2 |
| 50 | 0x75a4d9 | 0x75a4de | 1 | 2 |
| 51 | 0x75a4e7 | 0x75a4e7 | 2 | 1 |
| 52 | 0x75a4e0 | 0x75a4e5 | 1 | 1 |
| 53 | 0x75a4e9 | 0x75a4ee | 2 | 2 |
| 54 | 0x75a4f0 | 0x75a4f4 | 1 | 2 |
| 55 | 0x75a52c | 0x75a52c | 4 | 1 |
| 56 | 0x75a4f6 | 0x75a4fb | 1 | 1 |
| 57 | 0x75a52e | 0x75a532 | 3 | 2 |
| 58 | 0x75a538 | 0x75a53e | 3 | 2 |
| 59 | 0x75a540 | 0x75a542 | 1 | 2 |
| 60 | 0x75a54c | 0x75a551 | 2 | 2 |
| 61 | 0x75a553 | 0x75a555 | 1 | 2 |
| 62 | 0x75a55f | 0x75a564 | 2 | 2 |
| 63 | 0x75a566 | 0x75a568 | 1 | 2 |
| 64 | 0x75a56a | 0x75a570 | 1 | 1 |
| 65 | 0x75a576 | 0x75a57b | 5 | 2 |
| 66 | 0x75a5b1 | 0x75a5b3 | 1 | 2 |
| 67 | 0x75a5b9 | 0x75a5be | 1 | 2 |
| 68 | 0x75a5c0 | 0x75a5c5 | 1 | 2 |
| 69 | 0x75a5ce | 0x75a5ce | 2 | 1 |
| 70 | 0x75a5c7 | 0x75a5cc | 1 | 1 |
| 71 | 0x75a5d0 | 0x75a5d5 | 2 | 2 |
| 72 | 0x75a5d7 | 0x75a5dc | 1 | 2 |
| 73 | 0x75a5de | 0x75a5e3 | 1 | 1 |
| 74 | 0x75a57d | 0x75a57f | 1 | 2 |
| 75 | 0x75a585 | 0x75a58a | 1 | 2 |
| 76 | 0x75a58c | 0x75a591 | 1 | 2 |
| 77 | 0x75a59a | 0x75a59a | 2 | 1 |
| 78 | 0x75a593 | 0x75a598 | 1 | 1 |
| 79 | 0x75a59c | 0x75a5a1 | 2 | 2 |
| 80 | 0x75a5a3 | 0x75a5a8 | 1 | 2 |
| 81 | 0x75a5e5 | 0x75a5e5 | 4 | 1 |
| 82 | 0x75a5aa | 0x75a5af | 1 | 1 |
| 83 | 0x75a5e7 | 0x75a5eb | 3 | 2 |
| 84 | 0x75a5ed | 0x75a5f0 | 1 | 2 |
| 85 | 0x75a5f2 | 0x75a613 | 1 | 1 |
| 86 | 0x75a63d | 0x75a65d | 4 | 0 |
| 87 | 0x75a615 | 0x75a61e | 1 | 1 |
| 88 | 0x75a622 | 0x75a62b | 2 | 2 |
| 89 | 0x75a631 | 0x75a63c | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iStack_10` | local | 3 |
| `iVar6` | local | 4 |
| `iVar7` | local | 15 |
| `iVar8` | local | 14 |
| `iVar9` | local | 6 |
| `param_1` | param | 1 |
| `param_2` | param | 4 |
| `param_3` | param | 1 |
| `param_5` | param | 1 |
| `psStack_14` | local | 4 |
| `psVar10` | local | 12 |
| `psVar3` | local | 7 |
| `psVar5` | local | 1 |
| `sVar1` | local | 3 |
| `sVar2` | local | 1 |
| `uVar4` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_5 | int |
| parameter | param_3 | undefined4 |
| parameter | param_1 | int * |
| parameter | param_2 | short * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x75a250, 8) |
| global_write | addr: (unique, 0x6c00, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6c00, 4) |
| global_write | addr: (unique, 0x6c00, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| global_write | addr: (unique, 0x6c00, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_0075a370["FUN_0075a370"]
    FUN_00759790_caller["FUN_00759790"]
    FUN_00759790_caller --> FUN_0075a370
    FUN_0075a250_callee["FUN_0075a250"]
    FUN_0075a370 -->|"call"| FUN_0075a250_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00759790` | `—` | `0x759790` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0075a250` | `—` | `0x75a250` | `0x75a3f6` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x759d4b` | FUN_00759790 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x759dfe` | FUN_00759790 | — | UNCONDITIONAL_CALL | Yes | Yes |
