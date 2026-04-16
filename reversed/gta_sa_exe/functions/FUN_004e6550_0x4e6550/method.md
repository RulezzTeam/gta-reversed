# Function: `FUN_004e6550`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4e6550` |
| **Signature** | `undefined FUN_004e6550(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 79 | **Edges:** 108

```mermaid
flowchart TD
    BB0["Block 0\n0x4e6550\n0x4e656d"]
    BB1["Block 1\n0x4e656f\n0x4e6576"]
    BB2["Block 2\n0x4e6578\n0x4e6580"]
    BB3["Block 3\n0x4e6582\n0x4e658a"]
    BB4["Block 4\n0x4e658d\n0x4e659b"]
    BB5["Block 5\n0x4e659d\n0x4e65a7"]
    BB6["Block 6\n0x4e66d9\n0x4e66e4"]
    BB7["Block 7\n0x4e65ad\n0x4e65b4"]
    BB8["Block 8\n0x4e65d7\n0x4e65e2"]
    BB9["Block 9\n0x4e65b6\n0x4e65ba"]
    BB10["Block 10\n0x4e65e5\n0x4e65ea"]
    BB11["Block 11\n0x4e65ec\n0x4e65fd"]
    BB12["Block 12\n0x4e66d9\n0x4e66e4"]
    BB13["Block 13\n0x4e65bc\n0x4e65c3"]
    BB14["Block 14\n0x4e65d7\n0x4e65e2"]
    BB15["Block 15\n0x4e65c5\n0x4e65cc"]
    BB16["Block 16\n0x4e65d7\n0x4e65e2"]
    BB17["Block 17\n0x4e65ce\n0x4e65d5"]
    BB18["Block 18\n0x4e65d7\n0x4e65e2"]
    BB19["Block 19\n0x4e6603\n0x4e6612"]
    BB20["Block 20\n0x4e66d9\n0x4e66e4"]
    BB21["Block 21\n0x4e6618\n0x4e661d"]
    BB22["Block 22\n0x4e66d9\n0x4e66e4"]
    BB23["Block 23\n0x4e6623\n0x4e662b"]
    BB24["Block 24\n0x4e662d\n0x4e6633"]
    BB25["Block 25\n0x4e65d7\n0x4e65e2"]
    BB26["Block 26\n0x4e6635\n0x4e6641"]
    BB27["Block 27\n0x4e6643\n0x4e664b"]
    BB28["Block 28\n0x4e6665\n0x4e666d"]
    BB29["Block 29\n0x4e666f\n0x4e668a"]
    BB30["Block 30\n0x4e668c\n0x4e6694"]
    BB31["Block 31\n0x4e6696\n0x4e669b"]
    BB32["Block 32\n0x4e66d9\n0x4e66e4"]
    BB33["Block 33\n0x4e669d\n0x4e669f"]
    BB34["Block 34\n0x4e664d\n0x4e6655"]
    BB35["Block 35\n0x4e6657\n0x4e6662"]
    BB36["Block 36\n0x4e66a4\n0x4e66ae"]
    BB37["Block 37\n0x4e66b0\n0x4e66b2"]
    BB38["Block 38\n0x4e66b4\n0x4e66be"]
    BB39["Block 39\n0x4e66c0\n0x4e66c6"]
    BB40["Block 40\n0x4e66c8\n0x4e66ce"]
    BB41["Block 41\n0x4e66e7\n0x4e66ee"]
    BB42["Block 42\n0x4e66f0\n0x4e66f7"]
    BB43["Block 43\n0x4e66d9\n0x4e66e4"]
    BB44["Block 44\n0x4e66d0\n0x4e66d7"]
    BB45["Block 45\n0x4e66d9\n0x4e66e4"]
    BB46["Block 46\n0x4e66f9\n0x4e6705"]
    BB47["Block 47\n0x4e6707\n0x4e670e"]
    BB48["Block 48\n0x4e6710\n0x4e6718"]
    BB49["Block 49\n0x4e671a\n0x4e6729"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB3
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB4 -->|"branch false"| BB7
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB25
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB13
    BB10 -->|"branch false"| BB19
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB19
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB25
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB25
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB25
    BB19 -->|"branch false"| BB21
    BB21 -->|"branch true"| BB23
    BB23 -->|"branch false"| BB26
    BB23 -->|"branch true"| BB24
    BB24 -->|"branch false"| BB26
    BB24 -->|"branch true"| BB25
    BB26 -->|"branch false"| BB28
    BB26 -->|"branch true"| BB27
    BB27 -->|"branch false"| BB28
    BB27 -->|"branch true"| BB34
    BB28 -->|"branch false"| BB36
    BB28 -->|"branch true"| BB29
    BB29 -->|"branch false"| BB30
    BB29 -->|"branch true"| BB31
    BB30 -->|"branch false"| BB33
    BB30 -->|"branch true"| BB31
    BB31 -->|"branch false"| BB33
    BB33 -->|"fallthrough"| BB36
    BB34 -->|"branch false"| BB36
    BB34 -->|"branch true"| BB35
    BB36 -->|"branch false"| BB37
    BB36 -->|"branch true"| BB38
    BB37 -->|"branch true"| BB38
    BB38 -->|"branch false"| BB41
    BB38 -->|"branch true"| BB39
    BB39 -->|"branch false"| BB41
    BB39 -->|"branch true"| BB40
    BB40 -->|"branch false"| BB41
    BB40 -->|"branch true"| BB44
    BB41 -->|"branch false"| BB46
    BB41 -->|"branch true"| BB42
    BB42 -->|"branch false"| BB46
    BB44 -->|"branch false"| BB46
    BB46 -->|"branch true"| BB47
    BB47 -->|"branch true"| BB48
    BB48 -->|"branch true"| BB49
    MORE["... 29 more blocks not shown"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4e6550 | 0x4e656d | 0 | 2 |
| 1 | 0x4e656f | 0x4e6576 | 1 | 2 |
| 2 | 0x4e6578 | 0x4e6580 | 1 | 2 |
| 3 | 0x4e6582 | 0x4e658a | 3 | 0 |
| 4 | 0x4e658d | 0x4e659b | 1 | 2 |
| 5 | 0x4e659d | 0x4e65a7 | 1 | 2 |
| 6 | 0x4e66d9 | 0x4e66e4 | 1 | 0 |
| 7 | 0x4e65ad | 0x4e65b4 | 2 | 2 |
| 8 | 0x4e65d7 | 0x4e65e2 | 1 | 0 |
| 9 | 0x4e65b6 | 0x4e65ba | 1 | 2 |
| 10 | 0x4e65e5 | 0x4e65ea | 1 | 2 |
| 11 | 0x4e65ec | 0x4e65fd | 1 | 2 |
| 12 | 0x4e66d9 | 0x4e66e4 | 1 | 0 |
| 13 | 0x4e65bc | 0x4e65c3 | 1 | 2 |
| 14 | 0x4e65d7 | 0x4e65e2 | 1 | 0 |
| 15 | 0x4e65c5 | 0x4e65cc | 1 | 2 |
| 16 | 0x4e65d7 | 0x4e65e2 | 1 | 0 |
| 17 | 0x4e65ce | 0x4e65d5 | 1 | 2 |
| 18 | 0x4e65d7 | 0x4e65e2 | 1 | 0 |
| 19 | 0x4e6603 | 0x4e6612 | 3 | 2 |
| 20 | 0x4e66d9 | 0x4e66e4 | 1 | 0 |
| 21 | 0x4e6618 | 0x4e661d | 1 | 2 |
| 22 | 0x4e66d9 | 0x4e66e4 | 1 | 0 |
| 23 | 0x4e6623 | 0x4e662b | 1 | 2 |
| 24 | 0x4e662d | 0x4e6633 | 1 | 2 |
| 25 | 0x4e65d7 | 0x4e65e2 | 1 | 0 |
| 26 | 0x4e6635 | 0x4e6641 | 2 | 2 |
| 27 | 0x4e6643 | 0x4e664b | 1 | 2 |
| 28 | 0x4e6665 | 0x4e666d | 2 | 2 |
| 29 | 0x4e666f | 0x4e668a | 1 | 2 |
| 30 | 0x4e668c | 0x4e6694 | 1 | 2 |
| 31 | 0x4e6696 | 0x4e669b | 2 | 2 |
| 32 | 0x4e66d9 | 0x4e66e4 | 1 | 0 |
| 33 | 0x4e669d | 0x4e669f | 2 | 1 |
| 34 | 0x4e664d | 0x4e6655 | 1 | 2 |
| 35 | 0x4e6657 | 0x4e6662 | 1 | 0 |
| 36 | 0x4e66a4 | 0x4e66ae | 3 | 2 |
| 37 | 0x4e66b0 | 0x4e66b2 | 1 | 2 |
| 38 | 0x4e66b4 | 0x4e66be | 2 | 2 |
| 39 | 0x4e66c0 | 0x4e66c6 | 1 | 2 |
| 40 | 0x4e66c8 | 0x4e66ce | 1 | 2 |
| 41 | 0x4e66e7 | 0x4e66ee | 3 | 2 |
| 42 | 0x4e66f0 | 0x4e66f7 | 1 | 2 |
| 43 | 0x4e66d9 | 0x4e66e4 | 1 | 0 |
| 44 | 0x4e66d0 | 0x4e66d7 | 1 | 2 |
| 45 | 0x4e66d9 | 0x4e66e4 | 1 | 0 |
| 46 | 0x4e66f9 | 0x4e6705 | 3 | 2 |
| 47 | 0x4e6707 | 0x4e670e | 1 | 2 |
| 48 | 0x4e6710 | 0x4e6718 | 1 | 2 |
| 49 | 0x4e671a | 0x4e6729 | 1 | 2 |
| 50 | 0x4e66d9 | 0x4e66e4 | 1 | 0 |
| 51 | 0x4e672b | 0x4e673a | 3 | 2 |
| 52 | 0x4e66d9 | 0x4e66e4 | 1 | 0 |
| 53 | 0x4e673c | 0x4e6746 | 2 | 2 |
| 54 | 0x4e6748 | 0x4e6748 | 1 | 1 |
| 55 | 0x4e674d | 0x4e6755 | 2 | 2 |
| 56 | 0x4e675c | 0x4e675c | 1 | 1 |
| 57 | 0x4e6757 | 0x4e675a | 1 | 1 |
| 58 | 0x4e675f | 0x4e6796 | 2 | 2 |
| 59 | 0x4e679c | 0x4e67a6 | 1 | 2 |
| 60 | 0x4e67c0 | 0x4e67ca | 1 | 2 |
| 61 | 0x4e66d9 | 0x4e66e4 | 1 | 0 |
| 62 | 0x4e67d0 | 0x4e67d4 | 1 | 2 |
| 63 | 0x4e66d9 | 0x4e66e4 | 1 | 0 |
| 64 | 0x4e67a8 | 0x4e67b3 | 1 | 2 |
| 65 | 0x4e66d9 | 0x4e66e4 | 1 | 0 |
| 66 | 0x4e67b9 | 0x4e67be | 1 | 1 |
| 67 | 0x4e67da | 0x4e67ec | 2 | 2 |
| 68 | 0x4e67f2 | 0x4e6831 | 1 | 2 |
| 69 | 0x4e6833 | 0x4e683c | 1 | 2 |
| 70 | 0x4e683e | 0x4e684c | 1 | 2 |
| 71 | 0x4e684e | 0x4e6853 | 1 | 2 |
| 72 | 0x4e6855 | 0x4e6855 | 1 | 1 |
| 73 | 0x4e685c | 0x4e6867 | 5 | 2 |
| 74 | 0x4e6869 | 0x4e6875 | 1 | 1 |
| 75 | 0x4e687b | 0x4e688d | 2 | 2 |
| 76 | 0x4e688f | 0x4e688f | 1 | 1 |
| 77 | 0x4e6896 | 0x4e68c7 | 2 | 0 |
| 78 | 0x4e66d9 | 0x4e66e4 | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar1` | local | 5 |
| `cVar2` | local | 4 |
| `extraout_EDX` | local | 1 |
| `extraout_EDX_00` | local | 1 |
| `fVar10` | local | 2 |
| `iVar5` | local | 7 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 2 |
| `param_4` | param | 1 |
| `param_5` | param | 33 |
| `param_6` | param | 32 |
| `param_7` | param | 32 |
| `puVar8` | local | 3 |
| `sVar3` | local | 3 |
| `sVar4` | local | 1 |
| `sVar9` | local | 1 |
| `uVar6` | local | 1 |
| `uVar7` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |
| parameter | param_2 | undefined4 |
| parameter | param_5 | int |
| parameter | param_6 | char |
| parameter | param_3 | int |
| parameter | param_4 | undefined4 |
| parameter | param_7 | char |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 2)' |
| call_arg | callee: (ram, 0x4e46b0, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 2)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 2)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 2)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 2)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 2)' |
| call_arg | callee: (ram, 0x4d9c80, 8) |
| call_arg | callee: (ram, 0x4e44f0, 8) |
| call_arg | callee: (ram, 0x4e4600, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 2)' |
| call_arg | callee: (ram, 0x4e44f0, 8) |
| call_arg | callee: (ram, 0x4e4600, 8) |
| call_arg | callee: (ram, 0x4e3fb0, 8) |
| call_arg | callee: (ram, 0x5e0170, 8) |
| call_arg | callee: (ram, 0x4e4510, 8) |
| call_arg | callee: (ram, 0x4076a0, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 2)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 2)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 2)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 2)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 2)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 2)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 2)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 2)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 2)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 2)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 2)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 2)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 2)' |

## Call Graph

```mermaid
flowchart LR
    FUN_004e6550["FUN_004e6550"]
    FUN_005effe0_caller["FUN_005effe0"]
    FUN_005effe0_caller --> FUN_004e6550
    FUN_004e46b0_callee["FUN_004e46b0"]
    FUN_004e6550 -->|"call"| FUN_004e46b0_callee
    FUN_004d9c80_callee["FUN_004d9c80"]
    FUN_004e6550 -->|"call"| FUN_004d9c80_callee
    FUN_004e44f0_callee["FUN_004e44f0"]
    FUN_004e6550 -->|"call"| FUN_004e44f0_callee
    FUN_004e4600_callee["FUN_004e4600"]
    FUN_004e6550 -->|"call"| FUN_004e4600_callee
    FUN_004e44f0_callee["FUN_004e44f0"]
    FUN_004e6550 -->|"call"| FUN_004e44f0_callee
    FUN_004e4600_callee["FUN_004e4600"]
    FUN_004e6550 -->|"call"| FUN_004e4600_callee
    FUN_004e3fb0_callee["FUN_004e3fb0"]
    FUN_004e6550 -->|"call"| FUN_004e3fb0_callee
    FUN_005e0170_callee["FUN_005e0170"]
    FUN_004e6550 -->|"call"| FUN_005e0170_callee
    FUN_004e4510_callee["FUN_004e4510"]
    FUN_004e6550 -->|"call"| FUN_004e4510_callee
    thunk_FUN_0156d7a0_callee["thunk_FUN_0156d7a0"]
    FUN_004e6550 -->|"call"| thunk_FUN_0156d7a0_callee
    FUN_0056e210_callee["FUN_0056e210"]
    FUN_004e6550 -->|"call"| FUN_0056e210_callee
    FUN_0056e210_callee["FUN_0056e210"]
    FUN_004e6550 -->|"call"| FUN_0056e210_callee
    FUN_0040fe60_callee["FUN_0040fe60"]
    FUN_004e6550 -->|"call"| FUN_0040fe60_callee
    FUN_00406da0_callee["FUN_00406da0"]
    FUN_004e6550 -->|"call"| FUN_00406da0_callee
    FUN_004e49e0_callee["FUN_004e49e0"]
    FUN_004e6550 -->|"call"| FUN_004e49e0_callee
    FUN_004e5f10_callee["FUN_004e5f10"]
    FUN_004e6550 -->|"call"| FUN_004e5f10_callee
    FUN_004e5920_callee["FUN_004e5920"]
    FUN_004e6550 -->|"call"| FUN_004e5920_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005effe0` | `—` | `0x5effe0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_004e46b0` | `—` | `0x4e46b0` | `0x4e65a0` | No | No |  |
| `FUN_004d9c80` | `—` | `0x4d9c80` | `0x4e6608` | No | No |  |
| `FUN_004e44f0` | `—` | `0x4e44f0` | `0x4e6638` | No | No |  |
| `FUN_004e4600` | `—` | `0x4e4600` | `0x4e6644` | No | No |  |
| `FUN_004e44f0` | `—` | `0x4e44f0` | `0x4e6683` | No | No |  |
| `FUN_004e4600` | `—` | `0x4e4600` | `0x4e668d` | No | No |  |
| `FUN_004e3fb0` | `—` | `0x4e3fb0` | `0x4e669f` | No | No |  |
| `FUN_005e0170` | `—` | `0x5e0170` | `0x4e66a7` | No | No |  |
| `FUN_004e4510` | `—` | `0x4e4510` | `0x4e66b7` | No | No |  |
| `thunk_FUN_0156d7a0` | `—` | `0x4076a0` | `0x4e66d0` | No | Yes | FUN_0156d7a0 |
| `FUN_0056e210` | `—` | `0x56e210` | `0x4e671c` | No | No |  |
| `FUN_0056e210` | `—` | `0x56e210` | `0x4e672d` | No | No |  |
| `FUN_0040fe60` | `—` | `0x40fe60` | `0x4e6766` | No | No |  |
| `FUN_00406da0` | `—` | `0x406da0` | `0x4e6786` | No | No |  |
| `FUN_004e49e0` | `—` | `0x4e49e0` | `0x4e67a8` | No | No |  |
| `FUN_004e5f10` | `—` | `0x4e5f10` | `0x4e67c0` | No | No |  |
| `FUN_004e5920` | `—` | `0x4e5920` | `0x4e67e2` | No | No |  |
| `FUN_004e4a20` | `—` | `0x4e4a20` | `0x4e67f5` | No | No |  |
| `thunk_FUN_00401a99` | `—` | `0x4d9e10` | `0x4e683e` | No | Yes | FUN_00401a99 |
| `FUN_004e4ae0` | `—` | `0x4e4ae0` | `0x4e68a0` | No | No |  |
| `FUN_004e4840` | `—` | `0x4e4840` | `0x4e68b8` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5f000b` | FUN_005effe0 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xb61c10` | — | FUN_004e6550 | — | READ | Yes | Yes |
