# Function: `FUN_006aa296`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6aa296` |
| **Signature** | `undefined FUN_006aa296(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 125 | **Edges:** 202

```mermaid
flowchart TD
    BB0["Block 0\n0x6aa296\n0x6aa2c2"]
    BB1["Block 1\n0x6aab18\n0x6aab2f"]
    BB2["Block 2\n0x6aa2c8\n0x6aa300"]
    BB3["Block 3\n0x6aa357\n0x6aa36e"]
    BB4["Block 4\n0x6aa37e\n0x6aa380"]
    BB5["Block 5\n0x6aa386\n0x6aa390"]
    BB6["Block 6\n0x6aa370\n0x6aa37c"]
    BB7["Block 7\n0x6aa307\n0x6aa31b"]
    BB8["Block 8\n0x6aa321\n0x6aa32b"]
    BB9["Block 9\n0x6aa392\n0x6aa3a9"]
    BB10["Block 10\n0x6aa3b9\n0x6aa3bb"]
    BB11["Block 11\n0x6aa3c1\n0x6aa3c1"]
    BB12["Block 12\n0x6aa3ab\n0x6aa3b7"]
    BB13["Block 13\n0x6aa330\n0x6aa349"]
    BB14["Block 14\n0x6aa34f\n0x6aa355"]
    BB15["Block 15\n0x6aa3c7\n0x6aa3c7"]
    BB16["Block 16\n0x6aa3cb\n0x6aa3da"]
    BB17["Block 17\n0x6aa3e0\n0x6aa3e8"]
    BB18["Block 18\n0x6aa463\n0x6aa472"]
    BB19["Block 19\n0x6aa474\n0x6aa47c"]
    BB20["Block 20\n0x6aa3ea\n0x6aa405"]
    BB21["Block 21\n0x6aa435\n0x6aa437"]
    BB22["Block 22\n0x6aa44e\n0x6aa451"]
    BB23["Block 23\n0x6aa453\n0x6aa461"]
    BB24["Block 24\n0x6aa439\n0x6aa43c"]
    BB25["Block 25\n0x6aa43e\n0x6aa44c"]
    BB26["Block 26\n0x6aa407\n0x6aa409"]
    BB27["Block 27\n0x6aa412\n0x6aa415"]
    BB28["Block 28\n0x6aa40b\n0x6aa40e"]
    BB29["Block 29\n0x6aa417\n0x6aa421"]
    BB30["Block 30\n0x6aa425\n0x6aa433"]
    BB31["Block 31\n0x6aa47e\n0x6aa47e"]
    BB32["Block 32\n0x6aa486\n0x6aa4d6"]
    BB33["Block 33\n0x6aa501\n0x6aa503"]
    BB34["Block 34\n0x6aa50e\n0x6aa511"]
    BB35["Block 35\n0x6aa505\n0x6aa50c"]
    BB36["Block 36\n0x6aa4d8\n0x6aa4dc"]
    BB37["Block 37\n0x6aa4de\n0x6aa4e8"]
    BB38["Block 38\n0x6aa4ec\n0x6aa4ff"]
    BB39["Block 39\n0x6aa515\n0x6aa51e"]
    BB40["Block 40\n0x6aa520\n0x6aa523"]
    BB41["Block 41\n0x6aa525\n0x6aa528"]
    BB42["Block 42\n0x6aa594\n0x6aa599"]
    BB43["Block 43\n0x6aa59b\n0x6aa59e"]
    BB44["Block 44\n0x6aa5a0\n0x6aa5a0"]
    BB45["Block 45\n0x6aa52a\n0x6aa561"]
    BB46["Block 46\n0x6aa563\n0x6aa563"]
    BB47["Block 47\n0x6aa569\n0x6aa582"]
    BB48["Block 48\n0x6aa584\n0x6aa592"]
    BB49["Block 49\n0x6aa5a8\n0x6aa5b1"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB2 -->|"switch case"| BB13
    BB2 -->|"switch case"| BB9
    BB2 -->|"switch case"| BB7
    BB2 -->|"switch case"| BB3
    BB3 -->|"branch false"| BB6
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB19
    BB5 -->|"fallthrough"| BB16
    BB6 -->|"fallthrough"| BB16
    BB7 -->|"branch false"| BB19
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB16
    BB9 -->|"branch false"| BB12
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB31
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB15
    BB12 -->|"fallthrough"| BB16
    BB13 -->|"branch false"| BB31
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB17
    BB16 -->|"branch true"| BB18
    BB17 -->|"branch false"| BB20
    BB17 -->|"branch true"| BB18
    BB18 -->|"branch false"| BB19
    BB18 -->|"branch true"| BB31
    BB19 -->|"fallthrough"| BB32
    BB20 -->|"branch false"| BB26
    BB20 -->|"branch true"| BB21
    BB21 -->|"branch false"| BB22
    BB21 -->|"branch true"| BB24
    BB22 -->|"branch false"| BB32
    BB22 -->|"branch true"| BB23
    BB23 -->|"fallthrough"| BB32
    BB24 -->|"branch false"| BB32
    BB24 -->|"branch true"| BB25
    BB25 -->|"fallthrough"| BB32
    BB26 -->|"branch false"| BB27
    BB26 -->|"branch true"| BB28
    BB27 -->|"branch false"| BB30
    BB27 -->|"branch true"| BB29
    BB28 -->|"branch false"| BB30
    BB28 -->|"branch true"| BB29
    BB29 -->|"fallthrough"| BB30
    BB30 -->|"fallthrough"| BB32
    BB31 -->|"fallthrough"| BB32
    BB32 -->|"branch false"| BB33
    BB32 -->|"branch true"| BB36
    BB33 -->|"branch false"| BB34
    BB33 -->|"branch true"| BB35
    BB34 -->|"fallthrough"| BB39
    BB35 -->|"fallthrough"| BB39
    BB36 -->|"branch false"| BB38
    BB36 -->|"branch true"| BB37
    BB37 -->|"fallthrough"| BB38
    BB38 -->|"fallthrough"| BB39
    BB39 -->|"branch false"| BB42
    BB39 -->|"branch true"| BB40
    BB40 -->|"branch false"| BB41
    BB40 -->|"branch true"| BB45
    BB41 -->|"branch false"| BB42
    BB41 -->|"branch true"| BB45
    BB42 -->|"branch false"| BB49
    BB42 -->|"branch true"| BB43
    BB43 -->|"branch false"| BB49
    BB43 -->|"branch true"| BB44
    BB44 -->|"fallthrough"| BB49
    BB45 -->|"branch false"| BB47
    BB45 -->|"branch true"| BB46
    BB46 -->|"fallthrough"| BB47
    BB47 -->|"branch false"| BB49
    BB47 -->|"branch true"| BB48
    BB48 -->|"fallthrough"| BB49
    MORE["... 75 more blocks not shown"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6aa296 | 0x6aa2c2 | 0 | 2 |
| 1 | 0x6aab18 | 0x6aab2f | 1 | 0 |
| 2 | 0x6aa2c8 | 0x6aa300 | 1 | 5 |
| 3 | 0x6aa357 | 0x6aa36e | 1 | 2 |
| 4 | 0x6aa37e | 0x6aa380 | 1 | 2 |
| 5 | 0x6aa386 | 0x6aa390 | 1 | 1 |
| 6 | 0x6aa370 | 0x6aa37c | 1 | 1 |
| 7 | 0x6aa307 | 0x6aa31b | 1 | 2 |
| 8 | 0x6aa321 | 0x6aa32b | 1 | 1 |
| 9 | 0x6aa392 | 0x6aa3a9 | 1 | 2 |
| 10 | 0x6aa3b9 | 0x6aa3bb | 1 | 2 |
| 11 | 0x6aa3c1 | 0x6aa3c1 | 1 | 1 |
| 12 | 0x6aa3ab | 0x6aa3b7 | 1 | 1 |
| 13 | 0x6aa330 | 0x6aa349 | 1 | 2 |
| 14 | 0x6aa34f | 0x6aa355 | 1 | 1 |
| 15 | 0x6aa3c7 | 0x6aa3c7 | 2 | 1 |
| 16 | 0x6aa3cb | 0x6aa3da | 5 | 2 |
| 17 | 0x6aa3e0 | 0x6aa3e8 | 1 | 2 |
| 18 | 0x6aa463 | 0x6aa472 | 2 | 2 |
| 19 | 0x6aa474 | 0x6aa47c | 3 | 1 |
| 20 | 0x6aa3ea | 0x6aa405 | 1 | 2 |
| 21 | 0x6aa435 | 0x6aa437 | 1 | 2 |
| 22 | 0x6aa44e | 0x6aa451 | 1 | 2 |
| 23 | 0x6aa453 | 0x6aa461 | 1 | 1 |
| 24 | 0x6aa439 | 0x6aa43c | 1 | 2 |
| 25 | 0x6aa43e | 0x6aa44c | 1 | 1 |
| 26 | 0x6aa407 | 0x6aa409 | 1 | 2 |
| 27 | 0x6aa412 | 0x6aa415 | 1 | 2 |
| 28 | 0x6aa40b | 0x6aa40e | 1 | 2 |
| 29 | 0x6aa417 | 0x6aa421 | 2 | 1 |
| 30 | 0x6aa425 | 0x6aa433 | 3 | 1 |
| 31 | 0x6aa47e | 0x6aa47e | 3 | 1 |
| 32 | 0x6aa486 | 0x6aa4d6 | 7 | 2 |
| 33 | 0x6aa501 | 0x6aa503 | 1 | 2 |
| 34 | 0x6aa50e | 0x6aa511 | 1 | 1 |
| 35 | 0x6aa505 | 0x6aa50c | 1 | 1 |
| 36 | 0x6aa4d8 | 0x6aa4dc | 1 | 2 |
| 37 | 0x6aa4de | 0x6aa4e8 | 1 | 1 |
| 38 | 0x6aa4ec | 0x6aa4ff | 2 | 1 |
| 39 | 0x6aa515 | 0x6aa51e | 3 | 2 |
| 40 | 0x6aa520 | 0x6aa523 | 1 | 2 |
| 41 | 0x6aa525 | 0x6aa528 | 1 | 2 |
| 42 | 0x6aa594 | 0x6aa599 | 2 | 2 |
| 43 | 0x6aa59b | 0x6aa59e | 1 | 2 |
| 44 | 0x6aa5a0 | 0x6aa5a0 | 1 | 1 |
| 45 | 0x6aa52a | 0x6aa561 | 2 | 2 |
| 46 | 0x6aa563 | 0x6aa563 | 1 | 1 |
| 47 | 0x6aa569 | 0x6aa582 | 2 | 2 |
| 48 | 0x6aa584 | 0x6aa592 | 1 | 1 |
| 49 | 0x6aa5a8 | 0x6aa5b1 | 5 | 2 |
| 50 | 0x6aa5b7 | 0x6aa5ba | 1 | 2 |
| 51 | 0x6aa649 | 0x6aa64b | 2 | 1 |
| 52 | 0x6aa5c0 | 0x6aa5c2 | 1 | 2 |
| 53 | 0x6aa5c4 | 0x6aa5cd | 1 | 2 |
| 54 | 0x6aa5cf | 0x6aa5d2 | 1 | 2 |
| 55 | 0x6aa5dc | 0x6aa5df | 1 | 2 |
| 56 | 0x6aa5e9 | 0x6aa5ec | 1 | 2 |
| 57 | 0x6aa5f6 | 0x6aa5f8 | 1 | 2 |
| 58 | 0x6aa5fa | 0x6aa600 | 1 | 1 |
| 59 | 0x6aa5ee | 0x6aa5f4 | 1 | 1 |
| 60 | 0x6aa5e1 | 0x6aa5e7 | 1 | 1 |
| 61 | 0x6aa5d4 | 0x6aa5da | 1 | 1 |
| 62 | 0x6aa602 | 0x6aa608 | 2 | 2 |
| 63 | 0x6aa60a | 0x6aa613 | 1 | 2 |
| 64 | 0x6aa615 | 0x6aa618 | 1 | 2 |
| 65 | 0x6aa622 | 0x6aa625 | 1 | 2 |
| 66 | 0x6aa62f | 0x6aa632 | 1 | 2 |
| 67 | 0x6aa63c | 0x6aa63f | 1 | 2 |
| 68 | 0x6aa641 | 0x6aa647 | 1 | 1 |
| 69 | 0x6aa634 | 0x6aa63a | 1 | 1 |
| 70 | 0x6aa627 | 0x6aa62d | 1 | 1 |
| 71 | 0x6aa61a | 0x6aa620 | 1 | 1 |
| 72 | 0x6aa651 | 0x6aa656 | 13 | 2 |
| 73 | 0x6aa658 | 0x6aa658 | 1 | 1 |
| 74 | 0x6aa65e | 0x6aa67c | 2 | 2 |
| 75 | 0x6aa689 | 0x6aa6a3 | 1 | 2 |
| 76 | 0x6aa6c2 | 0x6aa6ca | 1 | 1 |
| 77 | 0x6aa6a5 | 0x6aa6c0 | 1 | 1 |
| 78 | 0x6aa67e | 0x6aa687 | 1 | 1 |
| 79 | 0x6aa6cd | 0x6aa6de | 3 | 2 |
| 80 | 0x6aa6e4 | 0x6aa6ee | 1 | 2 |
| 81 | 0x6aa6f4 | 0x6aa706 | 1 | 2 |
| 82 | 0x6aa708 | 0x6aa70e | 1 | 2 |
| 83 | 0x6aa714 | 0x6aa71a | 2 | 2 |
| 84 | 0x6aa71c | 0x6aa71e | 1 | 2 |
| 85 | 0x6aaa8f | 0x6aaa95 | 4 | 2 |
| 86 | 0x6aaa97 | 0x6aaa97 | 1 | 1 |
| 87 | 0x6aaa9a | 0x6aaac6 | 2 | 1 |
| 88 | 0x6aa724 | 0x6aa72b | 2 | 2 |
| 89 | 0x6aa72d | 0x6aa733 | 1 | 2 |
| 90 | 0x6aa739 | 0x6aa74b | 2 | 2 |
| 91 | 0x6aa751 | 0x6aa758 | 1 | 2 |
| 92 | 0x6aa904 | 0x6aa90c | 3 | 2 |
| 93 | 0x6aa912 | 0x6aa918 | 1 | 2 |
| 94 | 0x6aa91a | 0x6aa920 | 1 | 2 |
| 95 | 0x6aa926 | 0x6aa928 | 2 | 2 |
| 96 | 0x6aa92a | 0x6aa930 | 1 | 2 |
| 97 | 0x6aa936 | 0x6aa962 | 2 | 2 |
| 98 | 0x6aa964 | 0x6aa96a | 1 | 2 |
| 99 | 0x6aa96c | 0x6aa96e | 2 | 2 |
| 100 | 0x6aa974 | 0x6aa97a | 1 | 2 |
| 101 | 0x6aa980 | 0x6aa997 | 2 | 2 |
| 102 | 0x6aa999 | 0x6aa9aa | 1 | 2 |
| 103 | 0x6aa9ca | 0x6aa9d7 | 2 | 2 |
| 104 | 0x6aa9f7 | 0x6aaa0a | 1 | 1 |
| 105 | 0x6aa9d9 | 0x6aa9f2 | 1 | 1 |
| 106 | 0x6aa9ac | 0x6aa9c5 | 1 | 1 |
| 107 | 0x6aaa0f | 0x6aaa26 | 2 | 2 |
| 108 | 0x6aaa28 | 0x6aaa39 | 1 | 2 |
| 109 | 0x6aaa54 | 0x6aaa61 | 2 | 2 |
| 110 | 0x6aaa7c | 0x6aaa8d | 1 | 1 |
| 111 | 0x6aaa63 | 0x6aaa7a | 1 | 1 |
| 112 | 0x6aaa3b | 0x6aaa52 | 1 | 1 |
| 113 | 0x6aaac7 | 0x6aaacb | 7 | 1 |
| 114 | 0x6aa75e | 0x6aa768 | 1 | 2 |
| 115 | 0x6aa76a | 0x6aa77c | 1 | 1 |
| 116 | 0x6aa781 | 0x6aa784 | 2 | 2 |
| 117 | 0x6aa78a | 0x6aa82a | 1 | 2 |
| 118 | 0x6aa889 | 0x6aa89d | 1 | 2 |
| 119 | 0x6aa8a3 | 0x6aa8ff | 1 | 1 |
| 120 | 0x6aa82c | 0x6aa859 | 1 | 2 |
| 121 | 0x6aa879 | 0x6aa884 | 1 | 1 |
| 122 | 0x6aa85b | 0x6aa874 | 1 | 1 |
| 123 | 0x6aaad0 | 0x6aaafe | 9 | 1 |
| 124 | 0x6aab03 | 0x6aab2f | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar4` | local | 8 |
| `cVar8` | local | 10 |
| `fStack_6c` | local | 32 |
| `fStack_70` | local | 32 |
| `fStack_74` | local | 32 |
| `fStack_b4` | local | 32 |
| `fStack_c0` | local | 3 |
| `fStack_d0` | local | 8 |
| `fStack_d4` | local | 9 |
| `fStack_dc` | local | 24 |
| `fVar12` | local | 14 |
| `fVar13` | local | 28 |
| `fVar5` | local | 1 |
| `fVar6` | local | 1 |
| `iVar11` | local | 6 |
| `iVar2` | local | 1 |
| `in_EAX` | local | 1 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `ppvVar7` | local | 3 |
| `puStack_8` | local | 31 |
| `pvStack_c` | local | 31 |
| `sVar1` | local | 1 |
| `uStack_4` | local | 31 |
| `uStack_60` | local | 31 |
| `uStack_64` | local | 31 |
| `uStack_a8` | local | 31 |
| `uStack_ac` | local | 31 |
| `uStack_b0` | local | 31 |
| `uVar10` | local | 9 |
| `uVar3` | local | 3 |
| `uVar9` | local | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |
| parameter | param_2 | byte |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x59bd10, 8) |
| call_arg | callee: (ram, 0x59af00, 8) |
| call_arg | callee: (ram, 0x6c21b0, 8) |
| call_arg | callee: (const, 0x69, 4) |
| call_arg | callee: (ram, 0x59b460, 8) |
| call_arg | callee: (ram, 0x59b2c0, 8) |
| call_arg | callee: (ram, 0x4ab290, 8) |
| call_arg | callee: (ram, 0x40fe90, 8) |
| call_arg | callee: (ram, 0x40fe90, 8) |
| call_arg | callee: (ram, 0x40fe30, 8) |
| call_arg | callee: (ram, 0x55e710, 8) |
| call_arg | callee: (ram, 0x4aa440, 8) |
| call_arg | callee: (ram, 0x4aa440, 8) |
| call_arg | callee: (ram, 0x55e6f0, 8) |
| call_arg | callee: (ram, 0x4ab290, 8) |
| call_arg | callee: (ram, 0x4aa440, 8) |
| call_arg | callee: (ram, 0x6a06f0, 8) |
| call_arg | callee: (ram, 0x821e70, 8) |
| call_arg | callee: (ram, 0x821e70, 8) |
| call_arg | callee: (ram, 0x821e70, 8) |
| call_arg | callee: (ram, 0x821e70, 8) |
| call_arg | callee: (ram, 0x821e70, 8) |
| call_arg | callee: (ram, 0x821e70, 8) |
| call_arg | callee: (const, 0x66, 4) |
| call_arg | callee: (ram, 0x59b2c0, 8) |
| call_arg | callee: (ram, 0x59bbb0, 8) |
| call_arg | callee: (ram, 0x59acd0, 8) |
| return | ['(const, 0x0, 4)'] |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_006aa296["FUN_006aa296"]
    FUN_00401a84_caller["FUN_00401a84"]
    FUN_00401a84_caller --> FUN_006aa296
    FUN_0059bd10_callee["FUN_0059bd10"]
    FUN_006aa296 -->|"call"| FUN_0059bd10_callee
    FUN_0059af00_callee["FUN_0059af00"]
    FUN_006aa296 -->|"call"| FUN_0059af00_callee
    FUN_006c21b0_callee["FUN_006c21b0"]
    FUN_006aa296 -->|"call"| FUN_006c21b0_callee
    None_callee[""]
    FUN_006aa296 -->|"call"| None_callee
    FUN_0059b460_callee["FUN_0059b460"]
    FUN_006aa296 -->|"call"| FUN_0059b460_callee
    FUN_0059b2c0_callee["FUN_0059b2c0"]
    FUN_006aa296 -->|"call"| FUN_0059b2c0_callee
    FUN_004ab290_callee["FUN_004ab290"]
    FUN_006aa296 -->|"call"| FUN_004ab290_callee
    FUN_0040fe90_callee["FUN_0040fe90"]
    FUN_006aa296 -->|"call"| FUN_0040fe90_callee
    FUN_0040fe90_callee["FUN_0040fe90"]
    FUN_006aa296 -->|"call"| FUN_0040fe90_callee
    FUN_0040fe30_callee["FUN_0040fe30"]
    FUN_006aa296 -->|"call"| FUN_0040fe30_callee
    FUN_0055e710_callee["FUN_0055e710"]
    FUN_006aa296 -->|"call"| FUN_0055e710_callee
    FUN_004aa440_callee["FUN_004aa440"]
    FUN_006aa296 -->|"call"| FUN_004aa440_callee
    FUN_004aa440_callee["FUN_004aa440"]
    FUN_006aa296 -->|"call"| FUN_004aa440_callee
    FUN_0055e6f0_callee["FUN_0055e6f0"]
    FUN_006aa296 -->|"call"| FUN_0055e6f0_callee
    FUN_004ab290_callee["FUN_004ab290"]
    FUN_006aa296 -->|"call"| FUN_004ab290_callee
    FUN_004aa440_callee["FUN_004aa440"]
    FUN_006aa296 -->|"call"| FUN_004aa440_callee
    FUN_006a06f0_callee["FUN_006a06f0"]
    FUN_006aa296 -->|"call"| FUN_006a06f0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00401a84` | `—` | `0x401a84` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0059bd10` | `—` | `0x59bd10` | `0x6aa490` | No | No |  |
| `FUN_0059af00` | `—` | `0x59af00` | `0x6aa670` | No | No |  |
| `FUN_006c21b0` | `—` | `0x6c21b0` | `0x6aa690` | No | No |  |
| `(const, 0x69, 4)` | `—` | `(const, 0x69, 4)` | `0x6aa6aa` | No | No |  |
| `FUN_0059b460` | `—` | `0x59b460` | `0x6aa6d1` | No | No |  |
| `FUN_0059b2c0` | `—` | `0x59b2c0` | `0x6aa77c` | No | No |  |
| `FUN_004ab290` | `—` | `0x4ab290` | `0x6aa7b1` | No | No |  |
| `FUN_0040fe90` | `—` | `0x40fe90` | `0x6aa7e6` | No | No |  |
| `FUN_0040fe90` | `—` | `0x40fe90` | `0x6aa800` | No | No |  |
| `FUN_0040fe30` | `—` | `0x40fe30` | `0x6aa80e` | No | No |  |
| `FUN_0055e710` | `—` | `0x55e710` | `0x6aa823` | No | No |  |
| `FUN_004aa440` | `—` | `0x4aa440` | `0x6aa86f` | No | No |  |
| `FUN_004aa440` | `—` | `0x4aa440` | `0x6aa87f` | No | No |  |
| `FUN_0055e6f0` | `—` | `0x55e6f0` | `0x6aa896` | No | No |  |
| `FUN_004ab290` | `—` | `0x4ab290` | `0x6aa8ca` | No | No |  |
| `FUN_004aa440` | `—` | `0x4aa440` | `0x6aa8fa` | No | No |  |
| `FUN_006a06f0` | `—` | `0x6a06f0` | `0x6aa94d` | No | No |  |
| `FUN_00821e70` | `—` | `0x821e70` | `0x6aa9ba` | No | No |  |
| `FUN_00821e70` | `—` | `0x821e70` | `0x6aa9e7` | No | No |  |
| `FUN_00821e70` | `—` | `0x821e70` | `0x6aa9ff` | No | No |  |
| `FUN_00821e70` | `—` | `0x821e70` | `0x6aaa49` | No | No |  |
| `FUN_00821e70` | `—` | `0x821e70` | `0x6aaa71` | No | No |  |
| `FUN_00821e70` | `—` | `0x821e70` | `0x6aaa84` | No | No |  |
| `(const, 0x66, 4)` | `—` | `(const, 0x66, 4)` | `0x6aaabc` | No | No |  |
| `FUN_0059b2c0` | `—` | `0x59b2c0` | `0x6aaacb` | No | No |  |
| `FUN_0059bbb0` | `—` | `0x59bbb0` | `0x6aaafe` | No | No |  |
| `FUN_0059acd0` | `—` | `0x59acd0` | `0x6aab12` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x401a8a` | FUN_00401a84 | — | UNCONDITIONAL_CALL | Yes | Yes |
