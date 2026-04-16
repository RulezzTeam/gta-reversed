# Function: `FUN_0056ba00`

| Property | Value |
| -------- | ----- |
| **Address** | `0x56ba00` |
| **Signature** | `undefined FUN_0056ba00(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 110 | **Edges:** 172

```mermaid
flowchart TD
    BB0["Block 0\n0x56ba00\n0x56ba0c"]
    BB1["Block 1\n0x56ba17\n0x56ba1c"]
    BB2["Block 2\n0x56ba0e\n0x56ba15"]
    BB3["Block 3\n0x56ba25\n0x56badd"]
    BB4["Block 4\n0x56bd73\n0x56bd75"]
    BB5["Block 5\n0x56bf7f\n0x56bf97"]
    BB6["Block 6\n0x56c691\n0x56c75a"]
    BB7["Block 7\n0x56c833\n0x56c835"]
    BB8["Block 8\n0x56c83b\n0x56c846"]
    BB9["Block 9\n0x56c850\n0x56c8f8"]
    BB10["Block 10\n0x56c760\n0x56c762"]
    BB11["Block 11\n0x56c768\n0x56c773"]
    BB12["Block 12\n0x56c780\n0x56c828"]
    BB13["Block 13\n0x56c911\n0x56c911"]
    BB14["Block 14\n0x56c920\n0x56c96d"]
    BB15["Block 15\n0x56ca77\n0x56ca79"]
    BB16["Block 16\n0x56ca7f\n0x56ca9a"]
    BB17["Block 17\n0x56caa0\n0x56cab8"]
    BB18["Block 18\n0x56caba\n0x56caba"]
    BB19["Block 19\n0x56cabe\n0x56cace"]
    BB20["Block 20\n0x56cad0\n0x56cad0"]
    BB21["Block 21\n0x56cad4\n0x56cb73"]
    BB22["Block 22\n0x56c973\n0x56c975"]
    BB23["Block 23\n0x56c97b\n0x56c992"]
    BB24["Block 24\n0x56c996\n0x56c9ae"]
    BB25["Block 25\n0x56c9b0\n0x56c9b0"]
    BB26["Block 26\n0x56c9b4\n0x56c9c4"]
    BB27["Block 27\n0x56c9c6\n0x56c9c6"]
    BB28["Block 28\n0x56c9ca\n0x56ca6c"]
    BB29["Block 29\n0x56cb96\n0x56cb9c"]
    BB30["Block 30\n0x56cca6\n0x56ccac"]
    BB31["Block 31\n0x56ccb2\n0x56cccd"]
    BB32["Block 32\n0x56ccd0\n0x56cce8"]
    BB33["Block 33\n0x56ccea\n0x56ccea"]
    BB34["Block 34\n0x56ccee\n0x56ccfe"]
    BB35["Block 35\n0x56cd00\n0x56cd00"]
    BB36["Block 36\n0x56cd04\n0x56cda6"]
    BB37["Block 37\n0x56cba2\n0x56cbc3"]
    BB38["Block 38\n0x56cbc9\n0x56cbdd"]
    BB39["Block 39\n0x56cbdf\n0x56cbdf"]
    BB40["Block 40\n0x56cbe3\n0x56cbf3"]
    BB41["Block 41\n0x56cbf5\n0x56cbf5"]
    BB42["Block 42\n0x56cbf9\n0x56cc9b"]
    BB43["Block 43\n0x56bf9d\n0x56c066"]
    BB44["Block 44\n0x56c130\n0x56c132"]
    BB45["Block 45\n0x56c138\n0x56c143"]
    BB46["Block 46\n0x56c150\n0x56c1f5"]
    BB47["Block 47\n0x56c06c\n0x56c06e"]
    BB48["Block 48\n0x56c074\n0x56c07b"]
    BB49["Block 49\n0x56c080\n0x56c125"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB4
    BB4 -->|"branch false"| BB5
    BB5 -->|"branch false"| BB43
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB10
    BB7 -->|"branch false"| BB13
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB13
    BB9 -->|"branch true"| BB9
    BB10 -->|"branch false"| BB13
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB12
    BB13 -->|"branch false"| BB29
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB15
    BB14 -->|"branch true"| BB22
    BB15 -->|"branch false"| BB13
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB18
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB20
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"branch false"| BB13
    BB21 -->|"branch true"| BB17
    BB22 -->|"branch false"| BB13
    BB22 -->|"branch true"| BB23
    BB23 -->|"fallthrough"| BB24
    BB24 -->|"branch false"| BB26
    BB24 -->|"branch true"| BB25
    BB25 -->|"fallthrough"| BB26
    BB26 -->|"branch false"| BB28
    BB26 -->|"branch true"| BB27
    BB27 -->|"fallthrough"| BB28
    BB28 -->|"branch false"| BB13
    BB28 -->|"branch true"| BB24
    BB29 -->|"branch false"| BB30
    BB29 -->|"branch true"| BB37
    BB30 -->|"branch true"| BB31
    BB31 -->|"fallthrough"| BB32
    BB32 -->|"branch false"| BB34
    BB32 -->|"branch true"| BB33
    BB33 -->|"fallthrough"| BB34
    BB34 -->|"branch false"| BB36
    BB34 -->|"branch true"| BB35
    BB35 -->|"fallthrough"| BB36
    BB36 -->|"branch true"| BB32
    BB37 -->|"fallthrough"| BB38
    BB38 -->|"branch false"| BB40
    BB38 -->|"branch true"| BB39
    BB39 -->|"fallthrough"| BB40
    BB40 -->|"branch false"| BB42
    BB40 -->|"branch true"| BB41
    BB41 -->|"fallthrough"| BB42
    BB42 -->|"branch true"| BB38
    BB43 -->|"branch false"| BB44
    BB43 -->|"branch true"| BB47
    BB44 -->|"branch true"| BB45
    BB45 -->|"fallthrough"| BB46
    BB46 -->|"branch true"| BB46
    BB47 -->|"branch true"| BB48
    BB48 -->|"fallthrough"| BB49
    BB49 -->|"branch true"| BB49
    MORE["... 60 more blocks not shown"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x56ba00 | 0x56ba0c | 0 | 2 |
| 1 | 0x56ba17 | 0x56ba1c | 1 | 1 |
| 2 | 0x56ba0e | 0x56ba15 | 1 | 1 |
| 3 | 0x56ba25 | 0x56badd | 2 | 2 |
| 4 | 0x56bd73 | 0x56bd75 | 1 | 2 |
| 5 | 0x56bf7f | 0x56bf97 | 1 | 2 |
| 6 | 0x56c691 | 0x56c75a | 1 | 2 |
| 7 | 0x56c833 | 0x56c835 | 1 | 2 |
| 8 | 0x56c83b | 0x56c846 | 1 | 1 |
| 9 | 0x56c850 | 0x56c8f8 | 2 | 2 |
| 10 | 0x56c760 | 0x56c762 | 1 | 2 |
| 11 | 0x56c768 | 0x56c773 | 1 | 1 |
| 12 | 0x56c780 | 0x56c828 | 2 | 2 |
| 13 | 0x56c911 | 0x56c911 | 8 | 2 |
| 14 | 0x56c920 | 0x56c96d | 1 | 2 |
| 15 | 0x56ca77 | 0x56ca79 | 1 | 2 |
| 16 | 0x56ca7f | 0x56ca9a | 1 | 1 |
| 17 | 0x56caa0 | 0x56cab8 | 2 | 2 |
| 18 | 0x56caba | 0x56caba | 1 | 1 |
| 19 | 0x56cabe | 0x56cace | 2 | 2 |
| 20 | 0x56cad0 | 0x56cad0 | 1 | 1 |
| 21 | 0x56cad4 | 0x56cb73 | 2 | 2 |
| 22 | 0x56c973 | 0x56c975 | 1 | 2 |
| 23 | 0x56c97b | 0x56c992 | 1 | 1 |
| 24 | 0x56c996 | 0x56c9ae | 2 | 2 |
| 25 | 0x56c9b0 | 0x56c9b0 | 1 | 1 |
| 26 | 0x56c9b4 | 0x56c9c4 | 2 | 2 |
| 27 | 0x56c9c6 | 0x56c9c6 | 1 | 1 |
| 28 | 0x56c9ca | 0x56ca6c | 2 | 2 |
| 29 | 0x56cb96 | 0x56cb9c | 1 | 2 |
| 30 | 0x56cca6 | 0x56ccac | 1 | 2 |
| 31 | 0x56ccb2 | 0x56cccd | 1 | 1 |
| 32 | 0x56ccd0 | 0x56cce8 | 2 | 2 |
| 33 | 0x56ccea | 0x56ccea | 1 | 1 |
| 34 | 0x56ccee | 0x56ccfe | 2 | 2 |
| 35 | 0x56cd00 | 0x56cd00 | 1 | 1 |
| 36 | 0x56cd04 | 0x56cda6 | 2 | 2 |
| 37 | 0x56cba2 | 0x56cbc3 | 1 | 1 |
| 38 | 0x56cbc9 | 0x56cbdd | 2 | 2 |
| 39 | 0x56cbdf | 0x56cbdf | 1 | 1 |
| 40 | 0x56cbe3 | 0x56cbf3 | 2 | 2 |
| 41 | 0x56cbf5 | 0x56cbf5 | 1 | 1 |
| 42 | 0x56cbf9 | 0x56cc9b | 2 | 2 |
| 43 | 0x56bf9d | 0x56c066 | 1 | 2 |
| 44 | 0x56c130 | 0x56c132 | 1 | 2 |
| 45 | 0x56c138 | 0x56c143 | 1 | 1 |
| 46 | 0x56c150 | 0x56c1f5 | 2 | 2 |
| 47 | 0x56c06c | 0x56c06e | 1 | 2 |
| 48 | 0x56c074 | 0x56c07b | 1 | 1 |
| 49 | 0x56c080 | 0x56c125 | 2 | 2 |
| 50 | 0x56c20e | 0x56c20e | 8 | 2 |
| 51 | 0x56c214 | 0x56c261 | 1 | 2 |
| 52 | 0x56c36e | 0x56c370 | 1 | 2 |
| 53 | 0x56c376 | 0x56c38d | 1 | 1 |
| 54 | 0x56c391 | 0x56c3a9 | 2 | 2 |
| 55 | 0x56c3ab | 0x56c3ab | 1 | 1 |
| 56 | 0x56c3af | 0x56c3bf | 2 | 2 |
| 57 | 0x56c3c1 | 0x56c3c1 | 1 | 1 |
| 58 | 0x56c3c5 | 0x56c467 | 2 | 2 |
| 59 | 0x56c267 | 0x56c269 | 1 | 2 |
| 60 | 0x56c26f | 0x56c28a | 1 | 1 |
| 61 | 0x56c290 | 0x56c2a8 | 2 | 2 |
| 62 | 0x56c2aa | 0x56c2aa | 1 | 1 |
| 63 | 0x56c2ae | 0x56c2be | 2 | 2 |
| 64 | 0x56c2c0 | 0x56c2c0 | 1 | 1 |
| 65 | 0x56c2c4 | 0x56c363 | 2 | 2 |
| 66 | 0x56c48a | 0x56c49a | 1 | 2 |
| 67 | 0x56c596 | 0x56c5ab | 1 | 1 |
| 68 | 0x56c5b0 | 0x56c5c8 | 2 | 2 |
| 69 | 0x56c5ca | 0x56c5ca | 1 | 1 |
| 70 | 0x56c5ce | 0x56c5de | 2 | 2 |
| 71 | 0x56c5e0 | 0x56c5e0 | 1 | 1 |
| 72 | 0x56c5e4 | 0x56c686 | 2 | 2 |
| 73 | 0x56c4a0 | 0x56c4b1 | 1 | 1 |
| 74 | 0x56c4b5 | 0x56c4cd | 2 | 2 |
| 75 | 0x56c4cf | 0x56c4cf | 1 | 1 |
| 76 | 0x56c4d3 | 0x56c4e3 | 2 | 2 |
| 77 | 0x56c4e5 | 0x56c4e5 | 1 | 1 |
| 78 | 0x56c4e9 | 0x56c58b | 2 | 2 |
| 79 | 0x56bd7b | 0x56bd85 | 1 | 2 |
| 80 | 0x56be86 | 0x56be9b | 1 | 1 |
| 81 | 0x56bea1 | 0x56bebb | 2 | 2 |
| 82 | 0x56bebd | 0x56bebd | 1 | 1 |
| 83 | 0x56bec5 | 0x56becc | 2 | 2 |
| 84 | 0x56bece | 0x56bece | 1 | 1 |
| 85 | 0x56bed3 | 0x56bf74 | 2 | 2 |
| 86 | 0x56bd8b | 0x56bda0 | 1 | 1 |
| 87 | 0x56bda6 | 0x56bdc0 | 2 | 2 |
| 88 | 0x56bdc2 | 0x56bdc2 | 1 | 1 |
| 89 | 0x56bdca | 0x56bdd1 | 2 | 2 |
| 90 | 0x56bdd3 | 0x56bdd3 | 1 | 1 |
| 91 | 0x56bdd8 | 0x56be7b | 2 | 2 |
| 92 | 0x56bae3 | 0x56bae5 | 1 | 2 |
| 93 | 0x56baeb | 0x56bb80 | 1 | 0 |
| 94 | 0x56bb81 | 0x56bb87 | 1 | 2 |
| 95 | 0x56bc80 | 0x56bc91 | 1 | 1 |
| 96 | 0x56bc95 | 0x56bcad | 2 | 2 |
| 97 | 0x56bcaf | 0x56bcaf | 1 | 1 |
| 98 | 0x56bcb3 | 0x56bcc3 | 2 | 2 |
| 99 | 0x56bcc5 | 0x56bcc5 | 1 | 1 |
| 100 | 0x56bcc9 | 0x56bd68 | 2 | 2 |
| 101 | 0x56bb8d | 0x56bb9e | 1 | 1 |
| 102 | 0x56bba2 | 0x56bbba | 2 | 2 |
| 103 | 0x56bbbc | 0x56bbbc | 1 | 1 |
| 104 | 0x56bbc0 | 0x56bbd0 | 2 | 2 |
| 105 | 0x56bbd2 | 0x56bbd2 | 1 | 1 |
| 106 | 0x56bbd6 | 0x56bc75 | 2 | 2 |
| 107 | 0x56cdac | 0x56cdbe | 9 | 2 |
| 108 | 0x56cdcd | 0x56cdd6 | 1 | 0 |
| 109 | 0x56cdc0 | 0x56cdcc | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `fVar1` | local | 1 |
| `iVar10` | local | 2 |
| `param_1` | param | 34 |
| `param_10` | param | 92 |
| `param_11` | param | 92 |
| `param_12` | param | 92 |
| `param_2` | param | 1 |
| `param_3` | param | 2 |
| `param_4` | param | 94 |
| `param_5` | param | 92 |
| `param_6` | param | 92 |
| `param_7` | param | 92 |
| `param_8` | param | 92 |
| `param_9` | param | 92 |
| `pfVar2` | local | 1 |
| `puVar12` | local | 34 |
| `puVar13` | local | 2 |
| `puVar14` | local | 32 |
| `uStack_48` | local | 18 |
| `uStack_4c` | local | 24 |
| `uStack_50` | local | 6 |
| `uStack_54` | local | 12 |
| `uStack_58` | local | 6 |
| `uVar11` | local | 10 |
| `uVar15` | local | 34 |
| `uVar16` | local | 34 |
| `uVar17` | local | 34 |
| `uVar18` | local | 34 |
| `uVar19` | local | 34 |
| `uVar20` | local | 34 |
| `uVar3` | local | 23 |
| `uVar4` | local | 25 |
| `uVar5` | local | 3 |
| `uVar6` | local | 7 |
| `uVar7` | local | 33 |
| `uVar8` | local | 40 |
| `uVar9` | local | 16 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | float * |
| parameter | param_1 | float * |
| parameter | param_6 | undefined4 |
| parameter | param_5 | undefined4 |
| parameter | param_4 | undefined4 * |
| parameter | param_3 | undefined4 |
| parameter | param_10 | undefined4 |
| parameter | param_9 | undefined4 |
| parameter | param_8 | undefined4 |
| parameter | param_7 | undefined4 |
| parameter | param_12 | undefined4 |
| parameter | param_11 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x563470, 8) |
| global_write | addr: (stack, 0x10, 4) |
| call_arg | callee: (ram, 0x8219f0, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x8219f0, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x8219f0, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x8219f0, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x40ef50, 8) |
| call_arg | callee: (ram, 0x407260, 8) |
| call_arg | callee: (ram, 0x56b5e0, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x40ef50, 8) |
| call_arg | callee: (ram, 0x56b5e0, 8) |
| call_arg | callee: (ram, 0x40ef50, 8) |
| call_arg | callee: (ram, 0x56b5e0, 8) |
| call_arg | callee: (ram, 0x40ef50, 8) |
| call_arg | callee: (ram, 0x56b5e0, 8) |
| call_arg | callee: (ram, 0x40ef50, 8) |
| call_arg | callee: (ram, 0x56b5e0, 8) |
| call_arg | callee: (ram, 0x8219f0, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x8219f0, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x8219f0, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x8219f0, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |

## Call Graph

```mermaid
flowchart LR
    FUN_0056ba00["FUN_0056ba00"]
    FUN_0073cdc0_caller["FUN_0073cdc0"]
    FUN_0073cdc0_caller --> FUN_0056ba00
    FUN_00462aab_caller["FUN_00462aab"]
    FUN_00462aab_caller --> FUN_0056ba00
    FUN_0060b550_caller["FUN_0060b550"]
    FUN_0060b550_caller --> FUN_0056ba00
    FUN_0052913d_caller["FUN_0052913d"]
    FUN_0052913d_caller --> FUN_0056ba00
    FUN_0052b730_caller["FUN_0052b730"]
    FUN_0052b730_caller --> FUN_0056ba00
    FUN_0051b126_caller["FUN_0051b126"]
    FUN_0051b126_caller --> FUN_0056ba00
    FUN_0060b650_caller["FUN_0060b650"]
    FUN_0060b650_caller --> FUN_0056ba00
    FUN_005f3dd0_caller["FUN_005f3dd0"]
    FUN_005f3dd0_caller --> FUN_0056ba00
    FUN_00514030_caller["FUN_00514030"]
    FUN_00514030_caller --> FUN_0056ba00
    FUN_0051c256_caller["FUN_0051c256"]
    FUN_0051c256_caller --> FUN_0056ba00
    FUN_00422e10_caller["FUN_00422e10"]
    FUN_00422e10_caller --> FUN_0056ba00
    FUN_005f5d80_caller["FUN_005f5d80"]
    FUN_005f5d80_caller --> FUN_0056ba00
    FUN_0073cba0_caller["FUN_0073cba0"]
    FUN_0073cba0_caller --> FUN_0056ba00
    FUN_00741c00_caller["FUN_00741c00"]
    FUN_00741c00_caller --> FUN_0056ba00
    FUN_00513229_caller["FUN_00513229"]
    FUN_00513229_caller --> FUN_0056ba00
    FUN_006ae850_caller["FUN_006ae850"]
    FUN_006ae850_caller --> FUN_0056ba00
    FUN_006509b0_caller["FUN_006509b0"]
    FUN_006509b0_caller --> FUN_0056ba00
    thunk_FUN_00408258_callee["thunk_FUN_00408258"]
    FUN_0056ba00 -->|"call"| thunk_FUN_00408258_callee
    FUN_008219f0_callee["FUN_008219f0"]
    FUN_0056ba00 -->|"call"| FUN_008219f0_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_0056ba00 -->|"call"| FUN_00821b40_callee
    FUN_008219f0_callee["FUN_008219f0"]
    FUN_0056ba00 -->|"call"| FUN_008219f0_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_0056ba00 -->|"call"| FUN_00821b40_callee
    FUN_008219f0_callee["FUN_008219f0"]
    FUN_0056ba00 -->|"call"| FUN_008219f0_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_0056ba00 -->|"call"| FUN_00821b40_callee
    FUN_008219f0_callee["FUN_008219f0"]
    FUN_0056ba00 -->|"call"| FUN_008219f0_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_0056ba00 -->|"call"| FUN_00821b40_callee
    thunk_FUN_015611b0_callee["thunk_FUN_015611b0"]
    FUN_0056ba00 -->|"call"| thunk_FUN_015611b0_callee
    thunk_FUN_01566820_callee["thunk_FUN_01566820"]
    FUN_0056ba00 -->|"call"| thunk_FUN_01566820_callee
    FUN_0056b5e0_callee["FUN_0056b5e0"]
    FUN_0056ba00 -->|"call"| FUN_0056b5e0_callee
    thunk_FUN_015611b0_callee["thunk_FUN_015611b0"]
    FUN_0056ba00 -->|"call"| thunk_FUN_015611b0_callee
    FUN_0056b5e0_callee["FUN_0056b5e0"]
    FUN_0056ba00 -->|"call"| FUN_0056b5e0_callee
    thunk_FUN_015611b0_callee["thunk_FUN_015611b0"]
    FUN_0056ba00 -->|"call"| thunk_FUN_015611b0_callee
    FUN_0056b5e0_callee["FUN_0056b5e0"]
    FUN_0056ba00 -->|"call"| FUN_0056b5e0_callee
    thunk_FUN_015611b0_callee["thunk_FUN_015611b0"]
    FUN_0056ba00 -->|"call"| thunk_FUN_015611b0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0073cdc0` | `—` | `0x73cdc0` |
| `FUN_00462aab` | `—` | `0x462aab` |
| `FUN_0060b550` | `—` | `0x60b550` |
| `FUN_0052913d` | `—` | `0x52913d` |
| `FUN_0052b730` | `—` | `0x52b730` |
| `FUN_0051b126` | `—` | `0x51b126` |
| `FUN_0060b650` | `—` | `0x60b650` |
| `FUN_005f3dd0` | `—` | `0x5f3dd0` |
| `FUN_00514030` | `—` | `0x514030` |
| `FUN_0051c256` | `—` | `0x51c256` |
| `FUN_00422e10` | `—` | `0x422e10` |
| `FUN_005f5d80` | `—` | `0x5f5d80` |
| `FUN_0073cba0` | `—` | `0x73cba0` |
| `FUN_00741c00` | `—` | `0x741c00` |
| `FUN_00513229` | `—` | `0x513229` |
| `FUN_006ae850` | `—` | `0x6ae850` |
| `FUN_006509b0` | `—` | `0x6509b0` |
| `FUN_0051c760` | `—` | `0x51c760` |
| `FUN_00525e50` | `—` | `0x525e50` |
| `FUN_00429a70` | `—` | `0x429a70` |
| `FUN_00725120` | `—` | `0x725120` |
| `FUN_0051b850` | `—` | `0x51b850` |
| `FUN_0051cc36` | `—` | `0x51cc36` |
| `FUN_006e4670` | `—` | `0x6e4670` |
| `FUN_0073c1f0` | `—` | `0x73c1f0` |
| `FUN_00517400` | `—` | `0x517400` |
| `FUN_00423940` | `—` | `0x423940` |
| `FUN_0051a746` | `—` | `0x51a746` |
| `FUN_0073af18` | `—` | `0x73af18` |
| `FUN_007360d0` | `—` | `0x7360d0` |
| `FUN_005128db` | `—` | `0x5128db` |
| `FUN_006b4800` | `—` | `0x6b4800` |
| `FUN_0045d760` | `—` | `0x45d760` |
| `FUN_0051d100` | `—` | `0x51d100` |
| `FUN_0073fb10` | `—` | `0x73fb10` |
| `FUN_006c58e0` | `—` | `0x6c58e0` |
| `FUN_006faec0` | `—` | `0x6faec0` |
| `FUN_0050f970` | `—` | `0x50f970` |
| `FUN_00656f80` | `—` | `0x656f80` |
| `FUN_005e1660` | `—` | `0x5e1660` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `thunk_FUN_00408258` | `—` | `0x563470` | `0x56ba17` | No | Yes | FUN_00408258 |
| `FUN_008219f0` | `—` | `0x8219f0` | `0x56ba55` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x56ba5a` | No | No |  |
| `FUN_008219f0` | `—` | `0x8219f0` | `0x56ba73` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x56ba78` | No | No |  |
| `FUN_008219f0` | `—` | `0x8219f0` | `0x56ba99` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x56ba9e` | No | No |  |
| `FUN_008219f0` | `—` | `0x8219f0` | `0x56bab9` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x56bac1` | No | No |  |
| `thunk_FUN_015611b0` | `—` | `0x40ef50` | `0x56bb42` | No | Yes | FUN_015611b0 |
| `thunk_FUN_01566820` | `—` | `0x407260` | `0x56bb68` | No | Yes | FUN_01566820 |
| `FUN_0056b5e0` | `—` | `0x56b5e0` | `0x56bb71` | No | No |  |
| `thunk_FUN_015611b0` | `—` | `0x40ef50` | `0x56bc2d` | No | Yes | FUN_015611b0 |
| `FUN_0056b5e0` | `—` | `0x56b5e0` | `0x56bc5b` | No | No |  |
| `thunk_FUN_015611b0` | `—` | `0x40ef50` | `0x56bd20` | No | Yes | FUN_015611b0 |
| `FUN_0056b5e0` | `—` | `0x56b5e0` | `0x56bd4e` | No | No |  |
| `thunk_FUN_015611b0` | `—` | `0x40ef50` | `0x56be2f` | No | Yes | FUN_015611b0 |
| `FUN_0056b5e0` | `—` | `0x56b5e0` | `0x56be5e` | No | No |  |
| `thunk_FUN_015611b0` | `—` | `0x40ef50` | `0x56bf2a` | No | Yes | FUN_015611b0 |
| `FUN_0056b5e0` | `—` | `0x56b5e0` | `0x56bf57` | No | No |  |
| `FUN_008219f0` | `—` | `0x8219f0` | `0x56bfb2` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x56bfb7` | No | No |  |
| `FUN_008219f0` | `—` | `0x8219f0` | `0x56bfd6` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x56bfdb` | No | No |  |
| `FUN_008219f0` | `—` | `0x8219f0` | `0x56bff6` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x56bffb` | No | No |  |
| `FUN_008219f0` | `—` | `0x8219f0` | `0x56c016` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x56c01b` | No | No |  |
| `FUN_008219f0` | `—` | `0x8219f0` | `0x56c04d` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x56c055` | No | No |  |
| `thunk_FUN_015611b0` | `—` | `0x40ef50` | `0x56c0d7` | No | Yes | FUN_015611b0 |
| `thunk_FUN_01566820` | `—` | `0x407260` | `0x56c106` | No | Yes | FUN_01566820 |
| `FUN_0056b5e0` | `—` | `0x56b5e0` | `0x56c10f` | No | No |  |
| `thunk_FUN_015611b0` | `—` | `0x40ef50` | `0x56c1a7` | No | Yes | FUN_015611b0 |
| `thunk_FUN_01566820` | `—` | `0x407260` | `0x56c1d6` | No | Yes | FUN_01566820 |
| `FUN_0056b5e0` | `—` | `0x56b5e0` | `0x56c1df` | No | No |  |
| `FUN_008219f0` | `—` | `0x8219f0` | `0x56c244` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x56c24c` | No | No |  |
| `thunk_FUN_015611b0` | `—` | `0x40ef50` | `0x56c31b` | No | Yes | FUN_015611b0 |
| `FUN_0056b5e0` | `—` | `0x56b5e0` | `0x56c349` | No | No |  |
| `thunk_FUN_015611b0` | `—` | `0x40ef50` | `0x56c41f` | No | Yes | FUN_015611b0 |
| `FUN_0056b5e0` | `—` | `0x56b5e0` | `0x56c44d` | No | No |  |
| `thunk_FUN_015611b0` | `—` | `0x40ef50` | `0x56c543` | No | Yes | FUN_015611b0 |
| `FUN_0056b5e0` | `—` | `0x56b5e0` | `0x56c571` | No | No |  |
| `thunk_FUN_015611b0` | `—` | `0x40ef50` | `0x56c63e` | No | Yes | FUN_015611b0 |
| `FUN_0056b5e0` | `—` | `0x56b5e0` | `0x56c66c` | No | No |  |
| `FUN_008219f0` | `—` | `0x8219f0` | `0x56c6a6` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x56c6ab` | No | No |  |
| `FUN_008219f0` | `—` | `0x8219f0` | `0x56c6ca` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x56c6cf` | No | No |  |
| `FUN_008219f0` | `—` | `0x8219f0` | `0x56c6ea` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x56c6ef` | No | No |  |
| `FUN_008219f0` | `—` | `0x8219f0` | `0x56c70a` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x56c70f` | No | No |  |
| `FUN_008219f0` | `—` | `0x8219f0` | `0x56c741` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x56c749` | No | No |  |
| `thunk_FUN_015611b0` | `—` | `0x40ef50` | `0x56c7da` | No | Yes | FUN_015611b0 |
| `thunk_FUN_01566820` | `—` | `0x407260` | `0x56c809` | No | Yes | FUN_01566820 |
| `FUN_0056b5e0` | `—` | `0x56b5e0` | `0x56c812` | No | No |  |
| `thunk_FUN_015611b0` | `—` | `0x40ef50` | `0x56c8aa` | No | Yes | FUN_015611b0 |
| `thunk_FUN_01566820` | `—` | `0x407260` | `0x56c8d9` | No | Yes | FUN_01566820 |
| `FUN_0056b5e0` | `—` | `0x56b5e0` | `0x56c8e2` | No | No |  |
| `FUN_008219f0` | `—` | `0x8219f0` | `0x56c950` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x56c958` | No | No |  |
| `thunk_FUN_015611b0` | `—` | `0x40ef50` | `0x56ca24` | No | Yes | FUN_015611b0 |
| `FUN_0056b5e0` | `—` | `0x56b5e0` | `0x56ca52` | No | No |  |
| `thunk_FUN_015611b0` | `—` | `0x40ef50` | `0x56cb2b` | No | Yes | FUN_015611b0 |
| `FUN_0056b5e0` | `—` | `0x56b5e0` | `0x56cb59` | No | No |  |
| `thunk_FUN_015611b0` | `—` | `0x40ef50` | `0x56cc53` | No | Yes | FUN_015611b0 |
| `FUN_0056b5e0` | `—` | `0x56b5e0` | `0x56cc81` | No | No |  |
| `thunk_FUN_015611b0` | `—` | `0x40ef50` | `0x56cd5e` | No | Yes | FUN_015611b0 |
| `FUN_0056b5e0` | `—` | `0x56b5e0` | `0x56cd8c` | No | No |  |

## Reference Graph

**Incoming:** 65 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x52c5a9` | FUN_0052b730 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x529f9c` | FUN_0052913d | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7255c6` | FUN_00725120 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x51aae5` | FUN_0051a746 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x51af36` | FUN_0051a746 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5174a4` | FUN_00517400 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x51b712` | FUN_0051b126 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x51c1bd` | FUN_0051b850 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x51c423` | FUN_0051c256 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x51c681` | FUN_0051c256 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x51c89a` | FUN_0051c760 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x51cb7c` | FUN_0051c760 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x51cd3e` | FUN_0051cc36 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x51d039` | FUN_0051cc36 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x51d1fa` | FUN_0051d100 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x51d31c` | FUN_0051d100 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x50fe89` | FUN_0050f970 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x50ff27` | FUN_0050f970 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5f51fc` | FUN_005f3dd0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5f5235` | FUN_005f3dd0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5f54cf` | FUN_005f3dd0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5f550b` | FUN_005f3dd0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x512ade` | FUN_005128db | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5141f3` | FUN_00514030 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x51424f` | FUN_00514030 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5265a9` | FUN_00525e50 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x513267` | FUN_00513229 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5132b0` | FUN_00513229 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x73fdc2` | FUN_0073fb10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x740721` | FUN_0073fb10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x740b69` | FUN_0073fb10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7412b5` | FUN_0073fb10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x73d0f7` | FUN_0073cdc0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x741d7a` | FUN_00741c00 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x73c4c0` | FUN_0073c1f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x73c6d0` | FUN_0073c1f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4630d7` | FUN_00462aab | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6570e6` | FUN_00656f80 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x650a5c` | FUN_006509b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x60b838` | FUN_0060b650 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x60b616` | FUN_0060b550 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6aefcc` | FUN_006ae850 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x73cd66` | FUN_0073cba0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x73af9f` | FUN_0073af18 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x72931a` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5de298` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5f60b9` | FUN_005f5d80 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b4b6c` | FUN_006b4800 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5e1784` | FUN_005e1660 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5e17c0` | FUN_005e1660 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x423a5f` | FUN_00423940 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x429c0e` | FUN_00429a70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x429d55` | FUN_00429a70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x429e79` | FUN_00429a70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x429eb3` | FUN_00429a70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x429fd3` | FUN_00429a70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x42a00b` | FUN_00429a70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x422f4c` | FUN_00422e10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x505d36` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x506185` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x45dac8` | FUN_0045d760 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c59c1` | FUN_006c58e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6e4a6c` | FUN_006e4670 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6fb409` | FUN_006faec0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x736247` | FUN_007360d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
