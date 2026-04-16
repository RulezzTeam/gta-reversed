# Function: `FUN_007ad6b6`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7ad6b6` |
| **Signature** | `undefined FUN_007ad6b6(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 122 | **Edges:** 210

```mermaid
flowchart TD
    BB0["Block 0\n0x7ad6b6\n0x7ad6cc"]
    BB1["Block 1\n0x7ad6ce\n0x7ad6de"]
    BB2["Block 2\n0x7ad6e0\n0x7ad6e8"]
    BB3["Block 3\n0x7ad6ea\n0x7ad6f2"]
    BB4["Block 4\n0x7ad6f4\n0x7ad6fb"]
    BB5["Block 5\n0x7ad6fd\n0x7ad6fd"]
    BB6["Block 6\n0x7ad700\n0x7ad704"]
    BB7["Block 7\n0x7ad706\n0x7ad708"]
    BB8["Block 8\n0x7ad70a\n0x7ad70d"]
    BB9["Block 9\n0x7ad710\n0x7ad716"]
    BB10["Block 10\n0x7ad718\n0x7ad71b"]
    BB11["Block 11\n0x7ad71d\n0x7ad720"]
    BB12["Block 12\n0x7ad723\n0x7ad729"]
    BB13["Block 13\n0x7ad72b\n0x7ad72e"]
    BB14["Block 14\n0x7ad730\n0x7ad734"]
    BB15["Block 15\n0x7ad736\n0x7ad739"]
    BB16["Block 16\n0x7ad73c\n0x7ad740"]
    BB17["Block 17\n0x7ad742\n0x7ad754"]
    BB18["Block 18\n0x7ad75a\n0x7ad768"]
    BB19["Block 19\n0x7ad76a\n0x7ad76a"]
    BB20["Block 20\n0x7ad76a\n0x7ad76a"]
    BB21["Block 21\n0x7ad76c\n0x7ad76e"]
    BB22["Block 22\n0x7ad771\n0x7ad771"]
    BB23["Block 23\n0x7ad771\n0x7ad771"]
    BB24["Block 24\n0x7ad773\n0x7ad777"]
    BB25["Block 25\n0x7ad77d\n0x7ad78e"]
    BB26["Block 26\n0x7ad794\n0x7ad799"]
    BB27["Block 27\n0x7ad79f\n0x7ad7a1"]
    BB28["Block 28\n0x7ad7a7\n0x7ad7aa"]
    BB29["Block 29\n0x7ad7b0\n0x7ad7b8"]
    BB30["Block 30\n0x7ad7ba\n0x7ad7ca"]
    BB31["Block 31\n0x7ad7cc\n0x7ad7d9"]
    BB32["Block 32\n0x7ad7db\n0x7ad7dd"]
    BB33["Block 33\n0x7ad7e0\n0x7ad7ec"]
    BB34["Block 34\n0x7ad7df\n0x7ad7df"]
    BB35["Block 35\n0x7ad7ee\n0x7ad7f0"]
    BB36["Block 36\n0x7ad7f2\n0x7ad7fc"]
    BB37["Block 37\n0x7ad7ff\n0x7ad805"]
    BB38["Block 38\n0x7ad920\n0x7ad937"]
    BB39["Block 39\n0x7ad80b\n0x7ad813"]
    BB40["Block 40\n0x7ad815\n0x7ad820"]
    BB41["Block 41\n0x7ad826\n0x7ad82f"]
    BB42["Block 42\n0x7ad831\n0x7ad849"]
    BB43["Block 43\n0x7ad84c\n0x7ad85e"]
    BB44["Block 44\n0x7ad860\n0x7ad869"]
    BB45["Block 45\n0x7ad86f\n0x7ad876"]
    BB46["Block 46\n0x7ad878\n0x7ad87b"]
    BB47["Block 47\n0x7ad87d\n0x7ad885"]
    BB48["Block 48\n0x7ad887\n0x7ad88a"]
    BB49["Block 49\n0x7ad88c\n0x7ad88e"]
    BB0 -->|"branch false"| BB17
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB16
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB7
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB6
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB3
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB12
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB16
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB16
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB17
    BB16 -->|"branch true"| BB1
    BB17 -->|"branch true"| BB18
    BB18 -->|"fallthrough"| BB20
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB20
    BB20 -->|"fallthrough"| BB20
    BB21 -->|"fallthrough"| BB23
    BB22 -->|"branch false"| BB24
    BB22 -->|"branch true"| BB23
    BB23 -->|"fallthrough"| BB23
    BB24 -->|"branch false"| BB45
    BB24 -->|"branch true"| BB25
    BB25 -->|"branch false"| BB44
    BB25 -->|"branch true"| BB26
    BB26 -->|"branch false"| BB44
    BB26 -->|"branch true"| BB27
    BB27 -->|"branch false"| BB44
    BB27 -->|"branch true"| BB28
    BB28 -->|"branch false"| BB44
    BB28 -->|"branch true"| BB29
    BB29 -->|"branch false"| BB37
    BB29 -->|"branch true"| BB30
    BB30 -->|"branch false"| BB37
    BB30 -->|"branch true"| BB31
    BB31 -->|"branch false"| BB37
    BB31 -->|"branch true"| BB32
    BB32 -->|"fallthrough"| BB33
    BB33 -->|"branch false"| BB35
    BB33 -->|"branch true"| BB34
    BB34 -->|"fallthrough"| BB33
    BB35 -->|"branch false"| BB37
    BB35 -->|"branch true"| BB36
    BB36 -->|"fallthrough"| BB37
    BB37 -->|"branch false"| BB39
    BB37 -->|"branch true"| BB38
    BB39 -->|"branch false"| BB44
    BB39 -->|"branch true"| BB40
    BB40 -->|"branch false"| BB41
    BB41 -->|"branch false"| BB43
    BB41 -->|"branch true"| BB42
    BB42 -->|"fallthrough"| BB43
    BB43 -->|"branch false"| BB44
    BB43 -->|"branch true"| BB40
    BB44 -->|"branch false"| BB45
    BB44 -->|"branch true"| BB25
    BB45 -->|"branch true"| BB46
    BB46 -->|"fallthrough"| BB47
    BB47 -->|"branch true"| BB48
    BB48 -->|"branch true"| BB49
    MORE["... 72 more blocks not shown"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7ad6b6 | 0x7ad6cc | 0 | 2 |
| 1 | 0x7ad6ce | 0x7ad6de | 2 | 2 |
| 2 | 0x7ad6e0 | 0x7ad6e8 | 1 | 2 |
| 3 | 0x7ad6ea | 0x7ad6f2 | 2 | 2 |
| 4 | 0x7ad6f4 | 0x7ad6fb | 1 | 2 |
| 5 | 0x7ad6fd | 0x7ad6fd | 1 | 1 |
| 6 | 0x7ad700 | 0x7ad704 | 3 | 2 |
| 7 | 0x7ad706 | 0x7ad708 | 2 | 2 |
| 8 | 0x7ad70a | 0x7ad70d | 1 | 1 |
| 9 | 0x7ad710 | 0x7ad716 | 2 | 2 |
| 10 | 0x7ad718 | 0x7ad71b | 1 | 2 |
| 11 | 0x7ad71d | 0x7ad720 | 1 | 1 |
| 12 | 0x7ad723 | 0x7ad729 | 3 | 2 |
| 13 | 0x7ad72b | 0x7ad72e | 1 | 2 |
| 14 | 0x7ad730 | 0x7ad734 | 1 | 2 |
| 15 | 0x7ad736 | 0x7ad739 | 1 | 1 |
| 16 | 0x7ad73c | 0x7ad740 | 5 | 2 |
| 17 | 0x7ad742 | 0x7ad754 | 2 | 2 |
| 18 | 0x7ad75a | 0x7ad768 | 1 | 1 |
| 19 | 0x7ad76a | 0x7ad76a | 2 | 2 |
| 20 | 0x7ad76a | 0x7ad76a | 1 | 1 |
| 21 | 0x7ad76c | 0x7ad76e | 1 | 1 |
| 22 | 0x7ad771 | 0x7ad771 | 2 | 2 |
| 23 | 0x7ad771 | 0x7ad771 | 1 | 1 |
| 24 | 0x7ad773 | 0x7ad777 | 1 | 2 |
| 25 | 0x7ad77d | 0x7ad78e | 2 | 2 |
| 26 | 0x7ad794 | 0x7ad799 | 1 | 2 |
| 27 | 0x7ad79f | 0x7ad7a1 | 1 | 2 |
| 28 | 0x7ad7a7 | 0x7ad7aa | 1 | 2 |
| 29 | 0x7ad7b0 | 0x7ad7b8 | 1 | 2 |
| 30 | 0x7ad7ba | 0x7ad7ca | 1 | 2 |
| 31 | 0x7ad7cc | 0x7ad7d9 | 1 | 2 |
| 32 | 0x7ad7db | 0x7ad7dd | 1 | 1 |
| 33 | 0x7ad7e0 | 0x7ad7ec | 2 | 2 |
| 34 | 0x7ad7df | 0x7ad7df | 1 | 1 |
| 35 | 0x7ad7ee | 0x7ad7f0 | 1 | 2 |
| 36 | 0x7ad7f2 | 0x7ad7fc | 1 | 1 |
| 37 | 0x7ad7ff | 0x7ad805 | 5 | 2 |
| 38 | 0x7ad920 | 0x7ad937 | 1 | 1 |
| 39 | 0x7ad80b | 0x7ad813 | 1 | 2 |
| 40 | 0x7ad815 | 0x7ad820 | 2 | 2 |
| 41 | 0x7ad826 | 0x7ad82f | 1 | 2 |
| 42 | 0x7ad831 | 0x7ad849 | 1 | 1 |
| 43 | 0x7ad84c | 0x7ad85e | 2 | 2 |
| 44 | 0x7ad860 | 0x7ad869 | 6 | 2 |
| 45 | 0x7ad86f | 0x7ad876 | 2 | 2 |
| 46 | 0x7ad878 | 0x7ad87b | 1 | 1 |
| 47 | 0x7ad87d | 0x7ad885 | 2 | 2 |
| 48 | 0x7ad887 | 0x7ad88a | 1 | 2 |
| 49 | 0x7ad88c | 0x7ad88e | 1 | 2 |
| 50 | 0x7ad890 | 0x7ad893 | 1 | 2 |
| 51 | 0x7ad895 | 0x7ad895 | 1 | 1 |
| 52 | 0x7ad896 | 0x7ad89a | 5 | 2 |
| 53 | 0x7ad89c | 0x7ad8af | 2 | 2 |
| 54 | 0x7ad8b5 | 0x7ad8bf | 1 | 2 |
| 55 | 0x7ad8c1 | 0x7ad8cd | 2 | 2 |
| 56 | 0x7ad8cf | 0x7ad8d4 | 1 | 2 |
| 57 | 0x7ad8d6 | 0x7ad8d9 | 1 | 2 |
| 58 | 0x7ad8db | 0x7ad8de | 1 | 2 |
| 59 | 0x7ad8e0 | 0x7ad8e3 | 1 | 1 |
| 60 | 0x7ad8e4 | 0x7ad8e8 | 5 | 2 |
| 61 | 0x7ad8ed | 0x7ad900 | 2 | 2 |
| 62 | 0x7ad909 | 0x7ad919 | 2 | 2 |
| 63 | 0x7ad91b | 0x7ad91e | 1 | 1 |
| 64 | 0x7ad946 | 0x7ad949 | 3 | 2 |
| 65 | 0x7ad93c | 0x7ad943 | 1 | 2 |
| 66 | 0x7ad945 | 0x7ad945 | 1 | 1 |
| 67 | 0x7ad950 | 0x7ad950 | 3 | 2 |
| 68 | 0x7ad952 | 0x7ad959 | 1 | 2 |
| 69 | 0x7ad95b | 0x7ad95f | 1 | 1 |
| 70 | 0x7ad961 | 0x7ad967 | 2 | 2 |
| 71 | 0x7ad969 | 0x7ad96e | 1 | 2 |
| 72 | 0x7ad970 | 0x7ad979 | 3 | 2 |
| 73 | 0x7adb22 | 0x7adb26 | 1 | 2 |
| 74 | 0x7adb28 | 0x7adb2c | 1 | 2 |
| 75 | 0x7adb2e | 0x7adb32 | 1 | 2 |
| 76 | 0x7ad97f | 0x7ad983 | 1 | 2 |
| 77 | 0x7ad985 | 0x7ad988 | 1 | 1 |
| 78 | 0x7ad98b | 0x7ad99c | 2 | 2 |
| 79 | 0x7ad99e | 0x7ad9ae | 2 | 2 |
| 80 | 0x7ad9b4 | 0x7ad9bb | 2 | 2 |
| 81 | 0x7ad9bd | 0x7ad9d5 | 2 | 2 |
| 82 | 0x7ad9d7 | 0x7ad9dc | 2 | 2 |
| 83 | 0x7ad9de | 0x7ad9f1 | 2 | 2 |
| 84 | 0x7ad9f3 | 0x7ad9f8 | 2 | 2 |
| 85 | 0x7ad9fe | 0x7ada0a | 2 | 2 |
| 86 | 0x7ada10 | 0x7ada13 | 1 | 2 |
| 87 | 0x7ada19 | 0x7ada1b | 1 | 2 |
| 88 | 0x7ada21 | 0x7ada24 | 1 | 2 |
| 89 | 0x7ada2a | 0x7ada3c | 1 | 2 |
| 90 | 0x7ada42 | 0x7ada54 | 1 | 1 |
| 91 | 0x7ada57 | 0x7ada57 | 2 | 2 |
| 92 | 0x7ada57 | 0x7ada57 | 1 | 1 |
| 93 | 0x7ada59 | 0x7ada5b | 1 | 1 |
| 94 | 0x7ada5e | 0x7ada5e | 2 | 2 |
| 95 | 0x7ada5e | 0x7ada5e | 1 | 1 |
| 96 | 0x7ada60 | 0x7ada64 | 1 | 2 |
| 97 | 0x7ada69 | 0x7ada74 | 2 | 2 |
| 98 | 0x7ada76 | 0x7ada7d | 1 | 2 |
| 99 | 0x7ada7f | 0x7ada84 | 1 | 2 |
| 100 | 0x7ada8d | 0x7ada91 | 2 | 2 |
| 101 | 0x7ada93 | 0x7ada97 | 1 | 2 |
| 102 | 0x7ada99 | 0x7ada9c | 2 | 2 |
| 103 | 0x7adaa2 | 0x7adab3 | 1 | 1 |
| 104 | 0x7adb47 | 0x7adb4b | 3 | 2 |
| 105 | 0x7adb59 | 0x7adb5d | 1 | 2 |
| 106 | 0x7adb69 | 0x7adb71 | 5 | 1 |
| 107 | 0x7adab6 | 0x7adabc | 2 | 1 |
| 108 | 0x7adabf | 0x7adac8 | 2 | 2 |
| 109 | 0x7adaca | 0x7adacd | 2 | 0 |
| 110 | 0x7adad7 | 0x7adadb | 4 | 2 |
| 111 | 0x7adae1 | 0x7adae7 | 2 | 2 |
| 112 | 0x7adaed | 0x7adaf2 | 1 | 2 |
| 113 | 0x7adaf8 | 0x7adb0e | 2 | 2 |
| 114 | 0x7adb10 | 0x7adb15 | 1 | 2 |
| 115 | 0x7adb17 | 0x7adb19 | 1 | 2 |
| 116 | 0x7adb7b | 0x7adb7b | 1 | 1 |
| 117 | 0x7adb1b | 0x7adb20 | 1 | 1 |
| 118 | 0x7adb7d | 0x7adb81 | 4 | 2 |
| 119 | 0x7adb87 | 0x7adba0 | 2 | 2 |
| 120 | 0x7adba2 | 0x7adbb8 | 1 | 1 |
| 121 | 0x7adbbd | 0x7adbc0 | 10 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `_Memory` | local | 1 |
| `iVar6` | local | 16 |
| `iVar8` | local | 6 |
| `in_ECX` | local | 1 |
| `lVar3` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |
| `param_5` | param | 1 |
| `pcVar10` | local | 4 |
| `piStack_10` | local | 9 |
| `piVar2` | local | 1 |
| `piVar7` | local | 9 |
| `puVar1` | local | 3 |
| `puVar13` | local | 6 |
| `puVar4` | local | 7 |
| `uStack_14` | local | 6 |
| `uStack_18` | local | 4 |
| `uVar11` | local | 4 |
| `uVar12` | local | 22 |
| `uVar5` | local | 1 |
| `uVar9` | local | 29 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_5 | char |
| parameter | param_3 | uint |
| parameter | param_4 | uint |
| parameter | param_1 | int |
| parameter | param_2 | uint |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x82119a, 8) |
| global_write | addr: (register, 0x1c, 4) |
| global_write | addr: (unique, 0x1000036a, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x825d50, 8) |
| call_arg | callee: (ram, 0x822789, 8) |
| call_arg | callee: (ram, 0x822789, 8) |
| call_arg | callee: (ram, 0x82258e, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x7899a1, 8) |
| global_write | addr: (unique, 0x6c00, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x82119a, 8) |
| global_write | addr: (unique, 0x6c00, 4) |
| call_arg | callee: (ram, 0x7858e9, 8) |
| call_arg | callee: (ram, 0x7899a1, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (register, 0x4, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x82119a, 8) |
| global_write | addr: (register, 0x1c, 4) |

## Call Graph

```mermaid
flowchart LR
    FUN_007ad6b6["FUN_007ad6b6"]
    FUN_007b32c6_caller["FUN_007b32c6"]
    FUN_007b32c6_caller --> FUN_007ad6b6
    operator_new_callee["operator_new"]
    FUN_007ad6b6 -->|"call"| operator_new_callee
    FUN_00825d50_callee["FUN_00825d50"]
    FUN_007ad6b6 -->|"call"| FUN_00825d50_callee
    _isdigit_callee["_isdigit"]
    FUN_007ad6b6 -->|"call"| _isdigit_callee
    _isdigit_callee["_isdigit"]
    FUN_007ad6b6 -->|"call"| _isdigit_callee
    _atol_callee["_atol"]
    FUN_007ad6b6 -->|"call"| _atol_callee
    FUN_007899a1_callee["FUN_007899a1"]
    FUN_007ad6b6 -->|"call"| FUN_007899a1_callee
    operator_new_callee["operator_new"]
    FUN_007ad6b6 -->|"call"| operator_new_callee
    FUN_007858e9_callee["FUN_007858e9"]
    FUN_007ad6b6 -->|"call"| FUN_007858e9_callee
    FUN_007899a1_callee["FUN_007899a1"]
    FUN_007ad6b6 -->|"call"| FUN_007899a1_callee
    operator_new_callee["operator_new"]
    FUN_007ad6b6 -->|"call"| operator_new_callee
    _free_callee["_free"]
    FUN_007ad6b6 -->|"call"| _free_callee
    FUN_007899a1_callee["FUN_007899a1"]
    FUN_007ad6b6 -->|"call"| FUN_007899a1_callee
    _free_callee["_free"]
    FUN_007ad6b6 -->|"call"| _free_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_007b32c6` | `—` | `0x7b32c6` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `operator_new` | `—` | `0x82119a` | `0x7ad749` | No | No |  |
| `FUN_00825d50` | `—` | `0x825d50` | `0x7ad7be` | No | No |  |
| `_isdigit` | `—` | `0x822789` | `0x7ad7d1` | No | No |  |
| `_isdigit` | `—` | `0x822789` | `0x7ad7e4` | No | No |  |
| `_atol` | `—` | `0x82258e` | `0x7ad7f6` | No | Yes | _atol |
| `FUN_007899a1` | `—` | `0x7899a1` | `0x7ad844` | No | No |  |
| `operator_new` | `—` | `0x82119a` | `0x7ad8a2` | No | No |  |
| `FUN_007858e9` | `—` | `0x7858e9` | `0x7ad8f5` | No | No |  |
| `FUN_007899a1` | `—` | `0x7899a1` | `0x7ad92f` | No | No |  |
| `operator_new` | `—` | `0x82119a` | `0x7ada31` | No | No |  |
| `_free` | `—` | `0x8214bd` | `0x7adacd` | No | Yes | _free |
| `FUN_007899a1` | `—` | `0x7899a1` | `0x7adb6c` | No | No |  |
| `_free` | `—` | `0x8214bd` | `0x7adbc0` | No | Yes | _free |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x7b350a` | FUN_007b32c6 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7b3536` | FUN_007b32c6 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7b37c6` | FUN_007b32c6 | — | UNCONDITIONAL_CALL | Yes | Yes |
