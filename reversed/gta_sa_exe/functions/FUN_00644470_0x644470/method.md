# Function: `FUN_00644470`

| Property | Value |
| -------- | ----- |
| **Address** | `0x644470` |
| **Signature** | `undefined FUN_00644470(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 118 | **Edges:** 192

```mermaid
flowchart TD
    BB0["Block 0\n0x644470\n0x6444a9"]
    BB1["Block 1\n0x6444ab\n0x6444b1"]
    BB2["Block 2\n0x6444b3\n0x6444bb"]
    BB3["Block 3\n0x6444bd\n0x6444c5"]
    BB4["Block 4\n0x6444c7\n0x6444c9"]
    BB5["Block 5\n0x6444cb\n0x6444cc"]
    BB6["Block 6\n0x6444d1\n0x6444dc"]
    BB7["Block 7\n0x6444de\n0x6444df"]
    BB8["Block 8\n0x6444e4\n0x6444e9"]
    BB9["Block 9\n0x6444ef\n0x6444f5"]
    BB10["Block 10\n0x644dd6\n0x644df5"]
    BB11["Block 11\n0x644df7\n0x644e02"]
    BB12["Block 12\n0x644e07\n0x644e1b"]
    BB13["Block 13\n0x6444fb\n0x644516"]
    BB14["Block 14\n0x6445e4\n0x6445eb"]
    BB15["Block 15\n0x64451c\n0x644528"]
    BB16["Block 16\n0x64452a\n0x64453c"]
    BB17["Block 17\n0x64453e\n0x644555"]
    BB18["Block 18\n0x644557\n0x64456d"]
    BB19["Block 19\n0x644572\n0x644574"]
    BB20["Block 20\n0x644576\n0x644581"]
    BB21["Block 21\n0x644583\n0x6445a9"]
    BB22["Block 22\n0x6445ab\n0x6445e2"]
    BB23["Block 23\n0x6445ee\n0x6445f7"]
    BB24["Block 24\n0x6445f9\n0x644603"]
    BB25["Block 25\n0x644605\n0x64460a"]
    BB26["Block 26\n0x64460c\n0x644616"]
    BB27["Block 27\n0x644618\n0x64465d"]
    BB28["Block 28\n0x644662\n0x644673"]
    BB29["Block 29\n0x644675\n0x64467b"]
    BB30["Block 30\n0x64467d\n0x644683"]
    BB31["Block 31\n0x644685\n0x644685"]
    BB32["Block 32\n0x64468f\n0x644698"]
    BB33["Block 33\n0x64469e\n0x6446a7"]
    BB34["Block 34\n0x6449ab\n0x6449b4"]
    BB35["Block 35\n0x6449b6\n0x6449be"]
    BB36["Block 36\n0x6449c4\n0x6449c8"]
    BB37["Block 37\n0x6449ca\n0x6449d7"]
    BB38["Block 38\n0x6449d9\n0x6449fa"]
    BB39["Block 39\n0x6449fd\n0x6449fd"]
    BB40["Block 40\n0x644a01\n0x644a14"]
    BB41["Block 41\n0x644a1a\n0x644a21"]
    BB42["Block 42\n0x644a27\n0x644a2f"]
    BB43["Block 43\n0x644a35\n0x644a3d"]
    BB44["Block 44\n0x644a43\n0x644a4e"]
    BB45["Block 45\n0x644a54\n0x644a69"]
    BB46["Block 46\n0x644a6f\n0x644a9c"]
    BB47["Block 47\n0x644ab9\n0x644ab9"]
    BB48["Block 48\n0x644a9e\n0x644ab7"]
    BB49["Block 49\n0x644abb\n0x644af2"]
    BB0 -->|"branch false"| BB8
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB8
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB8
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB8
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB10
    BB9 -->|"branch false"| BB13
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB23
    BB15 -->|"branch false"| BB19
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB19
    BB16 -->|"branch true"| BB17
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB18
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"branch false"| BB20
    BB19 -->|"branch true"| BB21
    BB20 -->|"branch false"| BB23
    BB20 -->|"branch true"| BB21
    BB21 -->|"branch false"| BB23
    BB21 -->|"branch true"| BB22
    BB22 -->|"fallthrough"| BB23
    BB23 -->|"branch false"| BB28
    BB23 -->|"branch true"| BB24
    BB24 -->|"branch false"| BB28
    BB24 -->|"branch true"| BB25
    BB25 -->|"branch false"| BB26
    BB25 -->|"branch true"| BB27
    BB26 -->|"branch false"| BB28
    BB26 -->|"branch true"| BB27
    BB27 -->|"fallthrough"| BB28
    BB28 -->|"branch false"| BB29
    BB28 -->|"branch true"| BB31
    BB29 -->|"branch false"| BB30
    BB29 -->|"branch true"| BB31
    BB30 -->|"branch false"| BB32
    BB30 -->|"branch true"| BB31
    BB31 -->|"fallthrough"| BB32
    BB32 -->|"branch false"| BB33
    BB32 -->|"branch true"| BB34
    BB33 -->|"branch true"| BB34
    BB34 -->|"branch true"| BB35
    BB35 -->|"branch true"| BB36
    BB36 -->|"branch false"| BB40
    BB36 -->|"branch true"| BB37
    BB37 -->|"branch false"| BB39
    BB37 -->|"branch true"| BB38
    BB38 -->|"fallthrough"| BB39
    BB39 -->|"fallthrough"| BB40
    BB40 -->|"branch true"| BB41
    BB41 -->|"branch true"| BB42
    BB42 -->|"branch true"| BB43
    BB43 -->|"branch true"| BB44
    BB44 -->|"branch true"| BB45
    BB45 -->|"branch true"| BB46
    BB46 -->|"branch false"| BB48
    BB46 -->|"branch true"| BB47
    BB47 -->|"fallthrough"| BB49
    BB48 -->|"fallthrough"| BB49
    MORE["... 68 more blocks not shown"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x644470 | 0x6444a9 | 0 | 2 |
| 1 | 0x6444ab | 0x6444b1 | 1 | 2 |
| 2 | 0x6444b3 | 0x6444bb | 1 | 2 |
| 3 | 0x6444bd | 0x6444c5 | 1 | 2 |
| 4 | 0x6444c7 | 0x6444c9 | 1 | 2 |
| 5 | 0x6444cb | 0x6444cc | 1 | 1 |
| 6 | 0x6444d1 | 0x6444dc | 2 | 2 |
| 7 | 0x6444de | 0x6444df | 1 | 1 |
| 8 | 0x6444e4 | 0x6444e9 | 6 | 2 |
| 9 | 0x6444ef | 0x6444f5 | 1 | 2 |
| 10 | 0x644dd6 | 0x644df5 | 2 | 2 |
| 11 | 0x644df7 | 0x644e02 | 1 | 1 |
| 12 | 0x644e07 | 0x644e1b | 2 | 0 |
| 13 | 0x6444fb | 0x644516 | 1 | 2 |
| 14 | 0x6445e4 | 0x6445eb | 1 | 1 |
| 15 | 0x64451c | 0x644528 | 1 | 2 |
| 16 | 0x64452a | 0x64453c | 1 | 2 |
| 17 | 0x64453e | 0x644555 | 1 | 2 |
| 18 | 0x644557 | 0x64456d | 1 | 1 |
| 19 | 0x644572 | 0x644574 | 4 | 2 |
| 20 | 0x644576 | 0x644581 | 1 | 2 |
| 21 | 0x644583 | 0x6445a9 | 2 | 2 |
| 22 | 0x6445ab | 0x6445e2 | 1 | 1 |
| 23 | 0x6445ee | 0x6445f7 | 4 | 2 |
| 24 | 0x6445f9 | 0x644603 | 1 | 2 |
| 25 | 0x644605 | 0x64460a | 1 | 2 |
| 26 | 0x64460c | 0x644616 | 1 | 2 |
| 27 | 0x644618 | 0x64465d | 2 | 1 |
| 28 | 0x644662 | 0x644673 | 4 | 2 |
| 29 | 0x644675 | 0x64467b | 1 | 2 |
| 30 | 0x64467d | 0x644683 | 1 | 2 |
| 31 | 0x644685 | 0x644685 | 3 | 1 |
| 32 | 0x64468f | 0x644698 | 2 | 2 |
| 33 | 0x64469e | 0x6446a7 | 1 | 2 |
| 34 | 0x6449ab | 0x6449b4 | 2 | 2 |
| 35 | 0x6449b6 | 0x6449be | 1 | 2 |
| 36 | 0x6449c4 | 0x6449c8 | 1 | 2 |
| 37 | 0x6449ca | 0x6449d7 | 1 | 2 |
| 38 | 0x6449d9 | 0x6449fa | 1 | 1 |
| 39 | 0x6449fd | 0x6449fd | 2 | 1 |
| 40 | 0x644a01 | 0x644a14 | 2 | 2 |
| 41 | 0x644a1a | 0x644a21 | 1 | 2 |
| 42 | 0x644a27 | 0x644a2f | 1 | 2 |
| 43 | 0x644a35 | 0x644a3d | 1 | 2 |
| 44 | 0x644a43 | 0x644a4e | 1 | 2 |
| 45 | 0x644a54 | 0x644a69 | 1 | 2 |
| 46 | 0x644a6f | 0x644a9c | 1 | 2 |
| 47 | 0x644ab9 | 0x644ab9 | 1 | 1 |
| 48 | 0x644a9e | 0x644ab7 | 1 | 1 |
| 49 | 0x644abb | 0x644af2 | 2 | 1 |
| 50 | 0x6446ad | 0x6446bd | 1 | 2 |
| 51 | 0x6446c3 | 0x6446cb | 1 | 2 |
| 52 | 0x6446d1 | 0x6446d9 | 1 | 2 |
| 53 | 0x6446db | 0x6446e6 | 1 | 2 |
| 54 | 0x6446e8 | 0x6446fc | 1 | 2 |
| 55 | 0x644716 | 0x644716 | 1 | 1 |
| 56 | 0x6446fe | 0x644714 | 1 | 1 |
| 57 | 0x644718 | 0x644752 | 2 | 1 |
| 58 | 0x644757 | 0x644763 | 5 | 2 |
| 59 | 0x644769 | 0x644770 | 1 | 2 |
| 60 | 0x644776 | 0x644783 | 1 | 2 |
| 61 | 0x644832 | 0x644840 | 3 | 2 |
| 62 | 0x644846 | 0x644856 | 1 | 2 |
| 63 | 0x64498b | 0x64498b | 2 | 1 |
| 64 | 0x64498e | 0x6449a6 | 2 | 1 |
| 65 | 0x64485c | 0x64486e | 1 | 2 |
| 66 | 0x644874 | 0x644896 | 1 | 2 |
| 67 | 0x64489c | 0x6448a3 | 1 | 2 |
| 68 | 0x64493a | 0x64493c | 2 | 2 |
| 69 | 0x6448a9 | 0x6448ab | 1 | 2 |
| 70 | 0x64493e | 0x644979 | 2 | 1 |
| 71 | 0x6448b1 | 0x6448b3 | 1 | 2 |
| 72 | 0x6448b5 | 0x6448d2 | 1 | 2 |
| 73 | 0x6448d8 | 0x6448f5 | 1 | 2 |
| 74 | 0x6448fb | 0x644918 | 1 | 2 |
| 75 | 0x64491a | 0x644e1b | 2 | 0 |
| 76 | 0x64497c | 0x644986 | 5 | 1 |
| 77 | 0x644789 | 0x64478b | 1 | 2 |
| 78 | 0x64478d | 0x6447aa | 1 | 2 |
| 79 | 0x6447b0 | 0x6447cd | 1 | 2 |
| 80 | 0x6447d3 | 0x6447f0 | 1 | 2 |
| 81 | 0x6447f6 | 0x64482d | 2 | 1 |
| 82 | 0x644af7 | 0x644b00 | 15 | 2 |
| 83 | 0x644b02 | 0x644b08 | 1 | 0 |
| 84 | 0x644b6c | 0x644b80 | 1 | 2 |
| 85 | 0x644baf | 0x644bb6 | 1 | 1 |
| 86 | 0x644b82 | 0x644b8e | 1 | 2 |
| 87 | 0x644b90 | 0x644b9b | 1 | 1 |
| 88 | 0x644ba0 | 0x644ba8 | 2 | 2 |
| 89 | 0x644baa | 0x644bad | 1 | 1 |
| 90 | 0x644bb9 | 0x644bc0 | 3 | 2 |
| 91 | 0x644bc6 | 0x644bd1 | 1 | 2 |
| 92 | 0x644bd7 | 0x644be2 | 1 | 2 |
| 93 | 0x644be8 | 0x644bee | 1 | 2 |
| 94 | 0x644cfc | 0x644cfc | 2 | 1 |
| 95 | 0x644bf4 | 0x644bf9 | 1 | 2 |
| 96 | 0x644bfb | 0x644c0a | 1 | 1 |
| 97 | 0x644c0e | 0x644c18 | 2 | 2 |
| 98 | 0x644c1e | 0x644c36 | 1 | 2 |
| 99 | 0x644c43 | 0x644c43 | 1 | 1 |
| 100 | 0x644c38 | 0x644c41 | 1 | 1 |
| 101 | 0x644c45 | 0x644c61 | 2 | 2 |
| 102 | 0x644c78 | 0x644c78 | 1 | 1 |
| 103 | 0x644c63 | 0x644c76 | 1 | 1 |
| 104 | 0x644c7a | 0x644c9e | 2 | 2 |
| 105 | 0x644cb4 | 0x644cb4 | 1 | 1 |
| 106 | 0x644ca0 | 0x644cb2 | 1 | 1 |
| 107 | 0x644cb6 | 0x644cfa | 2 | 1 |
| 108 | 0x644d00 | 0x644d14 | 5 | 2 |
| 109 | 0x644d1a | 0x644d25 | 1 | 2 |
| 110 | 0x644d2b | 0x644d2d | 1 | 2 |
| 111 | 0x644d33 | 0x644d3a | 1 | 2 |
| 112 | 0x644d40 | 0x644d66 | 1 | 2 |
| 113 | 0x644d68 | 0x644d79 | 1 | 1 |
| 114 | 0x644d7e | 0x644da4 | 2 | 2 |
| 115 | 0x644da6 | 0x644db7 | 1 | 1 |
| 116 | 0x644dbc | 0x644dcd | 2 | 1 |
| 117 | 0x644dd2 | 0x644e1b | 5 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar4` | local | 17 |
| `fVar1` | local | 2 |
| `fVar2` | local | 2 |
| `iVar6` | local | 14 |
| `iVar7` | local | 7 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `piVar11` | local | 4 |
| `puStack_8` | local | 114 |
| `puVar12` | local | 2 |
| `puVar8` | local | 1 |
| `pvStack_c` | local | 116 |
| `sVar5` | local | 6 |
| `uStack_4` | local | 129 |
| `uVar10` | local | 1 |
| `uVar13` | local | 14 |
| `uVar3` | local | 1 |
| `uVar9` | local | 6 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x506fe0, 8) |
| call_arg | callee: (ram, 0x571a00, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x571b70, 8) |
| call_arg | callee: (ram, 0x5f7e80, 8) |
| call_arg | callee: (ram, 0x463830, 8) |
| call_arg | callee: (ram, 0x56e210, 8) |
| call_arg | callee: (ram, 0x56e210, 8) |
| call_arg | callee: (ram, 0x56e210, 8) |
| call_arg | callee: (ram, 0x5effe0, 8) |
| call_arg | callee: (ram, 0x5f69c0, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x4b1cc0, 8) |
| call_arg | callee: (ram, 0x4ab420, 8) |
| call_arg | callee: (ram, 0x4b1d50, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x5df8f0, 8) |
| call_arg | callee: (ram, 0x6d2370, 8) |
| call_arg | callee: (ram, 0x420e30, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x4b1740, 8) |
| call_arg | callee: (ram, 0x4aba50, 8) |
| call_arg | callee: (ram, 0x4ab420, 8) |
| call_arg | callee: (ram, 0x4b17f0, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x5df8f0, 8) |
| call_arg | callee: (ram, 0x609560, 8) |

## Call Graph

```mermaid
flowchart LR
    FUN_00644470["FUN_00644470"]
    FUN_00645370_caller["FUN_00645370"]
    FUN_00645370_caller --> FUN_00644470
    FUN_00506fe0_callee["FUN_00506fe0"]
    FUN_00644470 -->|"call"| FUN_00506fe0_callee
    FUN_00571a00_callee["FUN_00571a00"]
    FUN_00644470 -->|"call"| FUN_00571a00_callee
    FUN_00571b70_callee["FUN_00571b70"]
    FUN_00644470 -->|"call"| FUN_00571b70_callee
    FUN_005f7e80_callee["FUN_005f7e80"]
    FUN_00644470 -->|"call"| FUN_005f7e80_callee
    FUN_00463830_callee["FUN_00463830"]
    FUN_00644470 -->|"call"| FUN_00463830_callee
    FUN_0056e210_callee["FUN_0056e210"]
    FUN_00644470 -->|"call"| FUN_0056e210_callee
    FUN_0056e210_callee["FUN_0056e210"]
    FUN_00644470 -->|"call"| FUN_0056e210_callee
    FUN_0056e210_callee["FUN_0056e210"]
    FUN_00644470 -->|"call"| FUN_0056e210_callee
    FUN_005effe0_callee["FUN_005effe0"]
    FUN_00644470 -->|"call"| FUN_005effe0_callee
    FUN_005f69c0_callee["FUN_005f69c0"]
    FUN_00644470 -->|"call"| FUN_005f69c0_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_00644470 -->|"call"| FUN_00821b40_callee
    FUN_004b1cc0_callee["FUN_004b1cc0"]
    FUN_00644470 -->|"call"| FUN_004b1cc0_callee
    FUN_004ab420_callee["FUN_004ab420"]
    FUN_00644470 -->|"call"| FUN_004ab420_callee
    FUN_004b1d50_callee["FUN_004b1d50"]
    FUN_00644470 -->|"call"| FUN_004b1d50_callee
    FUN_005df8f0_callee["FUN_005df8f0"]
    FUN_00644470 -->|"call"| FUN_005df8f0_callee
    FUN_006d2370_callee["FUN_006d2370"]
    FUN_00644470 -->|"call"| FUN_006d2370_callee
    thunk_FUN_0156d5d0_callee["thunk_FUN_0156d5d0"]
    FUN_00644470 -->|"call"| thunk_FUN_0156d5d0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00645370` | `—` | `0x645370` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00506fe0` | `—` | `0x506fe0` | `0x644493` | No | No |  |
| `FUN_00571a00` | `—` | `0x571a00` | `0x6444cc` | No | No |  |
| `FUN_00571b70` | `—` | `0x571b70` | `0x6444df` | No | No |  |
| `FUN_005f7e80` | `—` | `0x5f7e80` | `0x6444fc` | No | No |  |
| `FUN_00463830` | `—` | `0x463830` | `0x64450f` | No | No |  |
| `FUN_0056e210` | `—` | `0x56e210` | `0x64451e` | No | No |  |
| `FUN_0056e210` | `—` | `0x56e210` | `0x64452c` | No | No |  |
| `FUN_0056e210` | `—` | `0x56e210` | `0x644542` | No | No |  |
| `FUN_005effe0` | `—` | `0x5effe0` | `0x644568` | No | No |  |
| `FUN_005f69c0` | `—` | `0x5f69c0` | `0x64457a` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x644595` | No | No |  |
| `FUN_004b1cc0` | `—` | `0x4b1cc0` | `0x6445b3` | No | No |  |
| `FUN_004ab420` | `—` | `0x4ab420` | `0x6445d0` | No | No |  |
| `FUN_004b1d50` | `—` | `0x4b1d50` | `0x6445dd` | No | No |  |
| `FUN_005df8f0` | `—` | `0x5df8f0` | `0x6445f0` | No | No |  |
| `FUN_006d2370` | `—` | `0x6d2370` | `0x6445fc` | No | No |  |
| `thunk_FUN_0156d5d0` | `—` | `0x420e30` | `0x64460f` | No | Yes | FUN_0156d5d0 |
| `FUN_004b1740` | `—` | `0x4b1740` | `0x644635` | No | No |  |
| `FUN_004aba50` | `—` | `0x4aba50` | `0x644649` | No | No |  |
| `FUN_004ab420` | `—` | `0x4ab420` | `0x644650` | No | No |  |
| `FUN_004b17f0` | `—` | `0x4b17f0` | `0x64465d` | No | No |  |
| `FUN_005df8f0` | `—` | `0x5df8f0` | `0x644691` | No | No |  |
| `FUN_00609560` | `—` | `0x609560` | `0x6446af` | No | No |  |
| `thunk_FUN_004011cd` | `—` | `0x6d5cf0` | `0x6446df` | No | Yes | FUN_004011cd |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x6446ea` | No | No |  |
| `FUN_006217d0` | `—` | `0x6217d0` | `0x64470f` | No | No |  |
| `FUN_004b0a00` | `—` | `0x4b0a00` | `0x644728` | No | No |  |
| `FUN_004ab420` | `—` | `0x4ab420` | `0x644745` | No | No |  |
| `FUN_004b0a50` | `—` | `0x4b0a50` | `0x644752` | No | No |  |
| `FUN_006f4800` | `—` | `0x6f4800` | `0x64477c` | No | No |  |
| `FUN_005403f0` | `—` | `0x5403f0` | `0x64478f` | No | No |  |
| `FUN_0053fb80` | `—` | `0x53fb80` | `0x6447b2` | No | No |  |
| `FUN_00540080` | `—` | `0x540080` | `0x6447d5` | No | No |  |
| `FUN_00639fc0` | `—` | `0x639fc0` | `0x64480c` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x64482a` | Yes | No |  |
| `FUN_006c2230` | `—` | `0x6c2230` | `0x64484e` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x644866` | Yes | No |  |
| `FUN_004d68b0` | `—` | `0x4d68b0` | `0x64487d` | No | No |  |
| `FUN_005403f0` | `—` | `0x5403f0` | `0x6448b7` | No | No |  |
| `FUN_0053fb80` | `—` | `0x53fb80` | `0x6448da` | No | No |  |
| `FUN_00540080` | `—` | `0x540080` | `0x6448fd` | No | No |  |
| `FUN_006d3020` | `—` | `0x6d3020` | `0x644922` | No | No |  |
| `FUN_00642700` | `—` | `0x642700` | `0x64492e` | No | No |  |
| `FUN_00639fc0` | `—` | `0x639fc0` | `0x644954` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x644979` | Yes | No |  |
| `FUN_00642e70` | `—` | `0x642e70` | `0x644981` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x644996` | Yes | No |  |
| `FUN_00642e70` | `—` | `0x642e70` | `0x6449a1` | No | No |  |
| `FUN_006d1bd0` | `—` | `0x6d1bd0` | `0x6449b7` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x6449cf` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x6449de` | Yes | No |  |
| `FUN_004d4610` | `—` | `0x4d4610` | `0x6449f5` | No | No |  |
| `FUN_00642e70` | `—` | `0x642e70` | `0x644a06` | No | No |  |
| `FUN_005df8f0` | `—` | `0x5df8f0` | `0x644a0d` | No | No |  |
| `thunk_FUN_0156cf30` | `—` | `0x441390` | `0x644a1a` | No | Yes | FUN_0156cf30 |
| `thunk_FUN_004011cd` | `—` | `0x6d5cf0` | `0x644a47` | No | Yes | FUN_004011cd |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x644a86` | No | No |  |
| `FUN_006217d0` | `—` | `0x6217d0` | `0x644ab2` | No | No |  |
| `FUN_004b0a00` | `—` | `0x4b0a00` | `0x644ac8` | No | No |  |
| `FUN_004ab420` | `—` | `0x4ab420` | `0x644ae5` | No | No |  |
| `FUN_004b0a50` | `—` | `0x4b0a50` | `0x644af2` | No | No |  |
| `FUN_005e02e0` | `—` | `0x5e02e0` | `0x644af9` | No | No |  |
| `FUN_00407f90` | `—` | `0x407f90` | `0x644b08` | No | No |  |
| `FUN_004d68b0` | `—` | `0x4d68b0` | `0x644b75` | No | No |  |
| `FUN_006181a0` | `—` | `0x6181a0` | `0x644b87` | No | No |  |
| `FUN_00618280` | `—` | `0x618280` | `0x644b9b` | No | No |  |
| `FUN_0063c500` | `—` | `0x63c500` | `0x644bb1` | No | No |  |
| `FUN_005f7e80` | `—` | `0x5f7e80` | `0x644bc7` | No | No |  |
| `thunk_FUN_0156d5d0` | `—` | `0x420e30` | `0x644c11` | No | Yes | FUN_0156d5d0 |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x644c20` | No | No |  |
| `FUN_00632bd0` | `—` | `0x632bd0` | `0x644c3a` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x644c4b` | No | No |  |
| `FUN_0063b8c0` | `—` | `0x63b8c0` | `0x644c71` | No | No |  |
| `FUN_00632d10` | `—` | `0x632d10` | `0x644c81` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x644c88` | No | No |  |
| `FUN_0063cb10` | `—` | `0x63cb10` | `0x644cad` | No | No |  |
| `FUN_00632d10` | `—` | `0x632d10` | `0x644cbd` | No | No |  |
| `FUN_004b0a00` | `—` | `0x4b0a00` | `0x644ccb` | No | No |  |
| `FUN_004ab420` | `—` | `0x4ab420` | `0x644ce8` | No | No |  |
| `FUN_004b0a50` | `—` | `0x4b0a50` | `0x644cf5` | No | No |  |
| `FUN_005df8f0` | `—` | `0x5df8f0` | `0x644d33` | No | No |  |
| `FUN_005effe0` | `—` | `0x5effe0` | `0x644d79` | No | No |  |
| `FUN_005effe0` | `—` | `0x5effe0` | `0x644db7` | No | No |  |
| `FUN_005effe0` | `—` | `0x5effe0` | `0x644dcd` | No | No |  |
| `FUN_006181a0` | `—` | `0x6181a0` | `0x644dee` | No | No |  |
| `FUN_00618280` | `—` | `0x618280` | `0x644e02` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x86e920` | — | — | DATA | No | Yes |
| `0x645398` | FUN_00645370 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46f65f` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
