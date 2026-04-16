# Function: `FUN_007c51d0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7c51d0` |
| **Signature** | `undefined FUN_007c51d0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 104 | **Edges:** 152

```mermaid
flowchart TD
    BB0["Block 0\n0x7c51d0\n0x7c51eb"]
    BB1["Block 1\n0x7c51f1\n0x7c51f9"]
    BB2["Block 2\n0x7c534b\n0x7c53e2"]
    BB3["Block 3\n0x7c51ff\n0x7c520a"]
    BB4["Block 4\n0x7c52f2\n0x7c52fa"]
    BB5["Block 5\n0x7c5301\n0x7c5301"]
    BB6["Block 6\n0x7c5301\n0x7c5301"]
    BB7["Block 7\n0x7c5303\n0x7c5308"]
    BB8["Block 8\n0x7c5308\n0x7c5308"]
    BB9["Block 9\n0x7c530e\n0x7c5321"]
    BB10["Block 10\n0x7c5328\n0x7c5328"]
    BB11["Block 11\n0x7c5328\n0x7c5328"]
    BB12["Block 12\n0x7c532a\n0x7c5344"]
    BB13["Block 13\n0x7c5210\n0x7c5224"]
    BB14["Block 14\n0x7c5227\n0x7c5227"]
    BB15["Block 15\n0x7c5227\n0x7c5227"]
    BB16["Block 16\n0x7c522d\n0x7c5239"]
    BB17["Block 17\n0x7c523b\n0x7c5248"]
    BB18["Block 18\n0x7c524a\n0x7c52ad"]
    BB19["Block 19\n0x7c52b1\n0x7c52e0"]
    BB20["Block 20\n0x7c52e6\n0x7c52ed"]
    BB21["Block 21\n0x7c53ef\n0x7c53f5"]
    BB22["Block 22\n0x7c551c\n0x7c5524"]
    BB23["Block 23\n0x7c53fb\n0x7c551a"]
    BB24["Block 24\n0x7c5527\n0x7c554d"]
    BB25["Block 25\n0x7c554f\n0x7c5556"]
    BB26["Block 26\n0x7c5579\n0x7c557b"]
    BB27["Block 27\n0x7c5558\n0x7c5560"]
    BB28["Block 28\n0x7c5564\n0x7c5564"]
    BB29["Block 29\n0x7c5564\n0x7c5564"]
    BB30["Block 30\n0x7c5566\n0x7c556c"]
    BB31["Block 31\n0x7c557d\n0x7c5585"]
    BB32["Block 32\n0x7c558c\n0x7c558c"]
    BB33["Block 33\n0x7c558c\n0x7c558c"]
    BB34["Block 34\n0x7c558e\n0x7c5597"]
    BB35["Block 35\n0x7c556e\n0x7c5577"]
    BB36["Block 36\n0x7c559a\n0x7c55a6"]
    BB37["Block 37\n0x7c55a8\n0x7c55a9"]
    BB38["Block 38\n0x7c5615\n0x7c5620"]
    BB39["Block 39\n0x7c55ab\n0x7c55ac"]
    BB40["Block 40\n0x7c55ae\n0x7c55c2"]
    BB41["Block 41\n0x7c55c5\n0x7c55c5"]
    BB42["Block 42\n0x7c55c5\n0x7c55c5"]
    BB43["Block 43\n0x7c55cb\n0x7c55cb"]
    BB44["Block 44\n0x7c55d2\n0x7c55d9"]
    BB45["Block 45\n0x7c55de\n0x7c55de"]
    BB46["Block 46\n0x7c55de\n0x7c55de"]
    BB47["Block 47\n0x7c55e0\n0x7c55ff"]
    BB48["Block 48\n0x7c5605\n0x7c5614"]
    BB49["Block 49\n0x7c5b50\n0x7c5b5f"]
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB16
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB13
    BB4 -->|"fallthrough"| BB6
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB6
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB16
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB11
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB11
    BB12 -->|"fallthrough"| BB8
    BB13 -->|"fallthrough"| BB15
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB15
    BB16 -->|"branch false"| BB19
    BB16 -->|"branch true"| BB17
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB18
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"branch false"| BB20
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"branch false"| BB22
    BB21 -->|"branch true"| BB23
    BB22 -->|"fallthrough"| BB24
    BB23 -->|"fallthrough"| BB24
    BB24 -->|"branch false"| BB36
    BB24 -->|"branch true"| BB25
    BB25 -->|"branch false"| BB27
    BB25 -->|"branch true"| BB26
    BB26 -->|"branch false"| BB36
    BB26 -->|"branch true"| BB31
    BB27 -->|"fallthrough"| BB29
    BB28 -->|"branch false"| BB30
    BB28 -->|"branch true"| BB29
    BB29 -->|"fallthrough"| BB29
    BB30 -->|"branch false"| BB31
    BB30 -->|"branch true"| BB35
    BB31 -->|"fallthrough"| BB33
    BB32 -->|"branch false"| BB34
    BB32 -->|"branch true"| BB33
    BB33 -->|"fallthrough"| BB33
    BB34 -->|"fallthrough"| BB36
    BB35 -->|"fallthrough"| BB36
    BB36 -->|"branch false"| BB37
    BB36 -->|"branch true"| BB43
    BB37 -->|"branch false"| BB39
    BB37 -->|"branch true"| BB38
    BB38 -->|"fallthrough"| BB44
    BB39 -->|"branch false"| BB47
    BB39 -->|"branch true"| BB40
    BB40 -->|"fallthrough"| BB42
    BB41 -->|"branch false"| BB43
    BB41 -->|"branch true"| BB42
    BB42 -->|"fallthrough"| BB42
    BB43 -->|"fallthrough"| BB44
    BB44 -->|"fallthrough"| BB46
    BB45 -->|"branch false"| BB47
    BB45 -->|"branch true"| BB46
    BB46 -->|"fallthrough"| BB46
    BB47 -->|"branch false"| BB21
    BB47 -->|"branch true"| BB48
    MORE["... 54 more blocks not shown"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7c51d0 | 0x7c51eb | 0 | 2 |
| 1 | 0x7c51f1 | 0x7c51f9 | 1 | 2 |
| 2 | 0x7c534b | 0x7c53e2 | 1 | 1 |
| 3 | 0x7c51ff | 0x7c520a | 1 | 2 |
| 4 | 0x7c52f2 | 0x7c52fa | 1 | 1 |
| 5 | 0x7c5301 | 0x7c5301 | 2 | 2 |
| 6 | 0x7c5301 | 0x7c5301 | 1 | 1 |
| 7 | 0x7c5303 | 0x7c5308 | 1 | 1 |
| 8 | 0x7c5308 | 0x7c5308 | 2 | 2 |
| 9 | 0x7c530e | 0x7c5321 | 1 | 1 |
| 10 | 0x7c5328 | 0x7c5328 | 2 | 2 |
| 11 | 0x7c5328 | 0x7c5328 | 1 | 1 |
| 12 | 0x7c532a | 0x7c5344 | 1 | 1 |
| 13 | 0x7c5210 | 0x7c5224 | 1 | 1 |
| 14 | 0x7c5227 | 0x7c5227 | 2 | 2 |
| 15 | 0x7c5227 | 0x7c5227 | 1 | 1 |
| 16 | 0x7c522d | 0x7c5239 | 3 | 2 |
| 17 | 0x7c523b | 0x7c5248 | 1 | 2 |
| 18 | 0x7c524a | 0x7c52ad | 1 | 1 |
| 19 | 0x7c52b1 | 0x7c52e0 | 3 | 2 |
| 20 | 0x7c52e6 | 0x7c52ed | 1 | 1 |
| 21 | 0x7c53ef | 0x7c53f5 | 2 | 2 |
| 22 | 0x7c551c | 0x7c5524 | 1 | 1 |
| 23 | 0x7c53fb | 0x7c551a | 1 | 1 |
| 24 | 0x7c5527 | 0x7c554d | 2 | 2 |
| 25 | 0x7c554f | 0x7c5556 | 1 | 2 |
| 26 | 0x7c5579 | 0x7c557b | 1 | 2 |
| 27 | 0x7c5558 | 0x7c5560 | 1 | 1 |
| 28 | 0x7c5564 | 0x7c5564 | 2 | 2 |
| 29 | 0x7c5564 | 0x7c5564 | 1 | 1 |
| 30 | 0x7c5566 | 0x7c556c | 1 | 2 |
| 31 | 0x7c557d | 0x7c5585 | 2 | 1 |
| 32 | 0x7c558c | 0x7c558c | 2 | 2 |
| 33 | 0x7c558c | 0x7c558c | 1 | 1 |
| 34 | 0x7c558e | 0x7c5597 | 1 | 1 |
| 35 | 0x7c556e | 0x7c5577 | 1 | 1 |
| 36 | 0x7c559a | 0x7c55a6 | 4 | 2 |
| 37 | 0x7c55a8 | 0x7c55a9 | 1 | 2 |
| 38 | 0x7c5615 | 0x7c5620 | 1 | 1 |
| 39 | 0x7c55ab | 0x7c55ac | 1 | 2 |
| 40 | 0x7c55ae | 0x7c55c2 | 1 | 1 |
| 41 | 0x7c55c5 | 0x7c55c5 | 2 | 2 |
| 42 | 0x7c55c5 | 0x7c55c5 | 1 | 1 |
| 43 | 0x7c55cb | 0x7c55cb | 2 | 1 |
| 44 | 0x7c55d2 | 0x7c55d9 | 2 | 1 |
| 45 | 0x7c55de | 0x7c55de | 2 | 2 |
| 46 | 0x7c55de | 0x7c55de | 1 | 1 |
| 47 | 0x7c55e0 | 0x7c55ff | 2 | 2 |
| 48 | 0x7c5605 | 0x7c5614 | 1 | 0 |
| 49 | 0x7c5b50 | 0x7c5b5f | 1 | 0 |
| 50 | 0x7c5622 | 0x7c562a | 1 | 2 |
| 51 | 0x7c562c | 0x7c5632 | 1 | 2 |
| 52 | 0x7c565b | 0x7c565e | 2 | 2 |
| 53 | 0x7c570a | 0x7c5711 | 1 | 1 |
| 54 | 0x7c5664 | 0x7c5706 | 1 | 2 |
| 55 | 0x7c5715 | 0x7c5715 | 2 | 1 |
| 56 | 0x7c5634 | 0x7c5644 | 1 | 2 |
| 57 | 0x7c564a | 0x7c564d | 1 | 2 |
| 58 | 0x7c5653 | 0x7c5656 | 1 | 1 |
| 59 | 0x7c5718 | 0x7c571a | 2 | 2 |
| 60 | 0x7c5720 | 0x7c5725 | 1 | 2 |
| 61 | 0x7c5883 | 0x7c5917 | 2 | 1 |
| 62 | 0x7c572b | 0x7c5736 | 1 | 2 |
| 63 | 0x7c582a | 0x7c5832 | 1 | 1 |
| 64 | 0x7c5839 | 0x7c5839 | 2 | 2 |
| 65 | 0x7c5839 | 0x7c5839 | 1 | 1 |
| 66 | 0x7c583b | 0x7c5840 | 1 | 1 |
| 67 | 0x7c5840 | 0x7c5840 | 2 | 2 |
| 68 | 0x7c5846 | 0x7c5859 | 1 | 1 |
| 69 | 0x7c5860 | 0x7c5860 | 2 | 2 |
| 70 | 0x7c5860 | 0x7c5860 | 1 | 1 |
| 71 | 0x7c5862 | 0x7c587c | 1 | 1 |
| 72 | 0x7c573c | 0x7c5750 | 1 | 1 |
| 73 | 0x7c5753 | 0x7c5753 | 2 | 2 |
| 74 | 0x7c5753 | 0x7c5753 | 1 | 1 |
| 75 | 0x7c5759 | 0x7c5763 | 6 | 2 |
| 76 | 0x7c5765 | 0x7c5772 | 1 | 2 |
| 77 | 0x7c5774 | 0x7c57d7 | 1 | 1 |
| 78 | 0x7c57db | 0x7c5818 | 3 | 2 |
| 79 | 0x7c581e | 0x7c5825 | 1 | 1 |
| 80 | 0x7c5920 | 0x7c5926 | 2 | 2 |
| 81 | 0x7c5a4d | 0x7c5a55 | 1 | 1 |
| 82 | 0x7c592c | 0x7c5a4b | 1 | 1 |
| 83 | 0x7c5a58 | 0x7c5a74 | 2 | 2 |
| 84 | 0x7c5a76 | 0x7c5a7d | 1 | 2 |
| 85 | 0x7c5aa8 | 0x7c5aae | 1 | 2 |
| 86 | 0x7c5a7f | 0x7c5a87 | 1 | 1 |
| 87 | 0x7c5a8b | 0x7c5a8b | 2 | 2 |
| 88 | 0x7c5a8b | 0x7c5a8b | 1 | 1 |
| 89 | 0x7c5a8d | 0x7c5a93 | 1 | 2 |
| 90 | 0x7c5aba | 0x7c5abd | 2 | 2 |
| 91 | 0x7c5ad6 | 0x7c5ad9 | 1 | 1 |
| 92 | 0x7c5ade | 0x7c5ade | 2 | 2 |
| 93 | 0x7c5ade | 0x7c5ade | 1 | 1 |
| 94 | 0x7c5abf | 0x7c5ad4 | 1 | 1 |
| 95 | 0x7c5ae8 | 0x7c5af1 | 2 | 1 |
| 96 | 0x7c5a95 | 0x7c5aa6 | 1 | 1 |
| 97 | 0x7c5af4 | 0x7c5b00 | 4 | 2 |
| 98 | 0x7c5b02 | 0x7c5b03 | 1 | 2 |
| 99 | 0x7c5b60 | 0x7c5b71 | 1 | 1 |
| 100 | 0x7c5b05 | 0x7c5b06 | 1 | 2 |
| 101 | 0x7c5b08 | 0x7c5b15 | 1 | 1 |
| 102 | 0x7c5b1d | 0x7c5b4a | 4 | 2 |
| 103 | 0x7c5b50 | 0x7c5b5f | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `afStack_9d0` | local | 29 |
| `auStack_940` | local | 19 |
| `auStack_980` | local | 20 |
| `fStack_98c` | local | 27 |
| `fStack_9a8` | local | 27 |
| `fStack_9ac` | local | 29 |
| `fStack_9b0` | local | 29 |
| `fStack_9b8` | local | 29 |
| `fStack_9bc` | local | 27 |
| `fVar2` | local | 4 |
| `fVar3` | local | 2 |
| `fVar6` | local | 2 |
| `fVar7` | local | 2 |
| `fVar8` | local | 4 |
| `iStack_990` | local | 9 |
| `iStack_9d8` | local | 3 |
| `iStack_a00` | local | 3 |
| `iVar12` | local | 20 |
| `iVar13` | local | 12 |
| `iVar9` | local | 21 |
| `param_1` | param | 1 |
| `pbVar1` | local | 2 |
| `pcVar5` | local | 2 |
| `pfVar15` | local | 6 |
| `pfVar17` | local | 6 |
| `puStack_a04` | local | 3 |
| `puStack_a0c` | local | 8 |
| `puStack_a10` | local | 9 |
| `puStack_a14` | local | 8 |
| `puVar10` | local | 35 |
| `puVar16` | local | 35 |
| `puVar18` | local | 4 |
| `uStack_8c8` | local | 21 |
| `uStack_8cc` | local | 21 |
| `uStack_8d0` | local | 21 |
| `uStack_8d8` | local | 21 |
| `uStack_8dc` | local | 21 |
| `uStack_8e0` | local | 21 |
| `uStack_8e8` | local | 21 |
| `uStack_8ec` | local | 21 |
| `uStack_8f0` | local | 21 |
| `uStack_8f4` | local | 21 |
| `uStack_8f8` | local | 21 |
| `uStack_8fc` | local | 21 |
| `uStack_900` | local | 21 |
| `uStack_908` | local | 19 |
| `uStack_90c` | local | 19 |
| `uStack_910` | local | 19 |
| `uStack_918` | local | 19 |
| `uStack_91c` | local | 19 |
| `uStack_920` | local | 19 |
| `uStack_928` | local | 19 |
| `uStack_92c` | local | 19 |
| `uStack_930` | local | 19 |
| `uStack_948` | local | 20 |
| `uStack_94c` | local | 20 |
| `uStack_950` | local | 20 |
| `uStack_958` | local | 20 |
| `uStack_95c` | local | 20 |
| `uStack_960` | local | 20 |
| `uStack_968` | local | 20 |
| `uStack_96c` | local | 20 |
| `uStack_970` | local | 20 |
| `uStack_998` | local | 27 |
| `uStack_99c` | local | 27 |
| `uStack_9a0` | local | 27 |
| `uVar11` | local | 6 |
| `uVar14` | local | 5 |
| `uVar4` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | uint * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7f0340, 8) |
| call_arg | callee: (ram, 0x7f0990, 8) |
| global_write | addr: (register, 0x1c, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (register, 0x1c, 4) |
| global_write | addr: (register, 0x1c, 4) |
| call_arg | callee: (ram, 0x7f18b0, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x7f18b0, 8) |
| global_write | addr: (register, 0x1c, 4) |
| call_arg | callee: (ram, 0x7f0910, 8) |
| global_write | addr: (register, 0x1c, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (register, 0x1c, 4) |
| global_write | addr: (register, 0x1c, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x7f0340, 8) |
| call_arg | callee: (ram, 0x7f0990, 8) |
| global_write | addr: (register, 0x1c, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (register, 0x1c, 4) |
| global_write | addr: (register, 0x1c, 4) |

## Call Graph

```mermaid
flowchart LR
    FUN_007c51d0["FUN_007c51d0"]
    FUN_00532b4f_caller["FUN_00532b4f"]
    FUN_00532b4f_caller --> FUN_007c51d0
    FUN_007f0340_callee["FUN_007f0340"]
    FUN_007c51d0 -->|"call"| FUN_007f0340_callee
    FUN_007f0990_callee["FUN_007f0990"]
    FUN_007c51d0 -->|"call"| FUN_007f0990_callee
    FUN_007f18b0_callee["FUN_007f18b0"]
    FUN_007c51d0 -->|"call"| FUN_007f18b0_callee
    None_callee[""]
    FUN_007c51d0 --->|"indirect"| None_callee
    FUN_007f18b0_callee["FUN_007f18b0"]
    FUN_007c51d0 -->|"call"| FUN_007f18b0_callee
    FUN_007f0910_callee["FUN_007f0910"]
    FUN_007c51d0 -->|"call"| FUN_007f0910_callee
    FUN_007f0340_callee["FUN_007f0340"]
    FUN_007c51d0 -->|"call"| FUN_007f0340_callee
    FUN_007f0990_callee["FUN_007f0990"]
    FUN_007c51d0 -->|"call"| FUN_007f0990_callee
    FUN_007f18b0_callee["FUN_007f18b0"]
    FUN_007c51d0 -->|"call"| FUN_007f18b0_callee
    None_callee[""]
    FUN_007c51d0 --->|"indirect"| None_callee
    FUN_007f18b0_callee["FUN_007f18b0"]
    FUN_007c51d0 -->|"call"| FUN_007f18b0_callee
    FUN_007f0910_callee["FUN_007f0910"]
    FUN_007c51d0 -->|"call"| FUN_007f0910_callee
    FUN_007f18b0_callee["FUN_007f18b0"]
    FUN_007c51d0 -->|"call"| FUN_007f18b0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00532b4f` | `—` | `0x532b4f` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_007f0340` | `—` | `0x7f0340` | `0x7c5200` | No | No |  |
| `FUN_007f0990` | `—` | `0x7f0990` | `0x7c5211` | No | No |  |
| `FUN_007f18b0` | `—` | `0x7f18b0` | `0x7c5337` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x7c5522` | Yes | No |  |
| `FUN_007f18b0` | `—` | `0x7f18b0` | `0x7c553c` | No | No |  |
| `FUN_007f0910` | `—` | `0x7f0910` | `0x7c556f` | No | No |  |
| `FUN_007f0340` | `—` | `0x7f0340` | `0x7c572c` | No | No |  |
| `FUN_007f0990` | `—` | `0x7f0990` | `0x7c573d` | No | No |  |
| `FUN_007f18b0` | `—` | `0x7f18b0` | `0x7c586f` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x7c5a53` | Yes | No |  |
| `FUN_007f18b0` | `—` | `0x7f18b0` | `0x7c5a63` | No | No |  |
| `FUN_007f0910` | `—` | `0x7f0910` | `0x7c5a96` | No | No |  |
| `FUN_007f18b0` | `—` | `0x7f18b0` | `0x7c5acc` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x532b5b` | FUN_00532b4f | — | UNCONDITIONAL_CALL | Yes | Yes |
