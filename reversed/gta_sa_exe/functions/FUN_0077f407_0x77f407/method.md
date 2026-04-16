# Function: `FUN_0077f407`

| Property | Value |
| -------- | ----- |
| **Address** | `0x77f407` |
| **Signature** | `undefined FUN_0077f407(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 147 | **Edges:** 225

```mermaid
flowchart TD
    BB0["Block 0\n0x77f407\n0x77f415"]
    BB1["Block 1\n0x77f417\n0x77f41a"]
    BB2["Block 2\n0x77f41c\n0x77fa8c"]
    BB3["Block 3\n0x77f426\n0x77f433"]
    BB4["Block 4\n0x77fa8a\n0x77fa8c"]
    BB5["Block 5\n0x77f439\n0x77f450"]
    BB6["Block 6\n0x77f45f\n0x77f45f"]
    BB7["Block 7\n0x77f452\n0x77f454"]
    BB8["Block 8\n0x77f45a\n0x77f45d"]
    BB9["Block 9\n0x77f462\n0x77f477"]
    BB10["Block 10\n0x77fa8a\n0x77fa8c"]
    BB11["Block 11\n0x77f47d\n0x77f494"]
    BB12["Block 12\n0x77f4a0\n0x77f4a4"]
    BB13["Block 13\n0x77f496\n0x77f49e"]
    BB14["Block 14\n0x77f4a8\n0x77f4b5"]
    BB15["Block 15\n0x77f4b7\n0x77f4d1"]
    BB16["Block 16\n0x77f4d4\n0x77f4e6"]
    BB17["Block 17\n0x77f513\n0x77f520"]
    BB18["Block 18\n0x77f522\n0x77f52c"]
    BB19["Block 19\n0x77f52e\n0x77f531"]
    BB20["Block 20\n0x77f537\n0x77f541"]
    BB21["Block 21\n0x77f4e8\n0x77f4eb"]
    BB22["Block 22\n0x77f4ed\n0x77f4f0"]
    BB23["Block 23\n0x77f4f2\n0x77f4f5"]
    BB24["Block 24\n0x77f4f7\n0x77f4fa"]
    BB25["Block 25\n0x77f4fc\n0x77f500"]
    BB26["Block 26\n0x77f502\n0x77f511"]
    BB27["Block 27\n0x77f547\n0x77f54d"]
    BB28["Block 28\n0x77f54f\n0x77f54f"]
    BB29["Block 29\n0x77f552\n0x77f558"]
    BB30["Block 30\n0x77f55e\n0x77f564"]
    BB31["Block 31\n0x77fa7c\n0x77fa81"]
    BB32["Block 32\n0x77f56a\n0x77f58c"]
    BB33["Block 33\n0x77f59c\n0x77f59f"]
    BB34["Block 34\n0x77f58e\n0x77f59a"]
    BB35["Block 35\n0x77f5a6\n0x77f5ba"]
    BB36["Block 36\n0x77f5bc\n0x77f5be"]
    BB37["Block 37\n0x77f5c1\n0x77f5cb"]
    BB38["Block 38\n0x77f7f5\n0x77f7f9"]
    BB39["Block 39\n0x77f976\n0x77f979"]
    BB40["Block 40\n0x77f97f\n0x77f983"]
    BB41["Block 41\n0x77f985\n0x77f98b"]
    BB42["Block 42\n0x77f98d\n0x77f993"]
    BB43["Block 43\n0x77f995\n0x77f9a6"]
    BB44["Block 44\n0x77f9b3\n0x77fa8c"]
    BB45["Block 45\n0x77f9a8\n0x77fa8c"]
    BB46["Block 46\n0x77f9be\n0x77f9c9"]
    BB47["Block 47\n0x77f9d3\n0x77f9d9"]
    BB48["Block 48\n0x77f9db\n0x77f9e3"]
    BB49["Block 49\n0x77f9e8\n0x77f9ef"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB3 -->|"branch false"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB14
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB17
    BB16 -->|"branch true"| BB21
    BB17 -->|"branch false"| BB18
    BB17 -->|"branch true"| BB19
    BB18 -->|"branch false"| BB27
    BB18 -->|"branch true"| BB19
    BB19 -->|"branch false"| BB20
    BB20 -->|"branch false"| BB27
    BB21 -->|"branch false"| BB27
    BB21 -->|"branch true"| BB22
    BB22 -->|"branch false"| BB27
    BB22 -->|"branch true"| BB23
    BB23 -->|"branch false"| BB27
    BB23 -->|"branch true"| BB24
    BB24 -->|"branch false"| BB27
    BB24 -->|"branch true"| BB25
    BB25 -->|"branch false"| BB27
    BB25 -->|"branch true"| BB26
    BB26 -->|"fallthrough"| BB27
    BB27 -->|"branch false"| BB29
    BB27 -->|"branch true"| BB28
    BB28 -->|"fallthrough"| BB29
    BB29 -->|"branch false"| BB30
    BB29 -->|"branch true"| BB31
    BB30 -->|"branch false"| BB32
    BB30 -->|"branch true"| BB31
    BB32 -->|"branch false"| BB34
    BB32 -->|"branch true"| BB33
    BB33 -->|"fallthrough"| BB35
    BB34 -->|"fallthrough"| BB35
    BB35 -->|"branch false"| BB37
    BB35 -->|"branch true"| BB36
    BB36 -->|"fallthrough"| BB37
    BB37 -->|"branch false"| BB38
    BB38 -->|"branch false"| BB39
    BB39 -->|"branch true"| BB40
    BB40 -->|"branch false"| BB46
    BB40 -->|"branch true"| BB41
    BB41 -->|"branch false"| BB46
    BB41 -->|"branch true"| BB42
    BB42 -->|"branch false"| BB46
    BB42 -->|"branch true"| BB43
    BB43 -->|"branch false"| BB44
    BB43 -->|"branch true"| BB45
    BB46 -->|"branch true"| BB47
    BB47 -->|"branch true"| BB48
    BB48 -->|"branch true"| BB49
    MORE["... 97 more blocks not shown"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x77f407 | 0x77f415 | 0 | 2 |
| 1 | 0x77f417 | 0x77f41a | 1 | 2 |
| 2 | 0x77f41c | 0x77fa8c | 2 | 0 |
| 3 | 0x77f426 | 0x77f433 | 1 | 2 |
| 4 | 0x77fa8a | 0x77fa8c | 1 | 0 |
| 5 | 0x77f439 | 0x77f450 | 1 | 2 |
| 6 | 0x77f45f | 0x77f45f | 1 | 1 |
| 7 | 0x77f452 | 0x77f454 | 1 | 2 |
| 8 | 0x77f45a | 0x77f45d | 1 | 1 |
| 9 | 0x77f462 | 0x77f477 | 2 | 2 |
| 10 | 0x77fa8a | 0x77fa8c | 1 | 0 |
| 11 | 0x77f47d | 0x77f494 | 1 | 2 |
| 12 | 0x77f4a0 | 0x77f4a4 | 1 | 1 |
| 13 | 0x77f496 | 0x77f49e | 1 | 1 |
| 14 | 0x77f4a8 | 0x77f4b5 | 2 | 2 |
| 15 | 0x77f4b7 | 0x77f4d1 | 1 | 1 |
| 16 | 0x77f4d4 | 0x77f4e6 | 2 | 2 |
| 17 | 0x77f513 | 0x77f520 | 1 | 2 |
| 18 | 0x77f522 | 0x77f52c | 1 | 2 |
| 19 | 0x77f52e | 0x77f531 | 2 | 2 |
| 20 | 0x77f537 | 0x77f541 | 1 | 2 |
| 21 | 0x77f4e8 | 0x77f4eb | 1 | 2 |
| 22 | 0x77f4ed | 0x77f4f0 | 1 | 2 |
| 23 | 0x77f4f2 | 0x77f4f5 | 1 | 2 |
| 24 | 0x77f4f7 | 0x77f4fa | 1 | 2 |
| 25 | 0x77f4fc | 0x77f500 | 1 | 2 |
| 26 | 0x77f502 | 0x77f511 | 1 | 1 |
| 27 | 0x77f547 | 0x77f54d | 8 | 2 |
| 28 | 0x77f54f | 0x77f54f | 1 | 1 |
| 29 | 0x77f552 | 0x77f558 | 2 | 2 |
| 30 | 0x77f55e | 0x77f564 | 1 | 2 |
| 31 | 0x77fa7c | 0x77fa81 | 2 | 1 |
| 32 | 0x77f56a | 0x77f58c | 1 | 2 |
| 33 | 0x77f59c | 0x77f59f | 1 | 1 |
| 34 | 0x77f58e | 0x77f59a | 1 | 1 |
| 35 | 0x77f5a6 | 0x77f5ba | 2 | 2 |
| 36 | 0x77f5bc | 0x77f5be | 1 | 1 |
| 37 | 0x77f5c1 | 0x77f5cb | 2 | 2 |
| 38 | 0x77f7f5 | 0x77f7f9 | 1 | 2 |
| 39 | 0x77f976 | 0x77f979 | 1 | 2 |
| 40 | 0x77f97f | 0x77f983 | 1 | 2 |
| 41 | 0x77f985 | 0x77f98b | 1 | 2 |
| 42 | 0x77f98d | 0x77f993 | 1 | 2 |
| 43 | 0x77f995 | 0x77f9a6 | 1 | 2 |
| 44 | 0x77f9b3 | 0x77fa8c | 1 | 0 |
| 45 | 0x77f9a8 | 0x77fa8c | 1 | 0 |
| 46 | 0x77f9be | 0x77f9c9 | 3 | 2 |
| 47 | 0x77f9d3 | 0x77f9d9 | 2 | 2 |
| 48 | 0x77f9db | 0x77f9e3 | 2 | 2 |
| 49 | 0x77f9e8 | 0x77f9ef | 2 | 2 |
| 50 | 0x77f9fd | 0x77fa04 | 1 | 1 |
| 51 | 0x77f9f1 | 0x77f9fb | 1 | 1 |
| 52 | 0x77fa07 | 0x77fa1c | 2 | 2 |
| 53 | 0x77fa26 | 0x77fa26 | 1 | 1 |
| 54 | 0x77fa1e | 0x77fa24 | 1 | 1 |
| 55 | 0x77fa2c | 0x77fa2e | 2 | 2 |
| 56 | 0x77fa8a | 0x77fa8c | 1 | 0 |
| 57 | 0x77fa30 | 0x77fa39 | 1 | 2 |
| 58 | 0x77fa3f | 0x77fa4b | 1 | 2 |
| 59 | 0x77fa4d | 0x77fa56 | 2 | 2 |
| 60 | 0x77fa58 | 0x77fa71 | 2 | 2 |
| 61 | 0x77f7ff | 0x77f805 | 1 | 2 |
| 62 | 0x77f807 | 0x77f80d | 1 | 2 |
| 63 | 0x77f80f | 0x77f813 | 1 | 2 |
| 64 | 0x77f815 | 0x77f81a | 1 | 2 |
| 65 | 0x77f81c | 0x77f820 | 1 | 2 |
| 66 | 0x77f822 | 0x77f832 | 1 | 2 |
| 67 | 0x77f83f | 0x77fa8c | 1 | 0 |
| 68 | 0x77f834 | 0x77fa8c | 1 | 0 |
| 69 | 0x77f84c | 0x77f855 | 5 | 2 |
| 70 | 0x77f85b | 0x77f861 | 2 | 2 |
| 71 | 0x77f86b | 0x77f874 | 2 | 2 |
| 72 | 0x77f87a | 0x77f87a | 2 | 1 |
| 73 | 0x77f87c | 0x77f882 | 2 | 2 |
| 74 | 0x77f884 | 0x77f888 | 1 | 2 |
| 75 | 0x77f895 | 0x77f89b | 1 | 1 |
| 76 | 0x77f88a | 0x77f893 | 1 | 1 |
| 77 | 0x77f89e | 0x77f8ab | 2 | 2 |
| 78 | 0x77f8c8 | 0x77f8cf | 1 | 1 |
| 79 | 0x77f8ad | 0x77f8ae | 1 | 2 |
| 80 | 0x77f8b0 | 0x77f8b1 | 1 | 2 |
| 81 | 0x77f8b3 | 0x77f8b8 | 1 | 1 |
| 82 | 0x77f8ba | 0x77f8bd | 1 | 1 |
| 83 | 0x77f8c2 | 0x77f8c6 | 2 | 1 |
| 84 | 0x77f8d3 | 0x77f8da | 3 | 2 |
| 85 | 0x77f8dc | 0x77f8df | 2 | 2 |
| 86 | 0x77f8e1 | 0x77f8ec | 1 | 1 |
| 87 | 0x77f8ee | 0x77f8ee | 2 | 2 |
| 88 | 0x77f8ee | 0x77f8ee | 1 | 1 |
| 89 | 0x77f8f0 | 0x77f908 | 2 | 2 |
| 90 | 0x77f912 | 0x77f912 | 1 | 1 |
| 91 | 0x77f90a | 0x77f910 | 1 | 1 |
| 92 | 0x77f918 | 0x77f91a | 2 | 2 |
| 93 | 0x77fa8a | 0x77fa8c | 1 | 0 |
| 94 | 0x77f920 | 0x77f929 | 1 | 2 |
| 95 | 0x77f92f | 0x77f93b | 1 | 2 |
| 96 | 0x77f941 | 0x77f94a | 2 | 2 |
| 97 | 0x77f952 | 0x77f96b | 2 | 2 |
| 98 | 0x77f5d1 | 0x77f5d5 | 1 | 2 |
| 99 | 0x77f682 | 0x77f688 | 1 | 2 |
| 100 | 0x77f68a | 0x77f690 | 1 | 2 |
| 101 | 0x77f692 | 0x77f696 | 1 | 2 |
| 102 | 0x77f698 | 0x77f69d | 1 | 2 |
| 103 | 0x77f69f | 0x77f6a3 | 1 | 2 |
| 104 | 0x77f6a5 | 0x77f6b5 | 1 | 2 |
| 105 | 0x77f6c2 | 0x77fa8c | 1 | 0 |
| 106 | 0x77f6b7 | 0x77fa8c | 1 | 0 |
| 107 | 0x77f6cf | 0x77f6d8 | 5 | 2 |
| 108 | 0x77f6da | 0x77f6e0 | 2 | 2 |
| 109 | 0x77f6ea | 0x77f6f3 | 2 | 2 |
| 110 | 0x77f6fc | 0x77f6fc | 2 | 1 |
| 111 | 0x77f6fe | 0x77f704 | 2 | 2 |
| 112 | 0x77f706 | 0x77f70a | 1 | 2 |
| 113 | 0x77f71e | 0x77f72a | 1 | 1 |
| 114 | 0x77f70c | 0x77f71c | 1 | 1 |
| 115 | 0x77f72d | 0x77f734 | 2 | 2 |
| 116 | 0x77f746 | 0x77f748 | 1 | 2 |
| 117 | 0x77f74a | 0x77f74c | 1 | 1 |
| 118 | 0x77f736 | 0x77f737 | 1 | 2 |
| 119 | 0x77f741 | 0x77f744 | 1 | 1 |
| 120 | 0x77f739 | 0x77f73a | 1 | 2 |
| 121 | 0x77f74e | 0x77f74e | 2 | 1 |
| 122 | 0x77f750 | 0x77f75b | 4 | 2 |
| 123 | 0x77f75d | 0x77f760 | 2 | 2 |
| 124 | 0x77f762 | 0x77f76b | 1 | 1 |
| 125 | 0x77f76d | 0x77f76d | 2 | 2 |
| 126 | 0x77f76d | 0x77f76d | 1 | 1 |
| 127 | 0x77f772 | 0x77f787 | 2 | 2 |
| 128 | 0x77f791 | 0x77f791 | 1 | 1 |
| 129 | 0x77f789 | 0x77f78f | 1 | 1 |
| 130 | 0x77f797 | 0x77f799 | 2 | 2 |
| 131 | 0x77fa8a | 0x77fa8c | 1 | 0 |
| 132 | 0x77f79f | 0x77f7a8 | 1 | 2 |
| 133 | 0x77f7ae | 0x77f7ba | 1 | 2 |
| 134 | 0x77f7c0 | 0x77f7c9 | 2 | 2 |
| 135 | 0x77f7d1 | 0x77f7ea | 2 | 2 |
| 136 | 0x77f5db | 0x77f5e0 | 1 | 2 |
| 137 | 0x77f5e6 | 0x77f5e9 | 1 | 1 |
| 138 | 0x77f5ee | 0x77f656 | 2 | 2 |
| 139 | 0x77f660 | 0x77f660 | 1 | 1 |
| 140 | 0x77f658 | 0x77f65e | 1 | 1 |
| 141 | 0x77f666 | 0x77f668 | 2 | 2 |
| 142 | 0x77fa8a | 0x77fa8c | 1 | 0 |
| 143 | 0x77f66e | 0x77f675 | 1 | 2 |
| 144 | 0x77f67b | 0x77f67d | 12 | 1 |
| 145 | 0x77fa83 | 0x77fa83 | 3 | 1 |
| 146 | 0x77fa8a | 0x77fa8c | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `afStack_3c` | local | 3 |
| `fStack_18` | local | 46 |
| `fStack_1c` | local | 32 |
| `fStack_20` | local | 37 |
| `fStack_24` | local | 44 |
| `fStack_28` | local | 50 |
| `fVar8` | local | 1 |
| `fVar9` | local | 8 |
| `iStack_8` | local | 49 |
| `iStack_c` | local | 42 |
| `iVar11` | local | 12 |
| `iVar6` | local | 49 |
| `param_1` | param | 1 |
| `param_2` | param | 8 |
| `param_3` | param | 1 |
| `param_4` | param | 22 |
| `pbVar13` | local | 3 |
| `pfVar14` | local | 6 |
| `puStack_2c` | local | 3 |
| `sVar4` | local | 2 |
| `uStack_10` | local | 46 |
| `uStack_14` | local | 35 |
| `uStack_40` | local | 3 |
| `uVar1` | local | 1 |
| `uVar10` | local | 9 |
| `uVar12` | local | 4 |
| `uVar2` | local | 3 |
| `uVar3` | local | 3 |
| `uVar5` | local | 2 |
| `uVar7` | local | 6 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_3 | uint * |
| parameter | param_2 | int |
| parameter | param_4 | uint |
| parameter | param_1 | int * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x77f21d, 8) |
| call_arg | callee: (ram, 0x77f23d, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (stack, 0xc, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (stack, 0xc, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x7400, 4) |
| global_write | addr: (register, 0x1c, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x7400, 4) |
| call_arg | callee: (ram, 0x824f34, 8) |
| global_write | addr: (unique, 0x7400, 4) |
| global_write | addr: (unique, 0x7400, 4) |
| global_write | addr: (register, 0x1c, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |

## Call Graph

```mermaid
flowchart LR
    FUN_0077f407["FUN_0077f407"]
    FUN_007808db_caller["FUN_007808db"]
    FUN_007808db_caller --> FUN_0077f407
    FUN_00780984_caller["FUN_00780984"]
    FUN_00780984_caller --> FUN_0077f407
    FUN_00780aad_caller["FUN_00780aad"]
    FUN_00780aad_caller --> FUN_0077f407
    FUN_00780836_caller["FUN_00780836"]
    FUN_00780836_caller --> FUN_0077f407
    FUN_007809fd_caller["FUN_007809fd"]
    FUN_007809fd_caller --> FUN_0077f407
    FUN_00780a75_caller["FUN_00780a75"]
    FUN_00780a75_caller --> FUN_0077f407
    FUN_00780803_caller["FUN_00780803"]
    FUN_00780803_caller --> FUN_0077f407
    FUN_007809c0_caller["FUN_007809c0"]
    FUN_007809c0_caller --> FUN_0077f407
    FUN_0078086b_caller["FUN_0078086b"]
    FUN_0078086b_caller --> FUN_0077f407
    FUN_0078094b_caller["FUN_0078094b"]
    FUN_0078094b_caller --> FUN_0077f407
    FUN_007807c7_caller["FUN_007807c7"]
    FUN_007807c7_caller --> FUN_0077f407
    FUN_007808a2_caller["FUN_007808a2"]
    FUN_007808a2_caller --> FUN_0077f407
    FUN_00780912_caller["FUN_00780912"]
    FUN_00780912_caller --> FUN_0077f407
    FUN_0077f21d_callee["FUN_0077f21d"]
    FUN_0077f407 -->|"call"| FUN_0077f21d_callee
    FUN_0077f23d_callee["FUN_0077f23d"]
    FUN_0077f407 -->|"call"| FUN_0077f23d_callee
    None_callee[""]
    FUN_0077f407 --->|"indirect"| None_callee
    None_callee[""]
    FUN_0077f407 --->|"indirect"| None_callee
    None_callee[""]
    FUN_0077f407 --->|"indirect"| None_callee
    None_callee[""]
    FUN_0077f407 --->|"indirect"| None_callee
    None_callee[""]
    FUN_0077f407 --->|"indirect"| None_callee
    None_callee[""]
    FUN_0077f407 --->|"indirect"| None_callee
    None_callee[""]
    FUN_0077f407 --->|"indirect"| None_callee
    None_callee[""]
    FUN_0077f407 --->|"indirect"| None_callee
    __ftol_callee["__ftol"]
    FUN_0077f407 -->|"call"| __ftol_callee
    None_callee[""]
    FUN_0077f407 --->|"indirect"| None_callee
    None_callee[""]
    FUN_0077f407 --->|"indirect"| None_callee
    None_callee[""]
    FUN_0077f407 --->|"indirect"| None_callee
    None_callee[""]
    FUN_0077f407 --->|"indirect"| None_callee
    None_callee[""]
    FUN_0077f407 --->|"indirect"| None_callee
    None_callee[""]
    FUN_0077f407 --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_007808db` | `—` | `0x7808db` |
| `FUN_00780984` | `—` | `0x780984` |
| `FUN_00780aad` | `—` | `0x780aad` |
| `FUN_00780836` | `—` | `0x780836` |
| `FUN_007809fd` | `—` | `0x7809fd` |
| `FUN_00780a75` | `—` | `0x780a75` |
| `FUN_00780803` | `—` | `0x780803` |
| `FUN_007809c0` | `—` | `0x7809c0` |
| `FUN_0078086b` | `—` | `0x78086b` |
| `FUN_0078094b` | `—` | `0x78094b` |
| `FUN_007807c7` | `—` | `0x7807c7` |
| `FUN_007808a2` | `—` | `0x7808a2` |
| `FUN_00780912` | `—` | `0x780912` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0077f21d` | `—` | `0x77f21d` | `0x77f42c` | No | No |  |
| `FUN_0077f23d` | `—` | `0x77f23d` | `0x77f470` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x77f658` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x77f660` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x77f6b7` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x77f6c2` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x77f789` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x77f791` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x77f834` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x77f83f` | Yes | No |  |
| `__ftol` | `—` | `0x824f34` | `0x77f8bd` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x77f90a` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x77f912` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x77f9a8` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x77f9b3` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x77fa1e` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x77fa26` | Yes | No |  |

## Reference Graph

**Incoming:** 13 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x7807fa` | FUN_007807c7 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x78082d` | FUN_00780803 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x780862` | FUN_00780836 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x780899` | FUN_0078086b | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7808d2` | FUN_007808a2 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x780909` | FUN_007808db | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x780942` | FUN_00780912 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x78097b` | FUN_0078094b | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7809b7` | FUN_00780984 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7809f4` | FUN_007809c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x780a30` | FUN_007809fd | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x780aa4` | FUN_00780a75 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x780adb` | FUN_00780aad | — | UNCONDITIONAL_CALL | Yes | Yes |
