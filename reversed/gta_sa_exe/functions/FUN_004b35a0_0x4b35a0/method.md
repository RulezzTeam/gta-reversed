# Function: `FUN_004b35a0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4b35a0` |
| **Signature** | `undefined FUN_004b35a0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 65 | **Edges:** 106

```mermaid
flowchart TD
    BB0["Block 0\n0x4b35a0\n0x4b35ab"]
    BB1["Block 1\n0x4b35ad\n0x4b35b2"]
    BB2["Block 2\n0x4b35b4\n0x4b35ba"]
    BB3["Block 3\n0x4b35bd\n0x4b35cc"]
    BB4["Block 4\n0x4b35d9\n0x4b35e5"]
    BB5["Block 5\n0x4b35e7\n0x4b35fd"]
    BB6["Block 6\n0x4b35ff\n0x4b3603"]
    BB7["Block 7\n0x4b3605\n0x4b360f"]
    BB8["Block 8\n0x4b3611\n0x4b3622"]
    BB9["Block 9\n0x4b3624\n0x4b3629"]
    BB10["Block 10\n0x4b362b\n0x4b3634"]
    BB11["Block 11\n0x4b3636\n0x4b363c"]
    BB12["Block 12\n0x4b363e\n0x4b3642"]
    BB13["Block 13\n0x4b3644\n0x4b3659"]
    BB14["Block 14\n0x4b365f\n0x4b3662"]
    BB15["Block 15\n0x4b3668\n0x4b3674"]
    BB16["Block 16\n0x4b3676\n0x4b368b"]
    BB17["Block 17\n0x4b368d\n0x4b3693"]
    BB18["Block 18\n0x4b3699\n0x4b369c"]
    BB19["Block 19\n0x4b36a2\n0x4b36a9"]
    BB20["Block 20\n0x4b36ab\n0x4b36c2"]
    BB21["Block 21\n0x4b36c4\n0x4b36ca"]
    BB22["Block 22\n0x4b36cc\n0x4b36cf"]
    BB23["Block 23\n0x4b36d1\n0x4b36e2"]
    BB24["Block 24\n0x4b35ce\n0x4b35d6"]
    BB25["Block 25\n0x4b36e8\n0x4b36ef"]
    BB26["Block 26\n0x4b36f1\n0x4b3704"]
    BB27["Block 27\n0x4b3706\n0x4b370c"]
    BB28["Block 28\n0x4b3712\n0x4b3715"]
    BB29["Block 29\n0x4b371b\n0x4b3720"]
    BB30["Block 30\n0x4b3726\n0x4b372a"]
    BB31["Block 31\n0x4b372c\n0x4b3731"]
    BB32["Block 32\n0x4b35ce\n0x4b35d6"]
    BB33["Block 33\n0x4b3737\n0x4b3740"]
    BB34["Block 34\n0x4b35ce\n0x4b35d6"]
    BB35["Block 35\n0x4b3746\n0x4b3749"]
    BB36["Block 36\n0x4b35ce\n0x4b35d6"]
    BB37["Block 37\n0x4b374f\n0x4b3758"]
    BB38["Block 38\n0x4b35ce\n0x4b35d6"]
    BB39["Block 39\n0x4b375e\n0x4b376b"]
    BB40["Block 40\n0x4b3771\n0x4b377a"]
    BB41["Block 41\n0x4b3780\n0x4b3790"]
    BB42["Block 42\n0x4b3796\n0x4b37b3"]
    BB43["Block 43\n0x4b37b9\n0x4b37c1"]
    BB44["Block 44\n0x4b37c3\n0x4b37c3"]
    BB45["Block 45\n0x4b37c6\n0x4b37ce"]
    BB46["Block 46\n0x4b37d5\n0x4b37d5"]
    BB47["Block 47\n0x4b37d0\n0x4b37d3"]
    BB48["Block 48\n0x4b37d8\n0x4b3808"]
    BB49["Block 49\n0x4b35ce\n0x4b35d6"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB6
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB8
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB15
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB15
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB15
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB15
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB16
    BB15 -->|"branch true"| BB19
    BB16 -->|"branch false"| BB17
    BB16 -->|"branch true"| BB19
    BB17 -->|"branch true"| BB18
    BB18 -->|"branch true"| BB19
    BB19 -->|"branch false"| BB25
    BB19 -->|"branch true"| BB20
    BB20 -->|"branch false"| BB25
    BB20 -->|"branch true"| BB21
    BB21 -->|"branch false"| BB25
    BB21 -->|"branch true"| BB22
    BB22 -->|"branch false"| BB25
    BB22 -->|"branch true"| BB23
    BB23 -->|"branch false"| BB25
    BB25 -->|"branch false"| BB26
    BB25 -->|"branch true"| BB29
    BB26 -->|"branch false"| BB27
    BB26 -->|"branch true"| BB29
    BB27 -->|"branch true"| BB28
    BB28 -->|"branch true"| BB29
    BB29 -->|"branch true"| BB30
    BB30 -->|"branch false"| BB39
    BB30 -->|"branch true"| BB31
    BB31 -->|"branch false"| BB33
    BB33 -->|"branch false"| BB35
    BB35 -->|"branch false"| BB37
    BB37 -->|"branch false"| BB39
    BB39 -->|"branch true"| BB40
    BB40 -->|"branch true"| BB41
    BB41 -->|"branch true"| BB42
    BB42 -->|"branch true"| BB43
    BB43 -->|"branch false"| BB45
    BB43 -->|"branch true"| BB44
    BB44 -->|"fallthrough"| BB45
    BB45 -->|"branch false"| BB47
    BB45 -->|"branch true"| BB46
    BB46 -->|"fallthrough"| BB48
    BB47 -->|"fallthrough"| BB48
    MORE["... 15 more blocks not shown"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4b35a0 | 0x4b35ab | 0 | 2 |
| 1 | 0x4b35ad | 0x4b35b2 | 1 | 2 |
| 2 | 0x4b35b4 | 0x4b35ba | 1 | 0 |
| 3 | 0x4b35bd | 0x4b35cc | 2 | 2 |
| 4 | 0x4b35d9 | 0x4b35e5 | 1 | 2 |
| 5 | 0x4b35e7 | 0x4b35fd | 1 | 2 |
| 6 | 0x4b35ff | 0x4b3603 | 2 | 2 |
| 7 | 0x4b3605 | 0x4b360f | 1 | 2 |
| 8 | 0x4b3611 | 0x4b3622 | 2 | 2 |
| 9 | 0x4b3624 | 0x4b3629 | 1 | 2 |
| 10 | 0x4b362b | 0x4b3634 | 1 | 2 |
| 11 | 0x4b3636 | 0x4b363c | 1 | 2 |
| 12 | 0x4b363e | 0x4b3642 | 1 | 2 |
| 13 | 0x4b3644 | 0x4b3659 | 1 | 2 |
| 14 | 0x4b365f | 0x4b3662 | 1 | 2 |
| 15 | 0x4b3668 | 0x4b3674 | 6 | 2 |
| 16 | 0x4b3676 | 0x4b368b | 1 | 2 |
| 17 | 0x4b368d | 0x4b3693 | 1 | 2 |
| 18 | 0x4b3699 | 0x4b369c | 1 | 2 |
| 19 | 0x4b36a2 | 0x4b36a9 | 3 | 2 |
| 20 | 0x4b36ab | 0x4b36c2 | 1 | 2 |
| 21 | 0x4b36c4 | 0x4b36ca | 1 | 2 |
| 22 | 0x4b36cc | 0x4b36cf | 1 | 2 |
| 23 | 0x4b36d1 | 0x4b36e2 | 1 | 2 |
| 24 | 0x4b35ce | 0x4b35d6 | 1 | 0 |
| 25 | 0x4b36e8 | 0x4b36ef | 5 | 2 |
| 26 | 0x4b36f1 | 0x4b3704 | 1 | 2 |
| 27 | 0x4b3706 | 0x4b370c | 1 | 2 |
| 28 | 0x4b3712 | 0x4b3715 | 1 | 2 |
| 29 | 0x4b371b | 0x4b3720 | 3 | 2 |
| 30 | 0x4b3726 | 0x4b372a | 1 | 2 |
| 31 | 0x4b372c | 0x4b3731 | 1 | 2 |
| 32 | 0x4b35ce | 0x4b35d6 | 1 | 0 |
| 33 | 0x4b3737 | 0x4b3740 | 1 | 2 |
| 34 | 0x4b35ce | 0x4b35d6 | 1 | 0 |
| 35 | 0x4b3746 | 0x4b3749 | 1 | 2 |
| 36 | 0x4b35ce | 0x4b35d6 | 1 | 0 |
| 37 | 0x4b374f | 0x4b3758 | 1 | 2 |
| 38 | 0x4b35ce | 0x4b35d6 | 1 | 0 |
| 39 | 0x4b375e | 0x4b376b | 2 | 2 |
| 40 | 0x4b3771 | 0x4b377a | 1 | 2 |
| 41 | 0x4b3780 | 0x4b3790 | 1 | 2 |
| 42 | 0x4b3796 | 0x4b37b3 | 1 | 2 |
| 43 | 0x4b37b9 | 0x4b37c1 | 1 | 2 |
| 44 | 0x4b37c3 | 0x4b37c3 | 1 | 1 |
| 45 | 0x4b37c6 | 0x4b37ce | 2 | 2 |
| 46 | 0x4b37d5 | 0x4b37d5 | 1 | 1 |
| 47 | 0x4b37d0 | 0x4b37d3 | 1 | 1 |
| 48 | 0x4b37d8 | 0x4b3808 | 2 | 2 |
| 49 | 0x4b35ce | 0x4b35d6 | 1 | 0 |
| 50 | 0x4b380e | 0x4b3837 | 1 | 2 |
| 51 | 0x4b35ce | 0x4b35d6 | 1 | 0 |
| 52 | 0x4b383d | 0x4b3842 | 6 | 2 |
| 53 | 0x4b3844 | 0x4b384d | 1 | 2 |
| 54 | 0x4b384f | 0x4b3856 | 1 | 2 |
| 55 | 0x4b3858 | 0x4b3867 | 1 | 2 |
| 56 | 0x4b3869 | 0x4b386d | 1 | 2 |
| 57 | 0x4b3873 | 0x4b388b | 5 | 2 |
| 58 | 0x4b388d | 0x4b3894 | 1 | 2 |
| 59 | 0x4b3896 | 0x4b389e | 1 | 2 |
| 60 | 0x4b38a0 | 0x4b38b1 | 1 | 2 |
| 61 | 0x4b38b3 | 0x4b38c0 | 1 | 2 |
| 62 | 0x4b38c2 | 0x4b38c2 | 3 | 1 |
| 63 | 0x4b38c4 | 0x4b38cc | 4 | 0 |
| 64 | 0x4b35ce | 0x4b35d6 | 10 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar5` | local | 3 |
| `cVar1` | local | 4 |
| `fStack_4` | local | 1 |
| `fStack_8` | local | 1 |
| `fStack_c` | local | 1 |
| `fVar6` | local | 1 |
| `iVar2` | local | 14 |
| `iVar3` | local | 5 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `piVar4` | local | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 1)' |
| call_arg | callee: (ram, 0x5e0170, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 1)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 1)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 1)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 1)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 1)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 1)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 1)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 1)' |
| call_arg | callee: (ram, 0x56e210, 8) |
| call_arg | callee: (ram, 0x56e210, 8) |
| call_arg | callee: (ram, 0x56e210, 8) |
| call_arg | callee: (ram, 0x681740, 8) |
| call_arg | callee: (ram, 0x56e210, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x56e210, 8) |
| call_arg | callee: (ram, 0x743c60, 8) |
| call_arg | callee: (ram, 0x681720, 8) |
| call_arg | callee: (ram, 0x681720, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x40fe00, 8) |
| call_arg | callee: (ram, 0x59c910, 8) |
| call_arg | callee: (ram, 0x605550, 8) |
| call_arg | callee: (ram, 0x5df8f0, 8) |
| call_arg | callee: (ram, 0x5f7f40, 8) |
| call_arg | callee: (ram, 0x5448b0, 8) |
| call_arg | callee: (ram, 0x601110, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 1)' |

## Call Graph

```mermaid
flowchart LR
    FUN_004b35a0["FUN_004b35a0"]
    FUN_00653f90_caller["FUN_00653f90"]
    FUN_00653f90_caller --> FUN_004b35a0
    FUN_006a8c00_caller["FUN_006a8c00"]
    FUN_006a8c00_caller --> FUN_004b35a0
    FUN_005e2530_caller["FUN_005e2530"]
    FUN_005e2530_caller --> FUN_004b35a0
    FUN_006859a0_caller["FUN_006859a0"]
    FUN_006859a0_caller --> FUN_004b35a0
    FUN_006296d0_caller["FUN_006296d0"]
    FUN_006296d0_caller --> FUN_004b35a0
    FUN_006daf07_caller["FUN_006daf07"]
    FUN_006daf07_caller --> FUN_004b35a0
    FUN_0073a530_caller["FUN_0073a530"]
    FUN_0073a530_caller --> FUN_004b35a0
    FUN_005f0360_caller["FUN_005f0360"]
    FUN_005f0360_caller --> FUN_004b35a0
    FUN_0067c770_caller["FUN_0067c770"]
    FUN_0067c770_caller --> FUN_004b35a0
    FUN_00604500_caller["FUN_00604500"]
    FUN_00604500_caller --> FUN_004b35a0
    FUN_006b5fb0_caller["FUN_006b5fb0"]
    FUN_006b5fb0_caller --> FUN_004b35a0
    FUN_006d82f0_caller["FUN_006d82f0"]
    FUN_006d82f0_caller --> FUN_004b35a0
    FUN_00438ff0_caller["FUN_00438ff0"]
    FUN_00438ff0_caller --> FUN_004b35a0
    FUN_006dbce0_caller["FUN_006dbce0"]
    FUN_006dbce0_caller --> FUN_004b35a0
    FUN_004b9ff7_caller["FUN_004b9ff7"]
    FUN_004b9ff7_caller --> FUN_004b35a0
    FUN_00567750_caller["FUN_00567750"]
    FUN_00567750_caller --> FUN_004b35a0
    FUN_005e0170_callee["FUN_005e0170"]
    FUN_004b35a0 -->|"call"| FUN_005e0170_callee
    FUN_0056e210_callee["FUN_0056e210"]
    FUN_004b35a0 -->|"call"| FUN_0056e210_callee
    FUN_0056e210_callee["FUN_0056e210"]
    FUN_004b35a0 -->|"call"| FUN_0056e210_callee
    FUN_0056e210_callee["FUN_0056e210"]
    FUN_004b35a0 -->|"call"| FUN_0056e210_callee
    FUN_00681740_callee["FUN_00681740"]
    FUN_004b35a0 -->|"call"| FUN_00681740_callee
    FUN_0056e210_callee["FUN_0056e210"]
    FUN_004b35a0 -->|"call"| FUN_0056e210_callee
    None_callee[""]
    FUN_004b35a0 --->|"indirect"| None_callee
    FUN_0056e210_callee["FUN_0056e210"]
    FUN_004b35a0 -->|"call"| FUN_0056e210_callee
    FUN_00743c60_callee["FUN_00743c60"]
    FUN_004b35a0 -->|"call"| FUN_00743c60_callee
    FUN_00681720_callee["FUN_00681720"]
    FUN_004b35a0 -->|"call"| FUN_00681720_callee
    FUN_00681720_callee["FUN_00681720"]
    FUN_004b35a0 -->|"call"| FUN_00681720_callee
    None_callee[""]
    FUN_004b35a0 --->|"indirect"| None_callee
    FUN_0040fe00_callee["FUN_0040fe00"]
    FUN_004b35a0 -->|"call"| FUN_0040fe00_callee
    FUN_0059c910_callee["FUN_0059c910"]
    FUN_004b35a0 -->|"call"| FUN_0059c910_callee
    FUN_00605550_callee["FUN_00605550"]
    FUN_004b35a0 -->|"call"| FUN_00605550_callee
    FUN_005df8f0_callee["FUN_005df8f0"]
    FUN_004b35a0 -->|"call"| FUN_005df8f0_callee
    FUN_005f7f40_callee["FUN_005f7f40"]
    FUN_004b35a0 -->|"call"| FUN_005f7f40_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00653f90` | `—` | `0x653f90` |
| `FUN_006a8c00` | `—` | `0x6a8c00` |
| `FUN_005e2530` | `—` | `0x5e2530` |
| `FUN_006859a0` | `—` | `0x6859a0` |
| `FUN_006296d0` | `—` | `0x6296d0` |
| `FUN_006daf07` | `—` | `0x6daf07` |
| `FUN_0073a530` | `—` | `0x73a530` |
| `FUN_005f0360` | `—` | `0x5f0360` |
| `FUN_0067c770` | `—` | `0x67c770` |
| `FUN_00604500` | `—` | `0x604500` |
| `FUN_006b5fb0` | `—` | `0x6b5fb0` |
| `FUN_006d82f0` | `—` | `0x6d82f0` |
| `FUN_00438ff0` | `—` | `0x438ff0` |
| `FUN_006dbce0` | `—` | `0x6dbce0` |
| `FUN_004b9ff7` | `—` | `0x4b9ff7` |
| `FUN_00567750` | `—` | `0x567750` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_005e0170` | `—` | `0x5e0170` | `0x4b35c5` | No | No |  |
| `FUN_0056e210` | `—` | `0x56e210` | `0x4b35db` | No | No |  |
| `FUN_0056e210` | `—` | `0x56e210` | `0x4b35e9` | No | No |  |
| `FUN_0056e210` | `—` | `0x56e210` | `0x4b3613` | No | No |  |
| `FUN_00681740` | `—` | `0x681740` | `0x4b3652` | No | No |  |
| `FUN_0056e210` | `—` | `0x56e210` | `0x4b366a` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x4b36b0` | Yes | No |  |
| `FUN_0056e210` | `—` | `0x56e210` | `0x4b36b7` | No | No |  |
| `FUN_00743c60` | `—` | `0x743c60` | `0x4b36f7` | No | No |  |
| `FUN_00681720` | `—` | `0x681720` | `0x4b3789` | No | No |  |
| `FUN_00681720` | `—` | `0x681720` | `0x4b37a2` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x4b37ab` | Yes | No |  |
| `FUN_0040fe00` | `—` | `0x40fe00` | `0x4b37de` | No | No |  |
| `FUN_0059c910` | `—` | `0x59c910` | `0x4b37e7` | No | No |  |
| `FUN_00605550` | `—` | `0x605550` | `0x4b37f8` | No | No |  |
| `FUN_005df8f0` | `—` | `0x5df8f0` | `0x4b384f` | No | No |  |
| `FUN_005f7f40` | `—` | `0x5f7f40` | `0x4b385d` | No | No |  |
| `FUN_005448b0` | `—` | `0x5448b0` | `0x4b387b` | No | No |  |
| `FUN_00601110` | `—` | `0x601110` | `0x4b38b9` | No | No |  |

## Reference Graph

**Incoming:** 26 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4ba06f` | FUN_004b9ff7 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5f0cbb` | FUN_005f0360 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5f0f25` | FUN_005f0360 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5680b8` | FUN_00567750 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x568271` | FUN_00567750 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x73a687` | FUN_0073a530 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x439055` | FUN_00438ff0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5e2f57` | FUN_005e2530 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5e3020` | FUN_005e2530 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65401f` | FUN_00653f90 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x67c8fc` | FUN_0067c770 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x686033` | FUN_006859a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b6378` | FUN_006b5fb0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b6566` | FUN_006b5fb0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6a929d` | FUN_006a8c00 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6a94df` | FUN_006a8c00 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6dbe7e` | FUN_006dbce0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d83f5` | FUN_006d82f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6049b1` | FUN_00604500 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x604aa0` | FUN_00604500 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x85ad8c` | — | — | DATA | No | Yes |
| `0x6297fb` | FUN_006296d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x656974` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68b44e` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6db30b` | FUN_006daf07 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4813cd` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
