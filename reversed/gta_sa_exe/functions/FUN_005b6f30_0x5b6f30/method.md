# Function: `FUN_005b6f30`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5b6f30` |
| **Signature** | `undefined FUN_005b6f30(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 138 | **Edges:** 215

```mermaid
flowchart TD
    BB0["Block 0\n0x5b6f30\n0x5b6f55"]
    BB1["Block 1\n0x5b6f57\n0x5b6f64"]
    BB2["Block 2\n0x5b6f66\n0x5b700e"]
    BB3["Block 3\n0x5b7014\n0x5b7019"]
    BB4["Block 4\n0x5b7010\n0x5b7012"]
    BB5["Block 5\n0x5b701c\n0x5b7037"]
    BB6["Block 6\n0x5b7037\n0x5b7037"]
    BB7["Block 7\n0x5b7040\n0x5b7047"]
    BB8["Block 8\n0x5b7049\n0x5b7049"]
    BB9["Block 9\n0x5b704c\n0x5b704f"]
    BB10["Block 10\n0x5b7051\n0x5b7080"]
    BB11["Block 11\n0x5b7082\n0x5b7082"]
    BB12["Block 12\n0x5b7082\n0x5b7082"]
    BB13["Block 13\n0x5b7084\n0x5b7084"]
    BB14["Block 14\n0x5b709b\n0x5b70a9"]
    BB15["Block 15\n0x5b70ab\n0x5b70ab"]
    BB16["Block 16\n0x5b70ab\n0x5b70ab"]
    BB17["Block 17\n0x5b70ad\n0x5b70ad"]
    BB18["Block 18\n0x5b70af\n0x5b70c3"]
    BB19["Block 19\n0x5b70c8\n0x5b70d6"]
    BB20["Block 20\n0x5b70d8\n0x5b70d8"]
    BB21["Block 21\n0x5b70d8\n0x5b70d8"]
    BB22["Block 22\n0x5b70da\n0x5b70da"]
    BB23["Block 23\n0x5b70dc\n0x5b70f0"]
    BB24["Block 24\n0x5b70f5\n0x5b7103"]
    BB25["Block 25\n0x5b7105\n0x5b7105"]
    BB26["Block 26\n0x5b7105\n0x5b7105"]
    BB27["Block 27\n0x5b7107\n0x5b7107"]
    BB28["Block 28\n0x5b7109\n0x5b711d"]
    BB29["Block 29\n0x5b7122\n0x5b7130"]
    BB30["Block 30\n0x5b7132\n0x5b7132"]
    BB31["Block 31\n0x5b7132\n0x5b7132"]
    BB32["Block 32\n0x5b7134\n0x5b7134"]
    BB33["Block 33\n0x5b7136\n0x5b714a"]
    BB34["Block 34\n0x5b714f\n0x5b715d"]
    BB35["Block 35\n0x5b715f\n0x5b715f"]
    BB36["Block 36\n0x5b715f\n0x5b715f"]
    BB37["Block 37\n0x5b7161\n0x5b7161"]
    BB38["Block 38\n0x5b7163\n0x5b716a"]
    BB39["Block 39\n0x5b716f\n0x5b717d"]
    BB40["Block 40\n0x5b717f\n0x5b717f"]
    BB41["Block 41\n0x5b717f\n0x5b717f"]
    BB42["Block 42\n0x5b7181\n0x5b7181"]
    BB43["Block 43\n0x5b7183\n0x5b718a"]
    BB44["Block 44\n0x5b718f\n0x5b719d"]
    BB45["Block 45\n0x5b719f\n0x5b719f"]
    BB46["Block 46\n0x5b719f\n0x5b719f"]
    BB47["Block 47\n0x5b71a1\n0x5b71a1"]
    BB48["Block 48\n0x5b71a3\n0x5b71aa"]
    BB49["Block 49\n0x5b71af\n0x5b71bd"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
    BB3 -->|"fallthrough"| BB5
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB10
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"fallthrough"| BB6
    BB10 -->|"fallthrough"| BB12
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB13
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB12
    BB13 -->|"branch false"| BB14
    BB14 -->|"fallthrough"| BB16
    BB15 -->|"branch false"| BB16
    BB15 -->|"branch true"| BB17
    BB16 -->|"branch false"| BB17
    BB16 -->|"branch true"| BB16
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB18
    BB19 -->|"fallthrough"| BB21
    BB20 -->|"branch false"| BB21
    BB20 -->|"branch true"| BB22
    BB21 -->|"branch false"| BB22
    BB21 -->|"branch true"| BB21
    BB22 -->|"branch false"| BB24
    BB22 -->|"branch true"| BB23
    BB24 -->|"fallthrough"| BB26
    BB25 -->|"branch false"| BB26
    BB25 -->|"branch true"| BB27
    BB26 -->|"branch false"| BB27
    BB26 -->|"branch true"| BB26
    BB27 -->|"branch false"| BB29
    BB27 -->|"branch true"| BB28
    BB29 -->|"fallthrough"| BB31
    BB30 -->|"branch false"| BB31
    BB30 -->|"branch true"| BB32
    BB31 -->|"branch false"| BB32
    BB31 -->|"branch true"| BB31
    BB32 -->|"branch false"| BB34
    BB32 -->|"branch true"| BB33
    BB34 -->|"fallthrough"| BB36
    BB35 -->|"branch false"| BB36
    BB35 -->|"branch true"| BB37
    BB36 -->|"branch false"| BB37
    BB36 -->|"branch true"| BB36
    BB37 -->|"branch false"| BB39
    BB37 -->|"branch true"| BB38
    BB39 -->|"fallthrough"| BB41
    BB40 -->|"branch false"| BB41
    BB40 -->|"branch true"| BB42
    BB41 -->|"branch false"| BB42
    BB41 -->|"branch true"| BB41
    BB42 -->|"branch false"| BB44
    BB42 -->|"branch true"| BB43
    BB44 -->|"fallthrough"| BB46
    BB45 -->|"branch false"| BB46
    BB45 -->|"branch true"| BB47
    BB46 -->|"branch false"| BB47
    BB46 -->|"branch true"| BB46
    BB47 -->|"branch false"| BB49
    BB47 -->|"branch true"| BB48
    MORE["... 88 more blocks not shown"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5b6f30 | 0x5b6f55 | 0 | 2 |
| 1 | 0x5b6f57 | 0x5b6f64 | 1 | 1 |
| 2 | 0x5b6f66 | 0x5b700e | 2 | 2 |
| 3 | 0x5b7014 | 0x5b7019 | 1 | 1 |
| 4 | 0x5b7010 | 0x5b7012 | 1 | 1 |
| 5 | 0x5b701c | 0x5b7037 | 2 | 1 |
| 6 | 0x5b7037 | 0x5b7037 | 2 | 2 |
| 7 | 0x5b7040 | 0x5b7047 | 1 | 2 |
| 8 | 0x5b7049 | 0x5b7049 | 1 | 1 |
| 9 | 0x5b704c | 0x5b704f | 2 | 1 |
| 10 | 0x5b7051 | 0x5b7080 | 1 | 1 |
| 11 | 0x5b7082 | 0x5b7082 | 2 | 2 |
| 12 | 0x5b7082 | 0x5b7082 | 1 | 2 |
| 13 | 0x5b7084 | 0x5b7084 | 2 | 2 |
| 14 | 0x5b709b | 0x5b70a9 | 1 | 1 |
| 15 | 0x5b70ab | 0x5b70ab | 2 | 2 |
| 16 | 0x5b70ab | 0x5b70ab | 1 | 2 |
| 17 | 0x5b70ad | 0x5b70ad | 2 | 2 |
| 18 | 0x5b70af | 0x5b70c3 | 1 | 1 |
| 19 | 0x5b70c8 | 0x5b70d6 | 1 | 1 |
| 20 | 0x5b70d8 | 0x5b70d8 | 2 | 2 |
| 21 | 0x5b70d8 | 0x5b70d8 | 1 | 2 |
| 22 | 0x5b70da | 0x5b70da | 2 | 2 |
| 23 | 0x5b70dc | 0x5b70f0 | 1 | 1 |
| 24 | 0x5b70f5 | 0x5b7103 | 1 | 1 |
| 25 | 0x5b7105 | 0x5b7105 | 2 | 2 |
| 26 | 0x5b7105 | 0x5b7105 | 1 | 2 |
| 27 | 0x5b7107 | 0x5b7107 | 2 | 2 |
| 28 | 0x5b7109 | 0x5b711d | 1 | 1 |
| 29 | 0x5b7122 | 0x5b7130 | 1 | 1 |
| 30 | 0x5b7132 | 0x5b7132 | 2 | 2 |
| 31 | 0x5b7132 | 0x5b7132 | 1 | 2 |
| 32 | 0x5b7134 | 0x5b7134 | 2 | 2 |
| 33 | 0x5b7136 | 0x5b714a | 1 | 1 |
| 34 | 0x5b714f | 0x5b715d | 1 | 1 |
| 35 | 0x5b715f | 0x5b715f | 2 | 2 |
| 36 | 0x5b715f | 0x5b715f | 1 | 2 |
| 37 | 0x5b7161 | 0x5b7161 | 2 | 2 |
| 38 | 0x5b7163 | 0x5b716a | 1 | 1 |
| 39 | 0x5b716f | 0x5b717d | 1 | 1 |
| 40 | 0x5b717f | 0x5b717f | 2 | 2 |
| 41 | 0x5b717f | 0x5b717f | 1 | 2 |
| 42 | 0x5b7181 | 0x5b7181 | 2 | 2 |
| 43 | 0x5b7183 | 0x5b718a | 1 | 1 |
| 44 | 0x5b718f | 0x5b719d | 1 | 1 |
| 45 | 0x5b719f | 0x5b719f | 2 | 2 |
| 46 | 0x5b719f | 0x5b719f | 1 | 2 |
| 47 | 0x5b71a1 | 0x5b71a1 | 2 | 2 |
| 48 | 0x5b71a3 | 0x5b71aa | 1 | 1 |
| 49 | 0x5b71af | 0x5b71bd | 1 | 1 |
| 50 | 0x5b71bf | 0x5b71bf | 2 | 2 |
| 51 | 0x5b71bf | 0x5b71bf | 1 | 2 |
| 52 | 0x5b71c1 | 0x5b71c1 | 2 | 2 |
| 53 | 0x5b71c3 | 0x5b71de | 1 | 1 |
| 54 | 0x5b71e3 | 0x5b71f1 | 1 | 1 |
| 55 | 0x5b71f3 | 0x5b71f3 | 2 | 2 |
| 56 | 0x5b71f3 | 0x5b71f3 | 1 | 2 |
| 57 | 0x5b71f5 | 0x5b71f5 | 2 | 2 |
| 58 | 0x5b720f | 0x5b721d | 1 | 1 |
| 59 | 0x5b721f | 0x5b721f | 2 | 2 |
| 60 | 0x5b721f | 0x5b721f | 1 | 2 |
| 61 | 0x5b7221 | 0x5b7221 | 2 | 2 |
| 62 | 0x5b723b | 0x5b7249 | 1 | 1 |
| 63 | 0x5b724b | 0x5b724b | 2 | 2 |
| 64 | 0x5b724b | 0x5b724b | 1 | 2 |
| 65 | 0x5b724d | 0x5b724d | 2 | 2 |
| 66 | 0x5b724f | 0x5b725c | 1 | 1 |
| 67 | 0x5b7223 | 0x5b7239 | 1 | 1 |
| 68 | 0x5b71f7 | 0x5b720d | 1 | 1 |
| 69 | 0x5b7086 | 0x5b7096 | 1 | 1 |
| 70 | 0x5b7263 | 0x5b7263 | 6 | 1 |
| 71 | 0x5b7267 | 0x5b726a | 3 | 1 |
| 72 | 0x5b726d | 0x5b7294 | 6 | 1 |
| 73 | 0x5b7297 | 0x5b7297 | 2 | 2 |
| 74 | 0x5b7297 | 0x5b7297 | 1 | 2 |
| 75 | 0x5b7299 | 0x5b7299 | 2 | 2 |
| 76 | 0x5b72b5 | 0x5b72c3 | 1 | 1 |
| 77 | 0x5b72c5 | 0x5b72c5 | 2 | 2 |
| 78 | 0x5b72c5 | 0x5b72c5 | 1 | 2 |
| 79 | 0x5b72c7 | 0x5b72c7 | 2 | 2 |
| 80 | 0x5b72cf | 0x5b72dd | 1 | 1 |
| 81 | 0x5b72df | 0x5b72df | 2 | 2 |
| 82 | 0x5b72df | 0x5b72df | 1 | 2 |
| 83 | 0x5b72e1 | 0x5b72e1 | 2 | 2 |
| 84 | 0x5b72e9 | 0x5b72f7 | 1 | 1 |
| 85 | 0x5b72f9 | 0x5b72f9 | 2 | 2 |
| 86 | 0x5b72f9 | 0x5b72f9 | 1 | 2 |
| 87 | 0x5b72fb | 0x5b72fb | 2 | 2 |
| 88 | 0x5b7303 | 0x5b7311 | 1 | 1 |
| 89 | 0x5b7313 | 0x5b7313 | 2 | 2 |
| 90 | 0x5b7313 | 0x5b7313 | 1 | 2 |
| 91 | 0x5b7315 | 0x5b7315 | 2 | 2 |
| 92 | 0x5b731d | 0x5b732b | 1 | 1 |
| 93 | 0x5b732d | 0x5b732d | 2 | 2 |
| 94 | 0x5b732d | 0x5b732d | 1 | 2 |
| 95 | 0x5b732f | 0x5b732f | 2 | 2 |
| 96 | 0x5b733a | 0x5b7348 | 1 | 1 |
| 97 | 0x5b734a | 0x5b734a | 2 | 2 |
| 98 | 0x5b734a | 0x5b734a | 1 | 2 |
| 99 | 0x5b734c | 0x5b734c | 2 | 2 |
| 100 | 0x5b7357 | 0x5b7365 | 1 | 1 |
| 101 | 0x5b7367 | 0x5b7367 | 2 | 2 |
| 102 | 0x5b7367 | 0x5b7367 | 1 | 2 |
| 103 | 0x5b7369 | 0x5b7369 | 2 | 2 |
| 104 | 0x5b7374 | 0x5b7382 | 1 | 1 |
| 105 | 0x5b7384 | 0x5b7384 | 2 | 2 |
| 106 | 0x5b7384 | 0x5b7384 | 1 | 2 |
| 107 | 0x5b7386 | 0x5b7386 | 2 | 2 |
| 108 | 0x5b7391 | 0x5b739f | 1 | 1 |
| 109 | 0x5b73a1 | 0x5b73a1 | 2 | 2 |
| 110 | 0x5b73a1 | 0x5b73a1 | 1 | 2 |
| 111 | 0x5b73a3 | 0x5b73a3 | 2 | 2 |
| 112 | 0x5b73ae | 0x5b73bc | 1 | 1 |
| 113 | 0x5b73be | 0x5b73be | 2 | 2 |
| 114 | 0x5b73be | 0x5b73be | 1 | 2 |
| 115 | 0x5b73c0 | 0x5b73c0 | 2 | 2 |
| 116 | 0x5b73cb | 0x5b73d9 | 1 | 1 |
| 117 | 0x5b73db | 0x5b73db | 2 | 2 |
| 118 | 0x5b73db | 0x5b73db | 1 | 2 |
| 119 | 0x5b73dd | 0x5b73dd | 2 | 2 |
| 120 | 0x5b73e8 | 0x5b73f6 | 1 | 1 |
| 121 | 0x5b73f8 | 0x5b73f8 | 2 | 2 |
| 122 | 0x5b73f8 | 0x5b73f8 | 1 | 2 |
| 123 | 0x5b73fa | 0x5b73fa | 2 | 2 |
| 124 | 0x5b7400 | 0x5b7411 | 1 | 0 |
| 125 | 0x5b73df | 0x5b73e3 | 1 | 1 |
| 126 | 0x5b73c2 | 0x5b73c6 | 1 | 1 |
| 127 | 0x5b73a5 | 0x5b73a9 | 1 | 1 |
| 128 | 0x5b7388 | 0x5b738c | 1 | 1 |
| 129 | 0x5b736b | 0x5b736f | 1 | 1 |
| 130 | 0x5b734e | 0x5b7352 | 1 | 1 |
| 131 | 0x5b7331 | 0x5b7335 | 1 | 1 |
| 132 | 0x5b7317 | 0x5b731b | 1 | 1 |
| 133 | 0x5b72fd | 0x5b7301 | 1 | 1 |
| 134 | 0x5b72e3 | 0x5b72e7 | 1 | 1 |
| 135 | 0x5b72c9 | 0x5b72cd | 1 | 1 |
| 136 | 0x5b729b | 0x5b729b | 1 | 1 |
| 137 | 0x5b729e | 0x5b72b4 | 13 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `auStack_78` | local | 10 |
| `bVar7` | local | 100 |
| `cStack_64` | local | 11 |
| `iStack_7c` | local | 10 |
| `iStack_a4` | local | 10 |
| `iStack_a8` | local | 10 |
| `iVar2` | local | 78 |
| `iVar4` | local | 4 |
| `param_1` | param | 1 |
| `pcVar5` | local | 78 |
| `pcVar6` | local | 76 |
| `piVar3` | local | 1 |
| `uStack_80` | local | 11 |
| `uStack_84` | local | 11 |
| `uStack_94` | local | 11 |
| `uStack_98` | local | 11 |
| `uVar1` | local | 1 |
| `unaff_EBP` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | char * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x731850, 8) |
| call_arg | callee: (ram, 0x731c80, 8) |
| call_arg | callee: (ram, 0x8220ad, 8) |
| call_arg | callee: (ram, 0x4c6770, 8) |
| call_arg | callee: (ram, 0x53cf30, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x4c4b40, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (register, 0x0, 4) |
| call_arg | callee: (ram, 0x821f40, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x100005ca, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |

## Call Graph

```mermaid
flowchart LR
    FUN_005b6f30["FUN_005b6f30"]
    FUN_005b8400_caller["FUN_005b8400"]
    FUN_005b8400_caller --> FUN_005b6f30
    FUN_00731850_callee["FUN_00731850"]
    FUN_005b6f30 -->|"call"| FUN_00731850_callee
    FUN_00731c80_callee["FUN_00731c80"]
    FUN_005b6f30 -->|"call"| FUN_00731c80_callee
    _sscanf_callee["_sscanf"]
    FUN_005b6f30 -->|"call"| _sscanf_callee
    FUN_004c6770_callee["FUN_004c6770"]
    FUN_005b6f30 -->|"call"| FUN_004c6770_callee
    FUN_0053cf30_callee["FUN_0053cf30"]
    FUN_005b6f30 -->|"call"| FUN_0053cf30_callee
    FUN_004c4b40_callee["FUN_004c4b40"]
    FUN_005b6f30 -->|"call"| FUN_004c4b40_callee
    None_callee[""]
    FUN_005b6f30 --->|"indirect"| None_callee
    _strncpy_callee["_strncpy"]
    FUN_005b6f30 -->|"call"| _strncpy_callee
    FUN_006f4fd0_callee["FUN_006f4fd0"]
    FUN_005b6f30 -->|"call"| FUN_006f4fd0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005b8400` | `—` | `0x5b8400` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00731850` | `—` | `0x731850` | `0x5b6f49` | No | No |  |
| `FUN_00731c80` | `—` | `0x731c80` | `0x5b6f5c` | No | No |  |
| `_sscanf` | `—` | `0x8220ad` | `0x5b6fc7` | No | No |  |
| `FUN_004c6770` | `—` | `0x4c6770` | `0x5b6fd1` | No | No |  |
| `FUN_0053cf30` | `—` | `0x53cf30` | `0x5b6fe3` | No | No |  |
| `FUN_004c4b40` | `—` | `0x4c4b40` | `0x5b6ff8` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x5b702a` | Yes | No |  |
| `_strncpy` | `—` | `0x821f40` | `0x5b705c` | No | No |  |
| `FUN_006f4fd0` | `—` | `0x6f4fd0` | `0x5b7277` | No | No |  |

## Global Variable Accesses

### Reads

| Symbol | Address | Section | P-code Seq |
| --- | --- | --- | --- |
| `DAT_00c8800c` | `0xc8800c` | .data | 120 |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5b864c` | FUN_005b8400 | — | UNCONDITIONAL_CALL | Yes | Yes |

## Memory Section Accesses

| Section | Flags | Reads | Writes |
| --- | --- | --- | --- |
| .data | rw | 1 | 0 |
