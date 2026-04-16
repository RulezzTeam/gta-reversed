# Function: `FUN_007ad316`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7ad316` |
| **Signature** | `undefined FUN_007ad316(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 88 | **Edges:** 138

```mermaid
flowchart TD
    BB0["Block 0\n0x7ad316\n0x7ad337"]
    BB1["Block 1\n0x7ad341\n0x7ad34d"]
    BB2["Block 2\n0x7ad357\n0x7ad361"]
    BB3["Block 3\n0x7ad367\n0x7ad373"]
    BB4["Block 4\n0x7ad376\n0x7ad376"]
    BB5["Block 5\n0x7ad376\n0x7ad376"]
    BB6["Block 6\n0x7ad378\n0x7ad37c"]
    BB7["Block 7\n0x7ad382\n0x7ad382"]
    BB8["Block 8\n0x7ad382\n0x7ad382"]
    BB9["Block 9\n0x7ad384\n0x7ad38a"]
    BB10["Block 10\n0x7ad390\n0x7ad390"]
    BB11["Block 11\n0x7ad390\n0x7ad390"]
    BB12["Block 12\n0x7ad392\n0x7ad3a0"]
    BB13["Block 13\n0x7ad3a6\n0x7ad3a6"]
    BB14["Block 14\n0x7ad3a9\n0x7ad3ad"]
    BB15["Block 15\n0x7ad3af\n0x7ad3b5"]
    BB16["Block 16\n0x7ad3ba\n0x7ad3d8"]
    BB17["Block 17\n0x7ad3da\n0x7ad3e0"]
    BB18["Block 18\n0x7ad3e6\n0x7ad40e"]
    BB19["Block 19\n0x7ad49c\n0x7ad49c"]
    BB20["Block 20\n0x7ad414\n0x7ad448"]
    BB21["Block 21\n0x7ad44a\n0x7ad452"]
    BB22["Block 22\n0x7ad459\n0x7ad462"]
    BB23["Block 23\n0x7ad470\n0x7ad470"]
    BB24["Block 24\n0x7ad464\n0x7ad46e"]
    BB25["Block 25\n0x7ad473\n0x7ad47a"]
    BB26["Block 26\n0x7ad47c\n0x7ad480"]
    BB27["Block 27\n0x7ad482\n0x7ad494"]
    BB28["Block 28\n0x7ad4a3\n0x7ad4ab"]
    BB29["Block 29\n0x7ad4b1\n0x7ad4b1"]
    BB30["Block 30\n0x7ad4b5\n0x7ad4b9"]
    BB31["Block 31\n0x7ad4bb\n0x7ad4c1"]
    BB32["Block 32\n0x7ad4c6\n0x7ad4cb"]
    BB33["Block 33\n0x7ad4cd\n0x7ad4d5"]
    BB34["Block 34\n0x7ad4d7\n0x7ad4dc"]
    BB35["Block 35\n0x7ad4de\n0x7ad4e8"]
    BB36["Block 36\n0x7ad4eb\n0x7ad4f1"]
    BB37["Block 37\n0x7ad4f3\n0x7ad501"]
    BB38["Block 38\n0x7ad504\n0x7ad506"]
    BB39["Block 39\n0x7ad51e\n0x7ad51e"]
    BB40["Block 40\n0x7ad508\n0x7ad514"]
    BB41["Block 41\n0x7ad516\n0x7ad51a"]
    BB42["Block 42\n0x7ad525\n0x7ad52e"]
    BB43["Block 43\n0x7ad530\n0x7ad53f"]
    BB44["Block 44\n0x7ad545\n0x7ad549"]
    BB45["Block 45\n0x7ad54b\n0x7ad555"]
    BB46["Block 46\n0x7ad55b\n0x7ad560"]
    BB47["Block 47\n0x7ad566\n0x7ad56a"]
    BB48["Block 48\n0x7ad570\n0x7ad576"]
    BB49["Block 49\n0x7ad57f\n0x7ad58f"]
    BB0 -->|"branch false"| BB1
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB46
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB5
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB5
    BB6 -->|"fallthrough"| BB8
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB8
    BB9 -->|"fallthrough"| BB11
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB11
    BB12 -->|"branch false"| BB28
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB21
    BB16 -->|"branch true"| BB17
    BB17 -->|"branch false"| BB18
    BB17 -->|"branch true"| BB19
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB19
    BB19 -->|"fallthrough"| BB28
    BB20 -->|"fallthrough"| BB26
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"branch false"| BB23
    BB22 -->|"branch true"| BB24
    BB23 -->|"fallthrough"| BB25
    BB24 -->|"fallthrough"| BB25
    BB25 -->|"branch false"| BB26
    BB25 -->|"branch true"| BB22
    BB26 -->|"branch false"| BB27
    BB26 -->|"branch true"| BB28
    BB27 -->|"branch false"| BB28
    BB27 -->|"branch true"| BB14
    BB28 -->|"branch false"| BB44
    BB28 -->|"branch true"| BB29
    BB29 -->|"fallthrough"| BB30
    BB30 -->|"branch false"| BB32
    BB30 -->|"branch true"| BB31
    BB31 -->|"fallthrough"| BB32
    BB32 -->|"branch false"| BB43
    BB32 -->|"branch true"| BB33
    BB33 -->|"branch false"| BB43
    BB33 -->|"branch true"| BB34
    BB34 -->|"branch false"| BB42
    BB34 -->|"branch true"| BB35
    BB35 -->|"fallthrough"| BB36
    BB36 -->|"branch false"| BB41
    BB36 -->|"branch true"| BB37
    BB37 -->|"fallthrough"| BB38
    BB38 -->|"branch false"| BB40
    BB38 -->|"branch true"| BB39
    BB39 -->|"fallthrough"| BB42
    BB40 -->|"branch false"| BB41
    BB40 -->|"branch true"| BB38
    BB41 -->|"branch false"| BB42
    BB41 -->|"branch true"| BB36
    BB42 -->|"branch false"| BB43
    BB42 -->|"branch true"| BB34
    BB43 -->|"branch false"| BB44
    BB43 -->|"branch true"| BB30
    BB44 -->|"branch false"| BB45
    BB44 -->|"branch true"| BB47
    BB45 -->|"branch false"| BB46
    BB45 -->|"branch true"| BB3
    BB46 -->|"branch true"| BB47
    BB47 -->|"branch true"| BB48
    BB48 -->|"branch true"| BB49
    MORE["... 38 more blocks not shown"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7ad316 | 0x7ad337 | 0 | 2 |
| 1 | 0x7ad341 | 0x7ad34d | 1 | 2 |
| 2 | 0x7ad357 | 0x7ad361 | 1 | 2 |
| 3 | 0x7ad367 | 0x7ad373 | 2 | 1 |
| 4 | 0x7ad376 | 0x7ad376 | 2 | 2 |
| 5 | 0x7ad376 | 0x7ad376 | 1 | 1 |
| 6 | 0x7ad378 | 0x7ad37c | 1 | 1 |
| 7 | 0x7ad382 | 0x7ad382 | 2 | 2 |
| 8 | 0x7ad382 | 0x7ad382 | 1 | 1 |
| 9 | 0x7ad384 | 0x7ad38a | 1 | 1 |
| 10 | 0x7ad390 | 0x7ad390 | 2 | 2 |
| 11 | 0x7ad390 | 0x7ad390 | 1 | 1 |
| 12 | 0x7ad392 | 0x7ad3a0 | 1 | 2 |
| 13 | 0x7ad3a6 | 0x7ad3a6 | 1 | 1 |
| 14 | 0x7ad3a9 | 0x7ad3ad | 2 | 2 |
| 15 | 0x7ad3af | 0x7ad3b5 | 1 | 1 |
| 16 | 0x7ad3ba | 0x7ad3d8 | 2 | 2 |
| 17 | 0x7ad3da | 0x7ad3e0 | 1 | 2 |
| 18 | 0x7ad3e6 | 0x7ad40e | 1 | 2 |
| 19 | 0x7ad49c | 0x7ad49c | 2 | 1 |
| 20 | 0x7ad414 | 0x7ad448 | 1 | 1 |
| 21 | 0x7ad44a | 0x7ad452 | 1 | 1 |
| 22 | 0x7ad459 | 0x7ad462 | 2 | 2 |
| 23 | 0x7ad470 | 0x7ad470 | 1 | 1 |
| 24 | 0x7ad464 | 0x7ad46e | 1 | 1 |
| 25 | 0x7ad473 | 0x7ad47a | 2 | 2 |
| 26 | 0x7ad47c | 0x7ad480 | 2 | 2 |
| 27 | 0x7ad482 | 0x7ad494 | 1 | 2 |
| 28 | 0x7ad4a3 | 0x7ad4ab | 4 | 2 |
| 29 | 0x7ad4b1 | 0x7ad4b1 | 1 | 1 |
| 30 | 0x7ad4b5 | 0x7ad4b9 | 2 | 2 |
| 31 | 0x7ad4bb | 0x7ad4c1 | 1 | 1 |
| 32 | 0x7ad4c6 | 0x7ad4cb | 2 | 2 |
| 33 | 0x7ad4cd | 0x7ad4d5 | 1 | 2 |
| 34 | 0x7ad4d7 | 0x7ad4dc | 2 | 2 |
| 35 | 0x7ad4de | 0x7ad4e8 | 1 | 1 |
| 36 | 0x7ad4eb | 0x7ad4f1 | 2 | 2 |
| 37 | 0x7ad4f3 | 0x7ad501 | 1 | 1 |
| 38 | 0x7ad504 | 0x7ad506 | 2 | 2 |
| 39 | 0x7ad51e | 0x7ad51e | 1 | 1 |
| 40 | 0x7ad508 | 0x7ad514 | 1 | 2 |
| 41 | 0x7ad516 | 0x7ad51a | 2 | 2 |
| 42 | 0x7ad525 | 0x7ad52e | 3 | 2 |
| 43 | 0x7ad530 | 0x7ad53f | 3 | 2 |
| 44 | 0x7ad545 | 0x7ad549 | 2 | 2 |
| 45 | 0x7ad54b | 0x7ad555 | 1 | 2 |
| 46 | 0x7ad55b | 0x7ad560 | 2 | 2 |
| 47 | 0x7ad566 | 0x7ad56a | 2 | 2 |
| 48 | 0x7ad570 | 0x7ad576 | 1 | 2 |
| 49 | 0x7ad57f | 0x7ad58f | 2 | 2 |
| 50 | 0x7ad595 | 0x7ad595 | 1 | 1 |
| 51 | 0x7ad598 | 0x7ad59e | 2 | 2 |
| 52 | 0x7ad5a4 | 0x7ad5a7 | 1 | 1 |
| 53 | 0x7ad5aa | 0x7ad5b1 | 2 | 2 |
| 54 | 0x7ad5b3 | 0x7ad5b6 | 1 | 2 |
| 55 | 0x7ad5b8 | 0x7ad5c1 | 1 | 2 |
| 56 | 0x7ad5c3 | 0x7ad5d0 | 1 | 1 |
| 57 | 0x7ad5d3 | 0x7ad5d7 | 2 | 2 |
| 58 | 0x7ad5d9 | 0x7ad5e2 | 1 | 2 |
| 59 | 0x7ad5e4 | 0x7ad5e4 | 2 | 1 |
| 60 | 0x7ad5eb | 0x7ad5f2 | 2 | 2 |
| 61 | 0x7ad5f4 | 0x7ad5f7 | 2 | 2 |
| 62 | 0x7ad5f9 | 0x7ad5fb | 1 | 1 |
| 63 | 0x7ad600 | 0x7ad602 | 2 | 2 |
| 64 | 0x7ad604 | 0x7ad604 | 1 | 1 |
| 65 | 0x7ad606 | 0x7ad60a | 2 | 2 |
| 66 | 0x7ad60c | 0x7ad60c | 1 | 1 |
| 67 | 0x7ad60e | 0x7ad612 | 2 | 2 |
| 68 | 0x7ad614 | 0x7ad616 | 1 | 2 |
| 69 | 0x7ad6aa | 0x7ad6b4 | 1 | 0 |
| 70 | 0x7ad61f | 0x7ad62c | 4 | 2 |
| 71 | 0x7ad632 | 0x7ad63b | 2 | 2 |
| 72 | 0x7ad641 | 0x7ad648 | 2 | 2 |
| 73 | 0x7ad64e | 0x7ad660 | 3 | 1 |
| 74 | 0x7ad663 | 0x7ad663 | 2 | 2 |
| 75 | 0x7ad663 | 0x7ad663 | 1 | 1 |
| 76 | 0x7ad665 | 0x7ad667 | 1 | 1 |
| 77 | 0x7ad66a | 0x7ad66a | 2 | 2 |
| 78 | 0x7ad66a | 0x7ad66a | 1 | 1 |
| 79 | 0x7ad66c | 0x7ad67e | 1 | 1 |
| 80 | 0x7ad680 | 0x7ad68a | 2 | 2 |
| 81 | 0x7ad68c | 0x7ad696 | 1 | 2 |
| 82 | 0x7ad698 | 0x7ad698 | 2 | 1 |
| 83 | 0x7ad69b | 0x7ad6a3 | 2 | 2 |
| 84 | 0x7ad6a5 | 0x7ad6a5 | 1 | 1 |
| 85 | 0x7ad34f | 0x7ad352 | 1 | 1 |
| 86 | 0x7ad339 | 0x7ad33c | 1 | 1 |
| 87 | 0x7ad6aa | 0x7ad6ae | 4 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iStack_14` | local | 25 |
| `iStack_24` | local | 20 |
| `iVar3` | local | 2 |
| `iVar5` | local | 14 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 10 |
| `param_3` | param | 10 |
| `param_4` | param | 10 |
| `param_5` | param | 10 |
| `param_6` | param | 11 |
| `param_7` | param | 11 |
| `piStack_c` | local | 18 |
| `piVar10` | local | 3 |
| `piVar4` | local | 22 |
| `piVar7` | local | 13 |
| `piVar8` | local | 3 |
| `puVar2` | local | 1 |
| `uStack_10` | local | 11 |
| `uStack_18` | local | 38 |
| `uStack_1c` | local | 19 |
| `uStack_20` | local | 20 |
| `uStack_28` | local | 27 |
| `uStack_8` | local | 14 |
| `uVar1` | local | 1 |
| `uVar6` | local | 3 |
| `uVar9` | local | 24 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_4 | int * |
| parameter | param_5 | int |
| parameter | param_2 | int * |
| parameter | param_3 | int * |
| parameter | param_1 | uint * |
| parameter | param_6 | undefined4 * |
| parameter | param_7 | uint |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x1c, 4) |
| global_write | addr: (register, 0x1c, 4) |
| global_write | addr: (register, 0x1c, 4) |
| call_arg | callee: (ram, 0x7ad16b, 8) |
| call_arg | callee: (ram, 0x7ad316, 8) |
| global_write | addr: (register, 0x18, 4) |
| global_write | addr: (register, 0x18, 4) |
| global_write | addr: (register, 0x1c, 4) |
| global_write | addr: (unique, 0x1000038a, 4) |
| global_write | addr: (unique, 0x6c00, 4) |
| global_write | addr: (stack, 0x10, 4) |
| global_write | addr: (unique, 0x6c00, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_007ad316["FUN_007ad316"]
    FUN_007aeb06_caller["FUN_007aeb06"]
    FUN_007aeb06_caller --> FUN_007ad316
    FUN_007adc15_caller["FUN_007adc15"]
    FUN_007adc15_caller --> FUN_007ad316
    FUN_0079e96a_caller["FUN_0079e96a"]
    FUN_0079e96a_caller --> FUN_007ad316
    FUN_0079ef3f_caller["FUN_0079ef3f"]
    FUN_0079ef3f_caller --> FUN_007ad316
    FUN_007b1277_caller["FUN_007b1277"]
    FUN_007b1277_caller --> FUN_007ad316
    FUN_007ad316_caller["FUN_007ad316"]
    FUN_007ad316_caller --> FUN_007ad316
    FUN_007b0316_caller["FUN_007b0316"]
    FUN_007b0316_caller --> FUN_007ad316
    FUN_007ad16b_callee["FUN_007ad16b"]
    FUN_007ad316 -->|"call"| FUN_007ad16b_callee
    FUN_007ad316_callee["FUN_007ad316"]
    FUN_007ad316 -->|"call"| FUN_007ad316_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_007aeb06` | `—` | `0x7aeb06` |
| `FUN_007adc15` | `—` | `0x7adc15` |
| `FUN_0079e96a` | `—` | `0x79e96a` |
| `FUN_0079ef3f` | `—` | `0x79ef3f` |
| `FUN_007b1277` | `—` | `0x7b1277` |
| `FUN_007ad316` | `—` | `0x7ad316` |
| `FUN_007b0316` | `—` | `0x7b0316` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_007ad16b` | `—` | `0x7ad16b` | `0x7ad407` | No | No |  |
| `FUN_007ad316` | `—` | `0x7ad316` | `0x7ad440` | No | No |  |

## Reference Graph

**Incoming:** 15 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x79ef97` | FUN_0079ef3f | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x79efc1` | FUN_0079ef3f | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7ad440` | FUN_007ad316 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x79e9ea` | FUN_0079e96a | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x79ea36` | FUN_0079e96a | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7b06a3` | FUN_007b0316 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7b06d0` | FUN_007b0316 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7b0861` | FUN_007b0316 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7adc73` | FUN_007adc15 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7aeb60` | FUN_007aeb06 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7aeb8a` | FUN_007aeb06 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7b12cf` | FUN_007b1277 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7b12fd` | FUN_007b1277 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7b1335` | FUN_007b1277 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7b135f` | FUN_007b1277 | — | UNCONDITIONAL_CALL | Yes | Yes |
