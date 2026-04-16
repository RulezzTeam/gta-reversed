# Function: `FUN_0079e3be`

| Property | Value |
| -------- | ----- |
| **Address** | `0x79e3be` |
| **Signature** | `undefined FUN_0079e3be(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 119 | **Edges:** 181

```mermaid
flowchart TD
    BB0["Block 0\n0x79e3be\n0x79e3e6"]
    BB1["Block 1\n0x79e3ec\n0x79e3ee"]
    BB2["Block 2\n0x79e960\n0x79e969"]
    BB3["Block 3\n0x79e3f4\n0x79e40e"]
    BB4["Block 4\n0x79e414\n0x79e417"]
    BB5["Block 5\n0x79e94b\n0x79e955"]
    BB6["Block 6\n0x79e962\n0x79e969"]
    BB7["Block 7\n0x79e957\n0x79e969"]
    BB8["Block 8\n0x79e41d\n0x79e431"]
    BB9["Block 9\n0x79e433\n0x79e43d"]
    BB10["Block 10\n0x79e43f\n0x79e44a"]
    BB11["Block 11\n0x79e44c\n0x79e44f"]
    BB12["Block 12\n0x79e452\n0x79e45b"]
    BB13["Block 13\n0x79e45d\n0x79e460"]
    BB14["Block 14\n0x79e463\n0x79e467"]
    BB15["Block 15\n0x79e469\n0x79e471"]
    BB16["Block 16\n0x79e477\n0x79e47e"]
    BB17["Block 17\n0x79e481\n0x79e49d"]
    BB18["Block 18\n0x79e49f\n0x79e4ae"]
    BB19["Block 19\n0x79e4b1\n0x79e4d5"]
    BB20["Block 20\n0x79e4e3\n0x79e4ec"]
    BB21["Block 21\n0x79e4d7\n0x79e4e1"]
    BB22["Block 22\n0x79e4f0\n0x79e502"]
    BB23["Block 23\n0x79e507\n0x79e517"]
    BB24["Block 24\n0x79e519\n0x79e519"]
    BB25["Block 25\n0x79e520\n0x79e536"]
    BB26["Block 26\n0x79e53c\n0x79e541"]
    BB27["Block 27\n0x79e92e\n0x79e936"]
    BB28["Block 28\n0x79e547\n0x79e551"]
    BB29["Block 29\n0x79e557\n0x79e557"]
    BB30["Block 30\n0x79e55e\n0x79e563"]
    BB31["Block 31\n0x79e569\n0x79e58b"]
    BB32["Block 32\n0x79e58d\n0x79e593"]
    BB33["Block 33\n0x79e596\n0x79e5a4"]
    BB34["Block 34\n0x79e5a6\n0x79e5b4"]
    BB35["Block 35\n0x79e5b6\n0x79e5b6"]
    BB36["Block 36\n0x79e5bd\n0x79e5c3"]
    BB37["Block 37\n0x79e5c5\n0x79e5c9"]
    BB38["Block 38\n0x79e5cb\n0x79e5ce"]
    BB39["Block 39\n0x79e5d0\n0x79e5d0"]
    BB40["Block 40\n0x79e5d7\n0x79e5db"]
    BB41["Block 41\n0x79e606\n0x79e618"]
    BB42["Block 42\n0x79e962\n0x79e969"]
    BB43["Block 43\n0x79e61e\n0x79e62e"]
    BB44["Block 44\n0x79e93b\n0x79e93d"]
    BB45["Block 45\n0x79e962\n0x79e969"]
    BB46["Block 46\n0x79e5dd\n0x79e5e1"]
    BB47["Block 47\n0x79e5e9\n0x79e5f0"]
    BB48["Block 48\n0x79e5f3\n0x79e5f7"]
    BB49["Block 49\n0x79e5fd\n0x79e604"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB5
    BB4 -->|"branch false"| BB8
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch true"| BB7
    BB8 -->|"branch false"| BB15
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB15
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB15
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB15
    BB14 -->|"branch true"| BB12
    BB15 -->|"branch false"| BB26
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"branch false"| BB23
    BB17 -->|"branch true"| BB18
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB20
    BB20 -->|"fallthrough"| BB22
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"branch false"| BB23
    BB22 -->|"branch true"| BB19
    BB23 -->|"branch false"| BB25
    BB23 -->|"branch true"| BB24
    BB24 -->|"fallthrough"| BB25
    BB25 -->|"branch false"| BB26
    BB25 -->|"branch true"| BB17
    BB26 -->|"branch false"| BB28
    BB26 -->|"branch true"| BB27
    BB27 -->|"fallthrough"| BB44
    BB28 -->|"branch true"| BB29
    BB29 -->|"fallthrough"| BB30
    BB30 -->|"branch false"| BB31
    BB30 -->|"branch true"| BB47
    BB31 -->|"branch false"| BB37
    BB31 -->|"branch true"| BB32
    BB32 -->|"fallthrough"| BB33
    BB33 -->|"branch false"| BB34
    BB33 -->|"branch true"| BB35
    BB34 -->|"branch false"| BB36
    BB34 -->|"branch true"| BB35
    BB35 -->|"fallthrough"| BB36
    BB36 -->|"branch false"| BB37
    BB36 -->|"branch true"| BB33
    BB37 -->|"branch false"| BB40
    BB37 -->|"branch true"| BB38
    BB38 -->|"branch false"| BB40
    BB38 -->|"branch true"| BB39
    BB39 -->|"fallthrough"| BB40
    BB40 -->|"branch false"| BB46
    BB40 -->|"branch true"| BB41
    BB41 -->|"branch false"| BB43
    BB43 -->|"fallthrough"| BB44
    BB46 -->|"branch false"| BB47
    BB46 -->|"branch true"| BB30
    BB47 -->|"fallthrough"| BB48
    BB48 -->|"branch false"| BB49
    MORE["... 69 more blocks not shown"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x79e3be | 0x79e3e6 | 0 | 2 |
| 1 | 0x79e3ec | 0x79e3ee | 1 | 2 |
| 2 | 0x79e960 | 0x79e969 | 2 | 0 |
| 3 | 0x79e3f4 | 0x79e40e | 1 | 2 |
| 4 | 0x79e414 | 0x79e417 | 1 | 2 |
| 5 | 0x79e94b | 0x79e955 | 2 | 2 |
| 6 | 0x79e962 | 0x79e969 | 1 | 0 |
| 7 | 0x79e957 | 0x79e969 | 1 | 0 |
| 8 | 0x79e41d | 0x79e431 | 1 | 2 |
| 9 | 0x79e433 | 0x79e43d | 1 | 2 |
| 10 | 0x79e43f | 0x79e44a | 1 | 2 |
| 11 | 0x79e44c | 0x79e44f | 1 | 1 |
| 12 | 0x79e452 | 0x79e45b | 2 | 2 |
| 13 | 0x79e45d | 0x79e460 | 1 | 1 |
| 14 | 0x79e463 | 0x79e467 | 2 | 2 |
| 15 | 0x79e469 | 0x79e471 | 4 | 2 |
| 16 | 0x79e477 | 0x79e47e | 1 | 1 |
| 17 | 0x79e481 | 0x79e49d | 2 | 2 |
| 18 | 0x79e49f | 0x79e4ae | 1 | 1 |
| 19 | 0x79e4b1 | 0x79e4d5 | 2 | 2 |
| 20 | 0x79e4e3 | 0x79e4ec | 1 | 1 |
| 21 | 0x79e4d7 | 0x79e4e1 | 1 | 1 |
| 22 | 0x79e4f0 | 0x79e502 | 2 | 2 |
| 23 | 0x79e507 | 0x79e517 | 2 | 2 |
| 24 | 0x79e519 | 0x79e519 | 1 | 1 |
| 25 | 0x79e520 | 0x79e536 | 2 | 2 |
| 26 | 0x79e53c | 0x79e541 | 2 | 2 |
| 27 | 0x79e92e | 0x79e936 | 1 | 1 |
| 28 | 0x79e547 | 0x79e551 | 1 | 2 |
| 29 | 0x79e557 | 0x79e557 | 1 | 1 |
| 30 | 0x79e55e | 0x79e563 | 2 | 2 |
| 31 | 0x79e569 | 0x79e58b | 1 | 2 |
| 32 | 0x79e58d | 0x79e593 | 1 | 1 |
| 33 | 0x79e596 | 0x79e5a4 | 2 | 2 |
| 34 | 0x79e5a6 | 0x79e5b4 | 1 | 2 |
| 35 | 0x79e5b6 | 0x79e5b6 | 2 | 1 |
| 36 | 0x79e5bd | 0x79e5c3 | 2 | 2 |
| 37 | 0x79e5c5 | 0x79e5c9 | 2 | 2 |
| 38 | 0x79e5cb | 0x79e5ce | 1 | 2 |
| 39 | 0x79e5d0 | 0x79e5d0 | 1 | 1 |
| 40 | 0x79e5d7 | 0x79e5db | 3 | 2 |
| 41 | 0x79e606 | 0x79e618 | 1 | 2 |
| 42 | 0x79e962 | 0x79e969 | 1 | 0 |
| 43 | 0x79e61e | 0x79e62e | 1 | 1 |
| 44 | 0x79e93b | 0x79e93d | 2 | 2 |
| 45 | 0x79e962 | 0x79e969 | 1 | 0 |
| 46 | 0x79e5dd | 0x79e5e1 | 1 | 2 |
| 47 | 0x79e5e9 | 0x79e5f0 | 2 | 1 |
| 48 | 0x79e5f3 | 0x79e5f7 | 2 | 2 |
| 49 | 0x79e5fd | 0x79e604 | 1 | 1 |
| 50 | 0x79e635 | 0x79e63a | 2 | 2 |
| 51 | 0x79e640 | 0x79e66f | 1 | 2 |
| 52 | 0x79e671 | 0x79e677 | 1 | 1 |
| 53 | 0x79e67a | 0x79e699 | 2 | 2 |
| 54 | 0x79e6a4 | 0x79e6a6 | 1 | 2 |
| 55 | 0x79e69b | 0x79e6a2 | 1 | 1 |
| 56 | 0x79e6a8 | 0x79e6a8 | 2 | 1 |
| 57 | 0x79e6af | 0x79e6b5 | 2 | 2 |
| 58 | 0x79e6b7 | 0x79e6bc | 2 | 2 |
| 59 | 0x79e6be | 0x79e6be | 1 | 1 |
| 60 | 0x79e6c5 | 0x79e6c8 | 2 | 2 |
| 61 | 0x79e721 | 0x79e721 | 1 | 1 |
| 62 | 0x79e6ca | 0x79e6cd | 1 | 2 |
| 63 | 0x79e6cf | 0x79e6d3 | 1 | 2 |
| 64 | 0x79e6d5 | 0x79e6d9 | 1 | 2 |
| 65 | 0x79e6db | 0x79e710 | 2 | 1 |
| 66 | 0x79e712 | 0x79e719 | 4 | 2 |
| 67 | 0x79e728 | 0x79e72f | 2 | 2 |
| 68 | 0x79e735 | 0x79e739 | 2 | 2 |
| 69 | 0x79e75a | 0x79e75e | 1 | 2 |
| 70 | 0x79e764 | 0x79e77d | 1 | 2 |
| 71 | 0x79e962 | 0x79e969 | 1 | 0 |
| 72 | 0x79e783 | 0x79e795 | 1 | 2 |
| 73 | 0x79e962 | 0x79e969 | 1 | 0 |
| 74 | 0x79e79b | 0x79e7a0 | 1 | 1 |
| 75 | 0x79e73b | 0x79e74d | 1 | 2 |
| 76 | 0x79e962 | 0x79e969 | 1 | 0 |
| 77 | 0x79e753 | 0x79e755 | 1 | 1 |
| 78 | 0x79e7a5 | 0x79e7a9 | 1 | 2 |
| 79 | 0x79e7af | 0x79e7b3 | 1 | 1 |
| 80 | 0x79e7b5 | 0x79e7ba | 2 | 2 |
| 81 | 0x79e7bc | 0x79e7bc | 1 | 1 |
| 82 | 0x79e7bf | 0x79e7c3 | 2 | 2 |
| 83 | 0x79e7c5 | 0x79e7c5 | 1 | 1 |
| 84 | 0x79e7c8 | 0x79e7cc | 2 | 2 |
| 85 | 0x79e7d2 | 0x79e7d4 | 1 | 1 |
| 86 | 0x79e7d6 | 0x79e7d9 | 2 | 2 |
| 87 | 0x79e7df | 0x79e7e2 | 1 | 2 |
| 88 | 0x79e7e8 | 0x79e7ed | 1 | 2 |
| 89 | 0x79e7f3 | 0x79e7f6 | 1 | 2 |
| 90 | 0x79e7fc | 0x79e835 | 1 | 2 |
| 91 | 0x79e837 | 0x79e83a | 1 | 1 |
| 92 | 0x79e83d | 0x79e840 | 2 | 2 |
| 93 | 0x79e842 | 0x79e852 | 1 | 2 |
| 94 | 0x79e854 | 0x79e854 | 1 | 1 |
| 95 | 0x79e85b | 0x79e865 | 2 | 2 |
| 96 | 0x79e867 | 0x79e86a | 3 | 2 |
| 97 | 0x79e86c | 0x79e86f | 1 | 2 |
| 98 | 0x79e871 | 0x79e874 | 1 | 2 |
| 99 | 0x79e876 | 0x79e879 | 1 | 2 |
| 100 | 0x79e87b | 0x79e87e | 3 | 2 |
| 101 | 0x79e880 | 0x79e880 | 1 | 1 |
| 102 | 0x79e887 | 0x79e88a | 4 | 2 |
| 103 | 0x79e88c | 0x79e88c | 1 | 1 |
| 104 | 0x79e893 | 0x79e897 | 5 | 2 |
| 105 | 0x79e89d | 0x79e8a4 | 2 | 2 |
| 106 | 0x79e8aa | 0x79e8ae | 1 | 2 |
| 107 | 0x79e8b0 | 0x79e8c2 | 2 | 2 |
| 108 | 0x79e962 | 0x79e969 | 1 | 0 |
| 109 | 0x79e8c8 | 0x79e8c8 | 1 | 1 |
| 110 | 0x79e8ca | 0x79e8ca | 2 | 1 |
| 111 | 0x79e8cd | 0x79e8da | 2 | 2 |
| 112 | 0x79e962 | 0x79e969 | 1 | 0 |
| 113 | 0x79e8e0 | 0x79e8e4 | 1 | 2 |
| 114 | 0x79e8e6 | 0x79e8eb | 4 | 2 |
| 115 | 0x79e8ed | 0x79e924 | 2 | 2 |
| 116 | 0x79e962 | 0x79e969 | 1 | 0 |
| 117 | 0x79e926 | 0x79e92a | 1 | 2 |
| 118 | 0x79e93f | 0x79e969 | 4 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `aiStack_4c` | local | 59 |
| `aiStack_7c` | local | 58 |
| `iStack_50` | local | 58 |
| `iStack_54` | local | 58 |
| `iStack_58` | local | 58 |
| `iStack_80` | local | 51 |
| `iVar2` | local | 1 |
| `iVar3` | local | 1 |
| `iVar4` | local | 1 |
| `iVar6` | local | 21 |
| `in_ECX` | local | 6 |
| `piStack_10` | local | 65 |
| `piStack_14` | local | 65 |
| `piStack_18` | local | 72 |
| `piStack_1c` | local | 63 |
| `piStack_20` | local | 65 |
| `piStack_24` | local | 66 |
| `piStack_28` | local | 66 |
| `piStack_8` | local | 73 |
| `piStack_c` | local | 63 |
| `piVar5` | local | 3 |
| `piVar8` | local | 26 |
| `piVar9` | local | 10 |
| `puVar1` | local | 1 |
| `uVar10` | local | 5 |
| `uVar7` | local | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x79dfaf, 8) |
| global_write | addr: (stack, 0xfffffffffffffff8, 4) |
| global_write | addr: (unique, 0x16b00, 4) |
| global_write | addr: (unique, 0x16b00, 4) |
| global_write | addr: (unique, 0x16b00, 4) |
| global_write | addr: (unique, 0x7400, 4) |
| global_write | addr: (unique, 0x7400, 4) |
| global_write | addr: (unique, 0x7900, 4) |
| call_arg | callee: (ram, 0x79df56, 8) |
| global_write | addr: (unique, 0x7900, 4) |
| global_write | addr: (unique, 0x7400, 4) |
| call_arg | callee: (ram, 0x79df56, 8) |
| call_arg | callee: (ram, 0x79df56, 8) |
| call_arg | callee: (ram, 0x7af2f0, 8) |
| call_arg | callee: (ram, 0x7af2f0, 8) |
| global_write | addr: (unique, 0x6c00, 4) |
| global_write | addr: (unique, 0x6c00, 4) |
| global_write | addr: (unique, 0x7400, 4) |
| global_write | addr: (unique, 0x7400, 4) |
| call_arg | callee: (ram, 0x79df56, 8) |
| call_arg | callee: (ram, 0x79df56, 8) |
| global_write | addr: (unique, 0x7400, 4) |
| global_write | addr: (unique, 0x7400, 4) |
| call_arg | callee: (ram, 0x7af2f0, 8) |
| call_arg | callee: (ram, 0x7af2f0, 8) |
| call_arg | callee: (ram, 0x7af2f0, 8) |
| global_write | addr: (unique, 0x6c00, 4) |
| global_write | addr: (unique, 0x6c00, 4) |
| global_write | addr: (unique, 0x7400, 4) |
| global_write | addr: (unique, 0x7400, 4) |

## Call Graph

```mermaid
flowchart LR
    FUN_0079e3be["FUN_0079e3be"]
    FUN_007a59a1_caller["FUN_007a59a1"]
    FUN_007a59a1_caller --> FUN_0079e3be
    FUN_0079dfaf_callee["FUN_0079dfaf"]
    FUN_0079e3be -->|"call"| FUN_0079dfaf_callee
    FUN_0079df56_callee["FUN_0079df56"]
    FUN_0079e3be -->|"call"| FUN_0079df56_callee
    FUN_0079df56_callee["FUN_0079df56"]
    FUN_0079e3be -->|"call"| FUN_0079df56_callee
    FUN_0079df56_callee["FUN_0079df56"]
    FUN_0079e3be -->|"call"| FUN_0079df56_callee
    FUN_007af2f0_callee["FUN_007af2f0"]
    FUN_0079e3be -->|"call"| FUN_007af2f0_callee
    FUN_007af2f0_callee["FUN_007af2f0"]
    FUN_0079e3be -->|"call"| FUN_007af2f0_callee
    FUN_0079df56_callee["FUN_0079df56"]
    FUN_0079e3be -->|"call"| FUN_0079df56_callee
    FUN_0079df56_callee["FUN_0079df56"]
    FUN_0079e3be -->|"call"| FUN_0079df56_callee
    FUN_007af2f0_callee["FUN_007af2f0"]
    FUN_0079e3be -->|"call"| FUN_007af2f0_callee
    FUN_007af2f0_callee["FUN_007af2f0"]
    FUN_0079e3be -->|"call"| FUN_007af2f0_callee
    FUN_007af2f0_callee["FUN_007af2f0"]
    FUN_0079e3be -->|"call"| FUN_007af2f0_callee
    FUN_0079df56_callee["FUN_0079df56"]
    FUN_0079e3be -->|"call"| FUN_0079df56_callee
    FUN_007af2f0_callee["FUN_007af2f0"]
    FUN_0079e3be -->|"call"| FUN_007af2f0_callee
    FUN_007af2f0_callee["FUN_007af2f0"]
    FUN_0079e3be -->|"call"| FUN_007af2f0_callee
    FUN_007af2f0_callee["FUN_007af2f0"]
    FUN_0079e3be -->|"call"| FUN_007af2f0_callee
    FUN_0078506d_callee["FUN_0078506d"]
    FUN_0079e3be -->|"call"| FUN_0078506d_callee
    FUN_0078506d_callee["FUN_0078506d"]
    FUN_0079e3be -->|"call"| FUN_0078506d_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_007a59a1` | `—` | `0x7a59a1` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0079dfaf` | `—` | `0x79dfaf` | `0x79e436` | No | No |  |
| `FUN_0079df56` | `—` | `0x79df56` | `0x79e510` | No | No |  |
| `FUN_0079df56` | `—` | `0x79df56` | `0x79e59d` | No | No |  |
| `FUN_0079df56` | `—` | `0x79df56` | `0x79e5ad` | No | No |  |
| `FUN_007af2f0` | `—` | `0x7af2f0` | `0x79e611` | No | No |  |
| `FUN_007af2f0` | `—` | `0x7af2f0` | `0x79e629` | No | No |  |
| `FUN_0079df56` | `—` | `0x79df56` | `0x79e681` | No | No |  |
| `FUN_0079df56` | `—` | `0x79df56` | `0x79e690` | No | No |  |
| `FUN_007af2f0` | `—` | `0x7af2f0` | `0x79e746` | No | No |  |
| `FUN_007af2f0` | `—` | `0x7af2f0` | `0x79e776` | No | No |  |
| `FUN_007af2f0` | `—` | `0x7af2f0` | `0x79e78e` | No | No |  |
| `FUN_0079df56` | `—` | `0x79df56` | `0x79e84b` | No | No |  |
| `FUN_007af2f0` | `—` | `0x7af2f0` | `0x79e8bb` | No | No |  |
| `FUN_007af2f0` | `—` | `0x7af2f0` | `0x79e8d3` | No | No |  |
| `FUN_007af2f0` | `—` | `0x7af2f0` | `0x79e91d` | No | No |  |
| `FUN_0078506d` | `—` | `0x78506d` | `0x79e936` | No | No |  |
| `FUN_0078506d` | `—` | `0x78506d` | `0x79e94e` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x7a5d44` | FUN_007a59a1 | — | UNCONDITIONAL_CALL | Yes | Yes |
