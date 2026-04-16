# Function: `FUN_0058eaf0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x58eaf0` |
| **Signature** | `undefined FUN_0058eaf0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 142 | **Edges:** 233

```mermaid
flowchart TD
    BB0["Block 0\n0x58eaf0\n0x58eb14"]
    BB1["Block 1\n0x58eb1a\n0x58ec2d"]
    BB2["Block 2\n0x58ec30\n0x58ec67"]
    BB3["Block 3\n0x58ed64\n0x58ed66"]
    BB4["Block 4\n0x58ed6c\n0x58ed6f"]
    BB5["Block 5\n0x58ed75\n0x58ed78"]
    BB6["Block 6\n0x58edf2\n0x58ee06"]
    BB7["Block 7\n0x58ee08\n0x58ee0d"]
    BB8["Block 8\n0x58ed7a\n0x58ed7b"]
    BB9["Block 9\n0x58edb8\n0x58ede4"]
    BB10["Block 10\n0x58ede6\n0x58edf0"]
    BB11["Block 11\n0x58ed7d\n0x58ed7e"]
    BB12["Block 12\n0x58ed84\n0x58edb0"]
    BB13["Block 13\n0x58edb2\n0x58edb6"]
    BB14["Block 14\n0x58ee12\n0x58ee29"]
    BB15["Block 15\n0x58ec6d\n0x58ec72"]
    BB16["Block 16\n0x58ecd4\n0x58ecd4"]
    BB17["Block 17\n0x58ec74\n0x58ec75"]
    BB18["Block 18\n0x58ec77\n0x58ec7a"]
    BB19["Block 19\n0x58ecd6\n0x58ece4"]
    BB20["Block 20\n0x58ec7c\n0x58ec7e"]
    BB21["Block 21\n0x58ec84\n0x58ec87"]
    BB22["Block 22\n0x58ec8d\n0x58ec90"]
    BB23["Block 23\n0x58ed20\n0x58ed34"]
    BB24["Block 24\n0x58ed36\n0x58ed3b"]
    BB25["Block 25\n0x58ec96\n0x58ec97"]
    BB26["Block 26\n0x58ece6\n0x58ed12"]
    BB27["Block 27\n0x58ed14\n0x58ed1e"]
    BB28["Block 28\n0x58ec99\n0x58ec9a"]
    BB29["Block 29\n0x58eca0\n0x58eccc"]
    BB30["Block 30\n0x58ecce\n0x58ecd2"]
    BB31["Block 31\n0x58ed40\n0x58ed57"]
    BB32["Block 32\n0x58ee2b\n0x58ee3f"]
    BB33["Block 33\n0x58ee45\n0x58eea9"]
    BB34["Block 34\n0x58eeab\n0x58ef12"]
    BB35["Block 35\n0x58ef15\n0x58ef7a"]
    BB36["Block 36\n0x58ef7c\n0x58efe3"]
    BB37["Block 37\n0x58efe6\n0x58f002"]
    BB38["Block 38\n0x58f004\n0x58f00a"]
    BB39["Block 39\n0x58f00c\n0x58f014"]
    BB40["Block 40\n0x58f016\n0x58f019"]
    BB41["Block 41\n0x58f01b\n0x58f022"]
    BB42["Block 42\n0x58f024\n0x58f03c"]
    BB43["Block 43\n0x58f03e\n0x58f051"]
    BB44["Block 44\n0x58f053\n0x58f05a"]
    BB45["Block 45\n0x58f05f\n0x58f067"]
    BB46["Block 46\n0x58f069\n0x58f076"]
    BB47["Block 47\n0x58f078\n0x58f084"]
    BB48["Block 48\n0x58f086\n0x58f08e"]
    BB49["Block 49\n0x58f090\n0x58f093"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB15
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB32
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB32
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB8
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB14
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB14
    BB8 -->|"branch false"| BB11
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB14
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB14
    BB11 -->|"branch false"| BB14
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"fallthrough"| BB32
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB19
    BB17 -->|"branch false"| BB18
    BB17 -->|"branch true"| BB19
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB19
    BB19 -->|"fallthrough"| BB22
    BB20 -->|"branch false"| BB21
    BB20 -->|"branch true"| BB32
    BB21 -->|"branch false"| BB22
    BB21 -->|"branch true"| BB32
    BB22 -->|"branch false"| BB25
    BB22 -->|"branch true"| BB23
    BB23 -->|"branch false"| BB31
    BB23 -->|"branch true"| BB24
    BB24 -->|"fallthrough"| BB31
    BB25 -->|"branch false"| BB28
    BB25 -->|"branch true"| BB26
    BB26 -->|"branch false"| BB31
    BB26 -->|"branch true"| BB27
    BB27 -->|"fallthrough"| BB31
    BB28 -->|"branch false"| BB31
    BB28 -->|"branch true"| BB29
    BB29 -->|"branch false"| BB31
    BB29 -->|"branch true"| BB30
    BB30 -->|"fallthrough"| BB31
    BB31 -->|"fallthrough"| BB32
    BB32 -->|"branch true"| BB33
    BB33 -->|"branch false"| BB35
    BB33 -->|"branch true"| BB34
    BB34 -->|"fallthrough"| BB35
    BB35 -->|"branch false"| BB37
    BB35 -->|"branch true"| BB36
    BB36 -->|"fallthrough"| BB37
    BB37 -->|"branch false"| BB38
    BB37 -->|"branch true"| BB44
    BB38 -->|"branch false"| BB42
    BB38 -->|"branch true"| BB39
    BB39 -->|"branch false"| BB42
    BB39 -->|"branch true"| BB40
    BB40 -->|"branch false"| BB42
    BB40 -->|"branch true"| BB41
    BB41 -->|"branch false"| BB42
    BB41 -->|"branch true"| BB44
    BB42 -->|"branch false"| BB45
    BB42 -->|"branch true"| BB43
    BB43 -->|"branch false"| BB45
    BB43 -->|"branch true"| BB44
    BB44 -->|"fallthrough"| BB45
    BB45 -->|"branch true"| BB46
    BB46 -->|"branch false"| BB47
    BB47 -->|"branch true"| BB48
    BB48 -->|"branch true"| BB49
    MORE["... 92 more blocks not shown"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x58eaf0 | 0x58eb14 | 0 | 2 |
| 1 | 0x58eb1a | 0x58ec2d | 1 | 1 |
| 2 | 0x58ec30 | 0x58ec67 | 2 | 2 |
| 3 | 0x58ed64 | 0x58ed66 | 1 | 2 |
| 4 | 0x58ed6c | 0x58ed6f | 1 | 2 |
| 5 | 0x58ed75 | 0x58ed78 | 1 | 2 |
| 6 | 0x58edf2 | 0x58ee06 | 1 | 2 |
| 7 | 0x58ee08 | 0x58ee0d | 1 | 1 |
| 8 | 0x58ed7a | 0x58ed7b | 1 | 2 |
| 9 | 0x58edb8 | 0x58ede4 | 1 | 2 |
| 10 | 0x58ede6 | 0x58edf0 | 1 | 1 |
| 11 | 0x58ed7d | 0x58ed7e | 1 | 2 |
| 12 | 0x58ed84 | 0x58edb0 | 1 | 2 |
| 13 | 0x58edb2 | 0x58edb6 | 1 | 1 |
| 14 | 0x58ee12 | 0x58ee29 | 7 | 1 |
| 15 | 0x58ec6d | 0x58ec72 | 1 | 2 |
| 16 | 0x58ecd4 | 0x58ecd4 | 1 | 1 |
| 17 | 0x58ec74 | 0x58ec75 | 1 | 2 |
| 18 | 0x58ec77 | 0x58ec7a | 1 | 2 |
| 19 | 0x58ecd6 | 0x58ece4 | 3 | 1 |
| 20 | 0x58ec7c | 0x58ec7e | 1 | 2 |
| 21 | 0x58ec84 | 0x58ec87 | 1 | 2 |
| 22 | 0x58ec8d | 0x58ec90 | 2 | 2 |
| 23 | 0x58ed20 | 0x58ed34 | 1 | 2 |
| 24 | 0x58ed36 | 0x58ed3b | 1 | 1 |
| 25 | 0x58ec96 | 0x58ec97 | 1 | 2 |
| 26 | 0x58ece6 | 0x58ed12 | 1 | 2 |
| 27 | 0x58ed14 | 0x58ed1e | 1 | 1 |
| 28 | 0x58ec99 | 0x58ec9a | 1 | 2 |
| 29 | 0x58eca0 | 0x58eccc | 1 | 2 |
| 30 | 0x58ecce | 0x58ecd2 | 1 | 1 |
| 31 | 0x58ed40 | 0x58ed57 | 7 | 1 |
| 32 | 0x58ee2b | 0x58ee3f | 6 | 2 |
| 33 | 0x58ee45 | 0x58eea9 | 1 | 2 |
| 34 | 0x58eeab | 0x58ef12 | 1 | 1 |
| 35 | 0x58ef15 | 0x58ef7a | 2 | 2 |
| 36 | 0x58ef7c | 0x58efe3 | 1 | 1 |
| 37 | 0x58efe6 | 0x58f002 | 2 | 2 |
| 38 | 0x58f004 | 0x58f00a | 1 | 2 |
| 39 | 0x58f00c | 0x58f014 | 1 | 2 |
| 40 | 0x58f016 | 0x58f019 | 1 | 2 |
| 41 | 0x58f01b | 0x58f022 | 1 | 2 |
| 42 | 0x58f024 | 0x58f03c | 4 | 2 |
| 43 | 0x58f03e | 0x58f051 | 1 | 2 |
| 44 | 0x58f053 | 0x58f05a | 3 | 1 |
| 45 | 0x58f05f | 0x58f067 | 3 | 2 |
| 46 | 0x58f069 | 0x58f076 | 1 | 2 |
| 47 | 0x58f078 | 0x58f084 | 1 | 2 |
| 48 | 0x58f086 | 0x58f08e | 1 | 2 |
| 49 | 0x58f090 | 0x58f093 | 1 | 2 |
| 50 | 0x58f095 | 0x58f09c | 1 | 2 |
| 51 | 0x58f09e | 0x58f0b6 | 4 | 2 |
| 52 | 0x58f0be | 0x58f0cf | 3 | 1 |
| 53 | 0x58f0d7 | 0x58f0d9 | 3 | 2 |
| 54 | 0x58f0db | 0x58f13c | 1 | 1 |
| 55 | 0x58f13f | 0x58f145 | 2 | 2 |
| 56 | 0x58f147 | 0x58f149 | 1 | 2 |
| 57 | 0x58f14b | 0x58f1b2 | 1 | 1 |
| 58 | 0x58f1b5 | 0x58f1e6 | 4 | 2 |
| 59 | 0x58f34e | 0x58f354 | 1 | 2 |
| 60 | 0x58f35a | 0x58f35d | 1 | 2 |
| 61 | 0x58f363 | 0x58f366 | 1 | 2 |
| 62 | 0x58f3fc | 0x58f418 | 1 | 2 |
| 63 | 0x58f41a | 0x58f41f | 1 | 1 |
| 64 | 0x58f36c | 0x58f36d | 1 | 2 |
| 65 | 0x58f3c0 | 0x58f3ee | 1 | 2 |
| 66 | 0x58f3f0 | 0x58f3fa | 1 | 1 |
| 67 | 0x58f36f | 0x58f370 | 1 | 2 |
| 68 | 0x58f376 | 0x58f3a4 | 1 | 2 |
| 69 | 0x58f3a6 | 0x58f3a8 | 1 | 1 |
| 70 | 0x58f424 | 0x58f43b | 7 | 1 |
| 71 | 0x58f1ec | 0x58f1f5 | 1 | 2 |
| 72 | 0x58f26d | 0x58f26d | 1 | 1 |
| 73 | 0x58f1f7 | 0x58f1f8 | 1 | 2 |
| 74 | 0x58f1fa | 0x58f1fd | 1 | 2 |
| 75 | 0x58f26f | 0x58f27d | 3 | 1 |
| 76 | 0x58f1ff | 0x58f201 | 1 | 2 |
| 77 | 0x58f207 | 0x58f20a | 1 | 2 |
| 78 | 0x58f210 | 0x58f213 | 2 | 2 |
| 79 | 0x58f2bb | 0x58f2d7 | 1 | 2 |
| 80 | 0x58f2d9 | 0x58f2de | 1 | 1 |
| 81 | 0x58f219 | 0x58f21a | 1 | 2 |
| 82 | 0x58f27f | 0x58f2ad | 1 | 2 |
| 83 | 0x58f2af | 0x58f2b9 | 1 | 1 |
| 84 | 0x58f21c | 0x58f21d | 1 | 2 |
| 85 | 0x58f223 | 0x58f251 | 1 | 2 |
| 86 | 0x58f253 | 0x58f255 | 1 | 1 |
| 87 | 0x58f2e3 | 0x58f2fa | 7 | 1 |
| 88 | 0x58f47b | 0x58f47d | 6 | 2 |
| 89 | 0x58f483 | 0x58f48f | 1 | 2 |
| 90 | 0x58f4d3 | 0x58f504 | 1 | 2 |
| 91 | 0x58f506 | 0x58f506 | 1 | 1 |
| 92 | 0x58f508 | 0x58f512 | 2 | 1 |
| 93 | 0x58f491 | 0x58f4c2 | 1 | 2 |
| 94 | 0x58f4c4 | 0x58f4c4 | 1 | 1 |
| 95 | 0x58f4c6 | 0x58f4d1 | 2 | 1 |
| 96 | 0x58f513 | 0x58f616 | 2 | 1 |
| 97 | 0x58f61a | 0x58f64e | 2 | 2 |
| 98 | 0x58f7c1 | 0x58f7c7 | 1 | 2 |
| 99 | 0x58f7cd | 0x58f7d0 | 1 | 2 |
| 100 | 0x58f7d6 | 0x58f7d9 | 1 | 2 |
| 101 | 0x58f86f | 0x58f88b | 1 | 2 |
| 102 | 0x58f88d | 0x58f892 | 1 | 1 |
| 103 | 0x58f7df | 0x58f7e0 | 1 | 2 |
| 104 | 0x58f81f | 0x58f84d | 1 | 2 |
| 105 | 0x58f84f | 0x58f854 | 1 | 1 |
| 106 | 0x58f7e2 | 0x58f7e3 | 1 | 2 |
| 107 | 0x58f7e9 | 0x58f817 | 1 | 2 |
| 108 | 0x58f819 | 0x58f81d | 1 | 1 |
| 109 | 0x58f897 | 0x58f8ae | 7 | 1 |
| 110 | 0x58f8b0 | 0x58f8cd | 3 | 2 |
| 111 | 0x58f8d9 | 0x58f8e4 | 1 | 2 |
| 112 | 0x58f8e6 | 0x58f8e8 | 1 | 1 |
| 113 | 0x58f8cf | 0x58f8d7 | 1 | 1 |
| 114 | 0x58f654 | 0x58f65d | 1 | 2 |
| 115 | 0x58f6c1 | 0x58f6c1 | 1 | 1 |
| 116 | 0x58f65f | 0x58f660 | 1 | 2 |
| 117 | 0x58f662 | 0x58f665 | 1 | 2 |
| 118 | 0x58f6c3 | 0x58f6d1 | 3 | 1 |
| 119 | 0x58f667 | 0x58f669 | 1 | 2 |
| 120 | 0x58f66f | 0x58f672 | 1 | 2 |
| 121 | 0x58f678 | 0x58f67b | 2 | 2 |
| 122 | 0x58f723 | 0x58f73f | 1 | 2 |
| 123 | 0x58f741 | 0x58f746 | 1 | 1 |
| 124 | 0x58f681 | 0x58f682 | 1 | 2 |
| 125 | 0x58f6d3 | 0x58f701 | 1 | 2 |
| 126 | 0x58f703 | 0x58f708 | 1 | 1 |
| 127 | 0x58f684 | 0x58f685 | 1 | 2 |
| 128 | 0x58f68b | 0x58f6b9 | 1 | 2 |
| 129 | 0x58f6bb | 0x58f6bf | 1 | 1 |
| 130 | 0x58f74b | 0x58f766 | 7 | 1 |
| 131 | 0x58f768 | 0x58f785 | 3 | 2 |
| 132 | 0x58f791 | 0x58f79c | 1 | 2 |
| 133 | 0x58f79e | 0x58f7a0 | 1 | 1 |
| 134 | 0x58f787 | 0x58f78f | 1 | 1 |
| 135 | 0x58f7a6 | 0x58f7bc | 3 | 1 |
| 136 | 0x58f8ee | 0x58f8f4 | 4 | 2 |
| 137 | 0x58f8fa | 0x58f954 | 1 | 2 |
| 138 | 0x58f956 | 0x58f9b6 | 1 | 1 |
| 139 | 0x58f9b9 | 0x58fa35 | 2 | 2 |
| 140 | 0x58fa3b | 0x58fac3 | 1 | 1 |
| 141 | 0x58fac6 | 0x58fad0 | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar3` | local | 3 |
| `bVar4` | local | 3 |
| `bVar5` | local | 2 |
| `extraout_ST0` | local | 1 |
| `extraout_ST0_00` | local | 1 |
| `fVar1` | local | 2 |
| `fVar15` | local | 17 |
| `iVar11` | local | 43 |
| `iVar12` | local | 3 |
| `iVar13` | local | 47 |
| `iVar14` | local | 43 |
| `iVar2` | local | 2 |
| `iVar9` | local | 11 |
| `pcVar16` | local | 3 |
| `puVar8` | local | 5 |
| `uStack_194` | local | 108 |
| `uStack_1a0` | local | 9 |
| `uVar10` | local | 20 |
| `uVar6` | local | 2 |
| `uVar7` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7195c0, 8) |
| call_arg | callee: (ram, 0x719380, 8) |
| call_arg | callee: (ram, 0x7195b0, 8) |
| call_arg | callee: (ram, 0x719490, 8) |
| call_arg | callee: (ram, 0x719610, 8) |
| call_arg | callee: (ram, 0x7194f0, 8) |
| call_arg | callee: (ram, 0x719590, 8) |
| call_arg | callee: (ram, 0x7170c0, 8) |
| call_arg | callee: (ram, 0x719510, 8) |
| call_arg | callee: (ram, 0x821bb5, 8) |
| call_arg | callee: (ram, 0x718600, 8) |
| call_arg | callee: (ram, 0x58fea0, 8) |
| call_arg | callee: (ram, 0x719430, 8) |
| call_arg | callee: (ram, 0x71a700, 8) |
| call_arg | callee: (ram, 0x719590, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x588b60, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x589270, 8) |
| call_arg | callee: (ram, 0x588b60, 8) |
| call_arg | callee: (ram, 0x588b60, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x589270, 8) |

## Call Graph

```mermaid
flowchart LR
    FUN_0058eaf0["FUN_0058eaf0"]
    FUN_0058fae0_caller["FUN_0058fae0"]
    FUN_0058fae0_caller --> FUN_0058eaf0
    FUN_007195c0_callee["FUN_007195c0"]
    FUN_0058eaf0 -->|"call"| FUN_007195c0_callee
    FUN_00719380_callee["FUN_00719380"]
    FUN_0058eaf0 -->|"call"| FUN_00719380_callee
    FUN_007195b0_callee["FUN_007195b0"]
    FUN_0058eaf0 -->|"call"| FUN_007195b0_callee
    FUN_00719490_callee["FUN_00719490"]
    FUN_0058eaf0 -->|"call"| FUN_00719490_callee
    FUN_00719610_callee["FUN_00719610"]
    FUN_0058eaf0 -->|"call"| FUN_00719610_callee
    FUN_007194f0_callee["FUN_007194f0"]
    FUN_0058eaf0 -->|"call"| FUN_007194f0_callee
    FUN_00719590_callee["FUN_00719590"]
    FUN_0058eaf0 -->|"call"| FUN_00719590_callee
    FUN_007170c0_callee["FUN_007170c0"]
    FUN_0058eaf0 -->|"call"| FUN_007170c0_callee
    FUN_00719510_callee["FUN_00719510"]
    FUN_0058eaf0 -->|"call"| FUN_00719510_callee
    FUN_00821bb5_callee["FUN_00821bb5"]
    FUN_0058eaf0 -->|"call"| FUN_00821bb5_callee
    FUN_00718600_callee["FUN_00718600"]
    FUN_0058eaf0 -->|"call"| FUN_00718600_callee
    FUN_0058fea0_callee["FUN_0058fea0"]
    FUN_0058eaf0 -->|"call"| FUN_0058fea0_callee
    FUN_00719430_callee["FUN_00719430"]
    FUN_0058eaf0 -->|"call"| FUN_00719430_callee
    FUN_0071a700_callee["FUN_0071a700"]
    FUN_0058eaf0 -->|"call"| FUN_0071a700_callee
    FUN_00719590_callee["FUN_00719590"]
    FUN_0058eaf0 -->|"call"| FUN_00719590_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_0058eaf0 -->|"call"| FUN_00821b40_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_0058eaf0 -->|"call"| FUN_00821b40_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0058fae0` | `—` | `0x58fae0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_007195c0` | `—` | `0x7195c0` | `0x58eb1e` | No | No |  |
| `FUN_00719380` | `—` | `0x719380` | `0x58eb4e` | No | No |  |
| `FUN_007195b0` | `—` | `0x7195b0` | `0x58eb55` | No | No |  |
| `FUN_00719490` | `—` | `0x719490` | `0x58eb5c` | No | No |  |
| `FUN_00719610` | `—` | `0x719610` | `0x58eb63` | No | No |  |
| `FUN_007194f0` | `—` | `0x7194f0` | `0x58eb6a` | No | No |  |
| `FUN_00719590` | `—` | `0x719590` | `0x58eb71` | No | No |  |
| `FUN_007170c0` | `—` | `0x7170c0` | `0x58eb88` | No | No |  |
| `FUN_00719510` | `—` | `0x719510` | `0x58eb90` | No | No |  |
| `FUN_00821bb5` | `—` | `0x821bb5` | `0x58ebaf` | No | No |  |
| `FUN_00718600` | `—` | `0x718600` | `0x58ebc1` | No | No |  |
| `FUN_0058fea0` | `—` | `0x58fea0` | `0x58ebd5` | No | No |  |
| `FUN_00719430` | `—` | `0x719430` | `0x58ebdd` | No | No |  |
| `FUN_0071a700` | `—` | `0x71a700` | `0x58ec21` | No | No |  |
| `FUN_00719590` | `—` | `0x719590` | `0x58ec28` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x58ecb2` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x58ecf8` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x58ed52` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x58ed96` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x58edca` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x58ee24` | No | No |  |
| `FUN_00588b60` | `—` | `0x588b60` | `0x58ee70` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x58ee75` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x58ee8f` | No | No |  |
| `FUN_00589270` | `—` | `0x589270` | `0x58ee9a` | No | No |  |
| `FUN_00588b60` | `—` | `0x588b60` | `0x58eed8` | No | No |  |
| `FUN_00588b60` | `—` | `0x588b60` | `0x58eee6` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x58eeeb` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x58ef05` | No | No |  |
| `FUN_00589270` | `—` | `0x589270` | `0x58ef0d` | No | No |  |
| `FUN_00588b60` | `—` | `0x588b60` | `0x58ef42` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x58ef47` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x58ef61` | No | No |  |
| `FUN_005890a0` | `—` | `0x5890a0` | `0x58ef6b` | No | No |  |
| `FUN_00588b60` | `—` | `0x588b60` | `0x58efa9` | No | No |  |
| `FUN_00588b60` | `—` | `0x588b60` | `0x58efb7` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x58efbc` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x58efd6` | No | No |  |
| `FUN_005890a0` | `—` | `0x5890a0` | `0x58efde` | No | No |  |
| `FUN_00601070` | `—` | `0x601070` | `0x58eff6` | No | No |  |
| `FUN_00559af0` | `—` | `0x559af0` | `0x58f02c` | No | No |  |
| `FUN_00601070` | `—` | `0x601070` | `0x58f06f` | No | No |  |
| `FUN_00559af0` | `—` | `0x559af0` | `0x58f0a6` | No | No |  |
| `FUN_00588b60` | `—` | `0x588b60` | `0x58f108` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x58f10d` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x58f127` | No | No |  |
| `FUN_00589190` | `—` | `0x589190` | `0x58f131` | No | No |  |
| `FUN_00588b60` | `—` | `0x588b60` | `0x58f178` | No | No |  |
| `FUN_00588b60` | `—` | `0x588b60` | `0x58f186` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x58f18b` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x58f1a5` | No | No |  |
| `FUN_00589190` | `—` | `0x589190` | `0x58f1ad` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x58f237` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x58f293` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x58f2f5` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x58f38a` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x58f3d4` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x58f436` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x58f483` | No | No |  |
| `FUN_0058fee0` | `—` | `0x58fee0` | `0x58f49d` | No | No |  |
| `FUN_00719430` | `—` | `0x719430` | `0x58f4a5` | No | No |  |
| `FUN_0058fee0` | `—` | `0x58fee0` | `0x58f4df` | No | No |  |
| `FUN_00719430` | `—` | `0x719430` | `0x58f4e7` | No | No |  |
| `FUN_00821bb5` | `—` | `0x821bb5` | `0x58f513` | No | No |  |
| `FUN_00718600` | `—` | `0x718600` | `0x58f528` | No | No |  |
| `FUN_007195b0` | `—` | `0x7195b0` | `0x58f52f` | No | No |  |
| `FUN_007195c0` | `—` | `0x7195c0` | `0x58f538` | No | No |  |
| `FUN_00719380` | `—` | `0x719380` | `0x58f56b` | No | No |  |
| `FUN_00719610` | `—` | `0x719610` | `0x58f572` | No | No |  |
| `FUN_007194f0` | `—` | `0x7194f0` | `0x58f579` | No | No |  |
| `FUN_00719490` | `—` | `0x719490` | `0x58f580` | No | No |  |
| `FUN_00719570` | `—` | `0x719570` | `0x58f587` | No | No |  |
| `FUN_00719590` | `—` | `0x719590` | `0x58f58e` | No | No |  |
| `FUN_007170c0` | `—` | `0x7170c0` | `0x58f5a1` | No | No |  |
| `FUN_00719510` | `—` | `0x719510` | `0x58f5a9` | No | No |  |
| `FUN_00588b60` | `—` | `0x588b60` | `0x58f5e4` | No | No |  |
| `FUN_0071a700` | `—` | `0x71a700` | `0x58f607` | No | No |  |
| `FUN_00719590` | `—` | `0x719590` | `0x58f60e` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x58f69f` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x58f6e7` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x58f75d` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x58f7fd` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x58f833` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x58f8a9` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x58f917` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x58f937` | No | No |  |
| `FUN_0058d7d0` | `—` | `0x58d7d0` | `0x58f944` | No | No |  |
| `FUN_00588b60` | `—` | `0x588b60` | `0x58f982` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x58f98a` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x58f9aa` | No | No |  |
| `FUN_0058d7d0` | `—` | `0x58d7d0` | `0x58f9b1` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x58f9ec` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x58fa1e` | No | No |  |
| `FUN_005893b0` | `—` | `0x5893b0` | `0x58fa25` | No | No |  |
| `FUN_00588b60` | `—` | `0x588b60` | `0x58fa7d` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x58fa85` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x58fab7` | No | No |  |
| `FUN_005893b0` | `—` | `0x5893b0` | `0x58fabe` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x58fbd6` | FUN_0058fae0 | — | UNCONDITIONAL_CALL | Yes | Yes |
