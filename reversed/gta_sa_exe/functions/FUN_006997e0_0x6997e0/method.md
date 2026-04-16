# Function: `FUN_006997e0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6997e0` |
| **Signature** | `undefined FUN_006997e0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 89 | **Edges:** 137

```mermaid
flowchart TD
    BB0["Block 0\n0x6997e0\n0x6997f4"]
    BB1["Block 1\n0x6997fa\n0x6997fa"]
    BB2["Block 2\n0x699800\n0x699804"]
    BB3["Block 3\n0x699850\n0x699855"]
    BB4["Block 4\n0x699857\n0x69985c"]
    BB5["Block 5\n0x69985e\n0x69986c"]
    BB6["Block 6\n0x699871\n0x699882"]
    BB7["Block 7\n0x699806\n0x699807"]
    BB8["Block 8\n0x699819\n0x69981e"]
    BB9["Block 9\n0x699820\n0x69984c"]
    BB10["Block 10\n0x699809\n0x69980a"]
    BB11["Block 11\n0x699810\n0x699815"]
    BB12["Block 12\n0x699884\n0x69988d"]
    BB13["Block 13\n0x699892\n0x69989b"]
    BB14["Block 14\n0x6998a1\n0x6998af"]
    BB15["Block 15\n0x6999a7\n0x6999aa"]
    BB16["Block 16\n0x699a71\n0x699a77"]
    BB17["Block 17\n0x699a85\n0x699a85"]
    BB18["Block 18\n0x699a87\n0x699a97"]
    BB19["Block 19\n0x699a99\n0x699aa9"]
    BB20["Block 20\n0x699aab\n0x699aae"]
    BB21["Block 21\n0x699ab4\n0x699ab9"]
    BB22["Block 22\n0x699abb\n0x699abe"]
    BB23["Block 23\n0x699ac1\n0x699ac6"]
    BB24["Block 24\n0x699ac8\n0x699acb"]
    BB25["Block 25\n0x699ace\n0x699ad4"]
    BB26["Block 26\n0x699add\n0x699aeb"]
    BB27["Block 27\n0x699af1\n0x699b7c"]
    BB28["Block 28\n0x699b99\n0x699b99"]
    BB29["Block 29\n0x699b7e\n0x699b97"]
    BB30["Block 30\n0x699b9b\n0x699bc8"]
    BB31["Block 31\n0x699be5\n0x699be5"]
    BB32["Block 32\n0x699bca\n0x699be3"]
    BB33["Block 33\n0x699be7\n0x699c15"]
    BB34["Block 34\n0x699c34\n0x699c34"]
    BB35["Block 35\n0x699c17\n0x699c32"]
    BB36["Block 36\n0x699c38\n0x699c61"]
    BB37["Block 37\n0x699c63\n0x699c7a"]
    BB38["Block 38\n0x699c7c\n0x699c8c"]
    BB39["Block 39\n0x699c92\n0x699c97"]
    BB40["Block 40\n0x699c8e\n0x699c90"]
    BB41["Block 41\n0x699c9b\n0x699ca8"]
    BB42["Block 42\n0x699cb4\n0x699cb8"]
    BB43["Block 43\n0x699cbe\n0x699cce"]
    BB44["Block 44\n0x699cd0\n0x699cdd"]
    BB45["Block 45\n0x699cdf\n0x699cdf"]
    BB46["Block 46\n0x699ce4\n0x699ce9"]
    BB47["Block 47\n0x699ceb\n0x699ceb"]
    BB48["Block 48\n0x699cf0\n0x699d05"]
    BB49["Block 49\n0x699d05\n0x699d05"]
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB7
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB12
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB12
    BB6 -->|"branch true"| BB13
    BB7 -->|"branch false"| BB10
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB12
    BB9 -->|"branch false"| BB13
    BB9 -->|"branch true"| BB12
    BB10 -->|"branch false"| BB13
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB2
    BB14 -->|"branch false"| BB15
    BB15 -->|"branch false"| BB16
    BB16 -->|"branch true"| BB17
    BB17 -->|"branch false"| BB26
    BB17 -->|"branch true"| BB18
    BB18 -->|"branch false"| BB17
    BB18 -->|"branch true"| BB19
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB20
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"branch false"| BB23
    BB21 -->|"branch true"| BB22
    BB22 -->|"fallthrough"| BB23
    BB23 -->|"branch false"| BB25
    BB23 -->|"branch true"| BB24
    BB24 -->|"fallthrough"| BB25
    BB25 -->|"fallthrough"| BB17
    BB26 -->|"branch true"| BB27
    BB27 -->|"branch false"| BB29
    BB27 -->|"branch true"| BB28
    BB28 -->|"fallthrough"| BB30
    BB29 -->|"fallthrough"| BB30
    BB30 -->|"branch false"| BB32
    BB30 -->|"branch true"| BB31
    BB31 -->|"fallthrough"| BB33
    BB32 -->|"fallthrough"| BB33
    BB33 -->|"branch false"| BB34
    BB33 -->|"branch true"| BB35
    BB34 -->|"fallthrough"| BB36
    BB35 -->|"fallthrough"| BB36
    BB36 -->|"branch false"| BB38
    BB36 -->|"branch true"| BB37
    BB37 -->|"fallthrough"| BB38
    BB38 -->|"branch false"| BB40
    BB38 -->|"branch true"| BB39
    BB39 -->|"fallthrough"| BB41
    BB40 -->|"fallthrough"| BB41
    BB41 -->|"branch true"| BB42
    BB42 -->|"branch true"| BB43
    BB43 -->|"fallthrough"| BB44
    BB44 -->|"branch false"| BB46
    BB44 -->|"branch true"| BB45
    BB45 -->|"fallthrough"| BB46
    BB46 -->|"branch false"| BB48
    BB46 -->|"branch true"| BB47
    BB47 -->|"fallthrough"| BB48
    BB48 -->|"fallthrough"| BB49
    MORE["... 39 more blocks not shown"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6997e0 | 0x6997f4 | 0 | 2 |
| 1 | 0x6997fa | 0x6997fa | 1 | 1 |
| 2 | 0x699800 | 0x699804 | 2 | 2 |
| 3 | 0x699850 | 0x699855 | 1 | 2 |
| 4 | 0x699857 | 0x69985c | 1 | 2 |
| 5 | 0x69985e | 0x69986c | 1 | 1 |
| 6 | 0x699871 | 0x699882 | 2 | 2 |
| 7 | 0x699806 | 0x699807 | 1 | 2 |
| 8 | 0x699819 | 0x69981e | 1 | 2 |
| 9 | 0x699820 | 0x69984c | 1 | 2 |
| 10 | 0x699809 | 0x69980a | 1 | 2 |
| 11 | 0x699810 | 0x699815 | 1 | 2 |
| 12 | 0x699884 | 0x69988d | 5 | 1 |
| 13 | 0x699892 | 0x69989b | 5 | 2 |
| 14 | 0x6998a1 | 0x6998af | 1 | 2 |
| 15 | 0x6999a7 | 0x6999aa | 1 | 2 |
| 16 | 0x699a71 | 0x699a77 | 1 | 2 |
| 17 | 0x699a85 | 0x699a85 | 3 | 2 |
| 18 | 0x699a87 | 0x699a97 | 1 | 2 |
| 19 | 0x699a99 | 0x699aa9 | 1 | 2 |
| 20 | 0x699aab | 0x699aae | 1 | 1 |
| 21 | 0x699ab4 | 0x699ab9 | 2 | 2 |
| 22 | 0x699abb | 0x699abe | 1 | 1 |
| 23 | 0x699ac1 | 0x699ac6 | 2 | 2 |
| 24 | 0x699ac8 | 0x699acb | 1 | 1 |
| 25 | 0x699ace | 0x699ad4 | 2 | 1 |
| 26 | 0x699add | 0x699aeb | 1 | 2 |
| 27 | 0x699af1 | 0x699b7c | 1 | 2 |
| 28 | 0x699b99 | 0x699b99 | 1 | 1 |
| 29 | 0x699b7e | 0x699b97 | 1 | 1 |
| 30 | 0x699b9b | 0x699bc8 | 2 | 2 |
| 31 | 0x699be5 | 0x699be5 | 1 | 1 |
| 32 | 0x699bca | 0x699be3 | 1 | 1 |
| 33 | 0x699be7 | 0x699c15 | 2 | 2 |
| 34 | 0x699c34 | 0x699c34 | 1 | 1 |
| 35 | 0x699c17 | 0x699c32 | 1 | 1 |
| 36 | 0x699c38 | 0x699c61 | 2 | 2 |
| 37 | 0x699c63 | 0x699c7a | 1 | 1 |
| 38 | 0x699c7c | 0x699c8c | 2 | 2 |
| 39 | 0x699c92 | 0x699c97 | 1 | 1 |
| 40 | 0x699c8e | 0x699c90 | 1 | 1 |
| 41 | 0x699c9b | 0x699ca8 | 2 | 2 |
| 42 | 0x699cb4 | 0x699cb8 | 2 | 2 |
| 43 | 0x699cbe | 0x699cce | 1 | 1 |
| 44 | 0x699cd0 | 0x699cdd | 2 | 2 |
| 45 | 0x699cdf | 0x699cdf | 1 | 1 |
| 46 | 0x699ce4 | 0x699ce9 | 2 | 2 |
| 47 | 0x699ceb | 0x699ceb | 1 | 1 |
| 48 | 0x699cf0 | 0x699d05 | 2 | 1 |
| 49 | 0x699d05 | 0x699d05 | 2 | 2 |
| 50 | 0x699d07 | 0x699d0d | 1 | 2 |
| 51 | 0x699d0f | 0x699d1e | 1 | 2 |
| 52 | 0x699d20 | 0x699d2d | 1 | 2 |
| 53 | 0x699d63 | 0x699d75 | 1 | 2 |
| 54 | 0x699d7b | 0x699d7b | 1 | 1 |
| 55 | 0x699d77 | 0x699d79 | 1 | 1 |
| 56 | 0x699d7d | 0x699d95 | 2 | 2 |
| 57 | 0x699d97 | 0x699da6 | 1 | 0 |
| 58 | 0x699d9f | 0x699da6 | 1 | 0 |
| 59 | 0x699d36 | 0x699d3b | 3 | 1 |
| 60 | 0x699d3d | 0x699d44 | 1 | 2 |
| 61 | 0x699d46 | 0x699d55 | 2 | 2 |
| 62 | 0x699d5b | 0x699d62 | 1 | 0 |
| 63 | 0x6999b0 | 0x6999be | 1 | 2 |
| 64 | 0x6999c4 | 0x6999cc | 1 | 1 |
| 65 | 0x6999d0 | 0x6999e4 | 2 | 2 |
| 66 | 0x6999e6 | 0x6999ea | 1 | 2 |
| 67 | 0x6999ec | 0x6999fd | 1 | 2 |
| 68 | 0x6999ff | 0x699a08 | 1 | 2 |
| 69 | 0x699a0a | 0x699a12 | 1 | 2 |
| 70 | 0x699a14 | 0x699a14 | 1 | 1 |
| 71 | 0x699a17 | 0x699a4b | 2 | 2 |
| 72 | 0x699a4d | 0x699a5e | 1 | 1 |
| 73 | 0x699a61 | 0x699a63 | 6 | 2 |
| 74 | 0x699a69 | 0x699a70 | 1 | 0 |
| 75 | 0x6998b5 | 0x6998c3 | 1 | 2 |
| 76 | 0x6998c9 | 0x6998d1 | 1 | 1 |
| 77 | 0x6998d7 | 0x6998e7 | 2 | 2 |
| 78 | 0x6998ed | 0x6998f5 | 1 | 2 |
| 79 | 0x6998fb | 0x699903 | 1 | 2 |
| 80 | 0x699909 | 0x699935 | 1 | 2 |
| 81 | 0x699937 | 0x69993e | 1 | 2 |
| 82 | 0x699940 | 0x699948 | 1 | 2 |
| 83 | 0x69994a | 0x69994a | 1 | 1 |
| 84 | 0x69994d | 0x699981 | 2 | 2 |
| 85 | 0x699983 | 0x699994 | 1 | 1 |
| 86 | 0x699997 | 0x699999 | 7 | 2 |
| 87 | 0x69999f | 0x6999a6 | 1 | 0 |
| 88 | 0x699d9f | 0x699da6 | 6 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar6` | local | 5 |
| `fVar1` | local | 5 |
| `fVar2` | local | 1 |
| `fVar3` | local | 1 |
| `fVar4` | local | 1 |
| `iStack_2c` | local | 3 |
| `iVar15` | local | 10 |
| `iVar17` | local | 21 |
| `iVar19` | local | 3 |
| `pcVar18` | local | 4 |
| `pfVar7` | local | 2 |
| `pfVar8` | local | 8 |
| `piVar11` | local | 7 |
| `piVar5` | local | 1 |
| `sVar14` | local | 11 |
| `uStack_28` | local | 5 |
| `uVar10` | local | 3 |
| `uVar12` | local | 1 |
| `uVar13` | local | 3 |
| `uVar16` | local | 3 |
| `uVar9` | local | 3 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x54f560, 8) |
| call_arg | callee: (ram, 0x54f1b0, 8) |
| global_write | addr: (register, 0x18, 4) |
| call_arg | callee: (ram, 0x56e010, 8) |
| call_arg | callee: (ram, 0x698f30, 8) |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (ram, 0x5a1b60, 8) |
| call_arg | callee: (ram, 0x56e010, 8) |
| call_arg | callee: (ram, 0x698f30, 8) |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (ram, 0x699230, 8) |
| call_arg | callee: (ram, 0x698740, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x5523d0, 8) |
| call_arg | callee: (ram, 0x56e0d0, 8) |
| call_arg | callee: (ram, 0x56e010, 8) |
| call_arg | callee: (ram, 0x56e010, 8) |
| call_arg | callee: (ram, 0x56e010, 8) |
| call_arg | callee: (ram, 0x56e010, 8) |
| call_arg | callee: (ram, 0x8219f0, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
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
    FUN_006997e0["FUN_006997e0"]
    FUN_0053bee0_caller["FUN_0053bee0"]
    FUN_0053bee0_caller --> FUN_006997e0
    FUN_0054f560_callee["FUN_0054f560"]
    FUN_006997e0 -->|"call"| FUN_0054f560_callee
    FUN_0054f1b0_callee["FUN_0054f1b0"]
    FUN_006997e0 -->|"call"| FUN_0054f1b0_callee
    FUN_0056e010_callee["FUN_0056e010"]
    FUN_006997e0 -->|"call"| FUN_0056e010_callee
    FUN_00698f30_callee["FUN_00698f30"]
    FUN_006997e0 -->|"call"| FUN_00698f30_callee
    FUN_005a1b60_callee["FUN_005a1b60"]
    FUN_006997e0 -->|"call"| FUN_005a1b60_callee
    FUN_0056e010_callee["FUN_0056e010"]
    FUN_006997e0 -->|"call"| FUN_0056e010_callee
    FUN_00698f30_callee["FUN_00698f30"]
    FUN_006997e0 -->|"call"| FUN_00698f30_callee
    FUN_00699230_callee["FUN_00699230"]
    FUN_006997e0 -->|"call"| FUN_00699230_callee
    FUN_00698740_callee["FUN_00698740"]
    FUN_006997e0 -->|"call"| FUN_00698740_callee
    FUN_005523d0_callee["FUN_005523d0"]
    FUN_006997e0 -->|"call"| FUN_005523d0_callee
    FUN_0056e0d0_callee["FUN_0056e0d0"]
    FUN_006997e0 -->|"call"| FUN_0056e0d0_callee
    FUN_0056e010_callee["FUN_0056e010"]
    FUN_006997e0 -->|"call"| FUN_0056e010_callee
    FUN_0056e010_callee["FUN_0056e010"]
    FUN_006997e0 -->|"call"| FUN_0056e010_callee
    FUN_0056e010_callee["FUN_0056e010"]
    FUN_006997e0 -->|"call"| FUN_0056e010_callee
    FUN_0056e010_callee["FUN_0056e010"]
    FUN_006997e0 -->|"call"| FUN_0056e010_callee
    FUN_008219f0_callee["FUN_008219f0"]
    FUN_006997e0 -->|"call"| FUN_008219f0_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_006997e0 -->|"call"| FUN_00821b40_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0053bee0` | `—` | `0x53bee0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0054f560` | `—` | `0x54f560` | `0x699860` | No | No |  |
| `FUN_0054f1b0` | `—` | `0x54f1b0` | `0x69986c` | No | No |  |
| `FUN_0056e010` | `—` | `0x56e010` | `0x699954` | No | No |  |
| `FUN_00698f30` | `—` | `0x698f30` | `0x69998f` | No | No |  |
| `FUN_005a1b60` | `—` | `0x5a1b60` | `0x699a01` | No | No |  |
| `FUN_0056e010` | `—` | `0x56e010` | `0x699a1e` | No | No |  |
| `FUN_00698f30` | `—` | `0x698f30` | `0x699a59` | No | No |  |
| `FUN_00699230` | `—` | `0x699230` | `0x699a8d` | No | No |  |
| `FUN_00698740` | `—` | `0x698740` | `0x699a9a` | No | No |  |
| `FUN_005523d0` | `—` | `0x5523d0` | `0x699acf` | No | No |  |
| `FUN_0056e0d0` | `—` | `0x56e0d0` | `0x699ae1` | No | No |  |
| `FUN_0056e010` | `—` | `0x56e010` | `0x699af8` | No | No |  |
| `FUN_0056e010` | `—` | `0x56e010` | `0x699b10` | No | No |  |
| `FUN_0056e010` | `—` | `0x56e010` | `0x699b29` | No | No |  |
| `FUN_0056e010` | `—` | `0x56e010` | `0x699b41` | No | No |  |
| `FUN_008219f0` | `—` | `0x8219f0` | `0x699b6d` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x699b75` | No | No |  |
| `FUN_008219f0` | `—` | `0x8219f0` | `0x699b88` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x699b90` | No | No |  |
| `FUN_008219f0` | `—` | `0x8219f0` | `0x699bb9` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x699bc1` | No | No |  |
| `FUN_008219f0` | `—` | `0x8219f0` | `0x699bd4` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x699bdc` | No | No |  |
| `FUN_008219f0` | `—` | `0x8219f0` | `0x699c01` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x699c09` | No | No |  |
| `FUN_008219f0` | `—` | `0x8219f0` | `0x699c21` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x699c29` | No | No |  |
| `FUN_008219f0` | `—` | `0x8219f0` | `0x699c52` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x699c5a` | No | No |  |
| `FUN_008219f0` | `—` | `0x8219f0` | `0x699c6d` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x699c75` | No | No |  |
| `thunk_FUN_00408258` | `—` | `0x563470` | `0x699c92` | No | Yes | FUN_00408258 |
| `FUN_00699230` | `—` | `0x699230` | `0x699d14` | No | No |  |
| `FUN_005521d0` | `—` | `0x5521d0` | `0x699d26` | No | No |  |
| `FUN_00699120` | `—` | `0x699120` | `0x699d64` | No | No |  |
| `FUN_005523c0` | `—` | `0x5523c0` | `0x699d6b` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x53bf4e` | FUN_0053bee0 | — | UNCONDITIONAL_CALL | Yes | Yes |
