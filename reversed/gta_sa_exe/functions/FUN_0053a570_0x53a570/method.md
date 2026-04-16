# Function: `FUN_0053a570`

| Property | Value |
| -------- | ----- |
| **Address** | `0x53a570` |
| **Signature** | `undefined FUN_0053a570(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 114 | **Edges:** 184

```mermaid
flowchart TD
    BB0["Block 0\n0x53a570\n0x53a598"]
    BB1["Block 1\n0x53a59a\n0x53a59c"]
    BB2["Block 2\n0x53a5a2\n0x53a5b5"]
    BB3["Block 3\n0x53a5b7\n0x53a5ba"]
    BB4["Block 4\n0x53a5be\n0x53a5c3"]
    BB5["Block 5\n0x53a5c9\n0x53a5ce"]
    BB6["Block 6\n0x53a5d5\n0x53a5d5"]
    BB7["Block 7\n0x53a5d0\n0x53a5d3"]
    BB8["Block 8\n0x53a5d8\n0x53a5f4"]
    BB9["Block 9\n0x53a68a\n0x53a68c"]
    BB10["Block 10\n0x53a692\n0x53a698"]
    BB11["Block 11\n0x53a6a9\n0x53a6ac"]
    BB12["Block 12\n0x53a6ae\n0x53a6f7"]
    BB13["Block 13\n0x53a6fc\n0x53a707"]
    BB14["Block 14\n0x53a709\n0x53a760"]
    BB15["Block 15\n0x53a5fa\n0x53a600"]
    BB16["Block 16\n0x53a606\n0x53a60f"]
    BB17["Block 17\n0x53a611\n0x53a614"]
    BB18["Block 18\n0x53a616\n0x53a61f"]
    BB19["Block 19\n0x53a622\n0x53a62b"]
    BB20["Block 20\n0x53a62d\n0x53a635"]
    BB21["Block 21\n0x53a660\n0x53a669"]
    BB22["Block 22\n0x53a66f\n0x53a678"]
    BB23["Block 23\n0x53a67e\n0x53a685"]
    BB24["Block 24\n0x53a637\n0x53a63d"]
    BB25["Block 25\n0x53a643\n0x53a64b"]
    BB26["Block 26\n0x53a651\n0x53a65b"]
    BB27["Block 27\n0x53a763\n0x53a768"]
    BB28["Block 28\n0x53a76a\n0x53a7af"]
    BB29["Block 29\n0x53a7b4\n0x53a7b9"]
    BB30["Block 30\n0x53a7bb\n0x53a7c2"]
    BB31["Block 31\n0x53a7c8\n0x53a7d6"]
    BB32["Block 32\n0x53a7dc\n0x53a7ee"]
    BB33["Block 33\n0x53a7f4\n0x53a807"]
    BB34["Block 34\n0x53a80d\n0x53a81f"]
    BB35["Block 35\n0x53a825\n0x53a88b"]
    BB36["Block 36\n0x53a88d\n0x53a8c0"]
    BB37["Block 37\n0x53a8c5\n0x53a8cc"]
    BB38["Block 38\n0x53a8d2\n0x53a8e0"]
    BB39["Block 39\n0x53a8e6\n0x53a8ee"]
    BB40["Block 40\n0x53a8f0\n0x53a908"]
    BB41["Block 41\n0x53a90e\n0x53a912"]
    BB42["Block 42\n0x53a918\n0x53a920"]
    BB43["Block 43\n0x53a926\n0x53a92c"]
    BB44["Block 44\n0x53a932\n0x53a937"]
    BB45["Block 45\n0x53a93e\n0x53a93e"]
    BB46["Block 46\n0x53a939\n0x53a93c"]
    BB47["Block 47\n0x53a941\n0x53a975"]
    BB48["Block 48\n0x53a97b\n0x53a982"]
    BB49["Block 49\n0x53a9e0\n0x53a9f8"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB29
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB8
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB15
    BB9 -->|"branch false"| BB27
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB27
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB27
    BB15 -->|"branch false"| BB16
    BB16 -->|"branch false"| BB17
    BB16 -->|"branch true"| BB18
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB18
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"branch false"| BB20
    BB19 -->|"branch true"| BB21
    BB20 -->|"branch false"| BB24
    BB20 -->|"branch true"| BB21
    BB21 -->|"branch false"| BB27
    BB21 -->|"branch true"| BB22
    BB22 -->|"branch false"| BB27
    BB22 -->|"branch true"| BB23
    BB23 -->|"fallthrough"| BB27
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
    BB30 -->|"branch false"| BB37
    BB30 -->|"branch true"| BB31
    BB31 -->|"branch false"| BB37
    BB31 -->|"branch true"| BB32
    BB32 -->|"branch false"| BB37
    BB32 -->|"branch true"| BB33
    BB33 -->|"branch false"| BB37
    BB33 -->|"branch true"| BB34
    BB34 -->|"branch false"| BB37
    BB34 -->|"branch true"| BB35
    BB35 -->|"branch false"| BB37
    BB35 -->|"branch true"| BB36
    BB36 -->|"fallthrough"| BB37
    BB37 -->|"branch true"| BB38
    BB38 -->|"branch true"| BB39
    BB39 -->|"fallthrough"| BB40
    BB40 -->|"branch true"| BB41
    BB41 -->|"branch true"| BB42
    BB42 -->|"branch true"| BB43
    BB43 -->|"branch true"| BB44
    BB44 -->|"branch false"| BB46
    BB44 -->|"branch true"| BB45
    BB45 -->|"fallthrough"| BB47
    BB46 -->|"fallthrough"| BB47
    BB47 -->|"branch true"| BB48
    BB48 -->|"branch false"| BB49
    MORE["... 64 more blocks not shown"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x53a570 | 0x53a598 | 0 | 2 |
| 1 | 0x53a59a | 0x53a59c | 1 | 1 |
| 2 | 0x53a5a2 | 0x53a5b5 | 2 | 2 |
| 3 | 0x53a5b7 | 0x53a5ba | 1 | 1 |
| 4 | 0x53a5be | 0x53a5c3 | 2 | 2 |
| 5 | 0x53a5c9 | 0x53a5ce | 1 | 2 |
| 6 | 0x53a5d5 | 0x53a5d5 | 1 | 1 |
| 7 | 0x53a5d0 | 0x53a5d3 | 1 | 1 |
| 8 | 0x53a5d8 | 0x53a5f4 | 2 | 2 |
| 9 | 0x53a68a | 0x53a68c | 1 | 2 |
| 10 | 0x53a692 | 0x53a698 | 1 | 2 |
| 11 | 0x53a6a9 | 0x53a6ac | 1 | 2 |
| 12 | 0x53a6ae | 0x53a6f7 | 1 | 1 |
| 13 | 0x53a6fc | 0x53a707 | 2 | 2 |
| 14 | 0x53a709 | 0x53a760 | 1 | 1 |
| 15 | 0x53a5fa | 0x53a600 | 1 | 2 |
| 16 | 0x53a606 | 0x53a60f | 1 | 2 |
| 17 | 0x53a611 | 0x53a614 | 1 | 2 |
| 18 | 0x53a616 | 0x53a61f | 2 | 1 |
| 19 | 0x53a622 | 0x53a62b | 2 | 2 |
| 20 | 0x53a62d | 0x53a635 | 1 | 2 |
| 21 | 0x53a660 | 0x53a669 | 2 | 2 |
| 22 | 0x53a66f | 0x53a678 | 1 | 2 |
| 23 | 0x53a67e | 0x53a685 | 1 | 1 |
| 24 | 0x53a637 | 0x53a63d | 1 | 2 |
| 25 | 0x53a643 | 0x53a64b | 1 | 2 |
| 26 | 0x53a651 | 0x53a65b | 1 | 1 |
| 27 | 0x53a763 | 0x53a768 | 9 | 2 |
| 28 | 0x53a76a | 0x53a7af | 1 | 1 |
| 29 | 0x53a7b4 | 0x53a7b9 | 3 | 2 |
| 30 | 0x53a7bb | 0x53a7c2 | 1 | 2 |
| 31 | 0x53a7c8 | 0x53a7d6 | 2 | 2 |
| 32 | 0x53a7dc | 0x53a7ee | 1 | 2 |
| 33 | 0x53a7f4 | 0x53a807 | 1 | 2 |
| 34 | 0x53a80d | 0x53a81f | 1 | 2 |
| 35 | 0x53a825 | 0x53a88b | 1 | 2 |
| 36 | 0x53a88d | 0x53a8c0 | 1 | 1 |
| 37 | 0x53a8c5 | 0x53a8cc | 7 | 2 |
| 38 | 0x53a8d2 | 0x53a8e0 | 1 | 2 |
| 39 | 0x53a8e6 | 0x53a8ee | 1 | 1 |
| 40 | 0x53a8f0 | 0x53a908 | 2 | 2 |
| 41 | 0x53a90e | 0x53a912 | 1 | 2 |
| 42 | 0x53a918 | 0x53a920 | 1 | 2 |
| 43 | 0x53a926 | 0x53a92c | 1 | 2 |
| 44 | 0x53a932 | 0x53a937 | 1 | 2 |
| 45 | 0x53a93e | 0x53a93e | 1 | 1 |
| 46 | 0x53a939 | 0x53a93c | 1 | 1 |
| 47 | 0x53a941 | 0x53a975 | 2 | 2 |
| 48 | 0x53a97b | 0x53a982 | 1 | 2 |
| 49 | 0x53a9e0 | 0x53a9f8 | 1 | 1 |
| 50 | 0x53a984 | 0x53a9de | 1 | 1 |
| 51 | 0x53a9fd | 0x53a9ff | 7 | 2 |
| 52 | 0x53aa05 | 0x53aa0c | 3 | 2 |
| 53 | 0x53aa12 | 0x53aa1d | 1 | 2 |
| 54 | 0x53aa23 | 0x53aa2b | 1 | 1 |
| 55 | 0x53aa30 | 0x53aa40 | 2 | 2 |
| 56 | 0x53aa42 | 0x53aa47 | 1 | 2 |
| 57 | 0x53aa49 | 0x53aa4e | 1 | 2 |
| 58 | 0x53aa55 | 0x53aa55 | 1 | 1 |
| 59 | 0x53aa50 | 0x53aa53 | 1 | 1 |
| 60 | 0x53aa58 | 0x53aa8c | 2 | 2 |
| 61 | 0x53aa8e | 0x53aaa2 | 1 | 1 |
| 62 | 0x53aaa7 | 0x53aaa9 | 4 | 2 |
| 63 | 0x53aaab | 0x53aab0 | 3 | 2 |
| 64 | 0x53aab6 | 0x53aabd | 1 | 2 |
| 65 | 0x53aac3 | 0x53aaca | 1 | 1 |
| 66 | 0x53aad0 | 0x53aad4 | 2 | 2 |
| 67 | 0x53aad6 | 0x53aad6 | 1 | 1 |
| 68 | 0x53aad7 | 0x53aada | 2 | 2 |
| 69 | 0x53aadc | 0x53aadc | 1 | 1 |
| 70 | 0x53aadd | 0x53aae1 | 2 | 2 |
| 71 | 0x53aae3 | 0x53aae3 | 1 | 1 |
| 72 | 0x53aae4 | 0x53aae8 | 2 | 2 |
| 73 | 0x53aaea | 0x53aaea | 1 | 1 |
| 74 | 0x53aaeb | 0x53aaef | 2 | 2 |
| 75 | 0x53aaf1 | 0x53aaf1 | 1 | 1 |
| 76 | 0x53aaf2 | 0x53aaf9 | 2 | 2 |
| 77 | 0x53aafb | 0x53aafb | 1 | 1 |
| 78 | 0x53aafc | 0x53ab03 | 2 | 2 |
| 79 | 0x53ab05 | 0x53ab05 | 1 | 1 |
| 80 | 0x53ab06 | 0x53ab0d | 2 | 2 |
| 81 | 0x53ab0f | 0x53ab0f | 1 | 1 |
| 82 | 0x53ab10 | 0x53ab17 | 2 | 2 |
| 83 | 0x53ab19 | 0x53ab19 | 1 | 1 |
| 84 | 0x53ab1a | 0x53ab21 | 2 | 2 |
| 85 | 0x53ab23 | 0x53ab23 | 1 | 1 |
| 86 | 0x53ab24 | 0x53ab2e | 2 | 2 |
| 87 | 0x53ab30 | 0x53ab33 | 1 | 2 |
| 88 | 0x53ab39 | 0x53ac1f | 1 | 1 |
| 89 | 0x53ac22 | 0x53ac30 | 4 | 2 |
| 90 | 0x53ac36 | 0x53ac3b | 1 | 2 |
| 91 | 0x53ac41 | 0x53ac48 | 1 | 2 |
| 92 | 0x53ac4e | 0x53ac83 | 1 | 2 |
| 93 | 0x53ac89 | 0x53ac8d | 1 | 2 |
| 94 | 0x53ac93 | 0x53ac95 | 1 | 2 |
| 95 | 0x53ac9b | 0x53acac | 1 | 2 |
| 96 | 0x53acb2 | 0x53acdc | 1 | 2 |
| 97 | 0x53ace2 | 0x53ad46 | 1 | 2 |
| 98 | 0x53ad48 | 0x53ad48 | 1 | 1 |
| 99 | 0x53ad4a | 0x53ad62 | 2 | 2 |
| 100 | 0x53ad64 | 0x53ad64 | 1 | 1 |
| 101 | 0x53ad66 | 0x53ad6d | 2 | 1 |
| 102 | 0x53ad72 | 0x53ad77 | 9 | 2 |
| 103 | 0x53ad79 | 0x53add5 | 1 | 1 |
| 104 | 0x53adda | 0x53ade3 | 2 | 2 |
| 105 | 0x53ade5 | 0x53adec | 1 | 2 |
| 106 | 0x53adf3 | 0x53adf3 | 1 | 1 |
| 107 | 0x53adee | 0x53adf1 | 1 | 1 |
| 108 | 0x53adf8 | 0x53ae26 | 2 | 2 |
| 109 | 0x53ae28 | 0x53ae2b | 2 | 2 |
| 110 | 0x53aebc | 0x53aecc | 1 | 2 |
| 111 | 0x53aed2 | 0x53aeff | 1 | 0 |
| 112 | 0x53a69c | 0x53a6a8 | 3 | 0 |
| 113 | 0x53ae31 | 0x53aebb | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar4` | local | 5 |
| `cVar5` | local | 3 |
| `extraout_ST0` | local | 1 |
| `fStack_10` | local | 66 |
| `fStack_14` | local | 66 |
| `fStack_18` | local | 66 |
| `fStack_1c` | local | 72 |
| `fStack_20` | local | 72 |
| `fStack_24` | local | 71 |
| `fVar15` | local | 1 |
| `fVar2` | local | 6 |
| `iVar13` | local | 4 |
| `iVar6` | local | 40 |
| `iVar7` | local | 9 |
| `in_ECX` | local | 1 |
| `pbVar11` | local | 3 |
| `pfVar1` | local | 1 |
| `pfVar8` | local | 15 |
| `piVar14` | local | 1 |
| `piVar3` | local | 2 |
| `puVar12` | local | 1 |
| `uVar10` | local | 7 |
| `uVar9` | local | 5 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x10000767, 4) |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| global_write | addr: (unique, 0x1000076b, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x10000783, 4) |
| global_write | addr: (unique, 0x10000787, 4) |
| global_write | addr: (unique, 0x100007bf, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x5df8f0, 8) |
| call_arg | callee: (ram, 0x5e0170, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x5393f0, 8) |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (ram, 0x6d7c90, 8) |
| call_arg | callee: (ram, 0x411990, 8) |
| call_arg | callee: (ram, 0x59c890, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x100007ab, 4) |
| global_write | addr: (unique, 0x100007af, 4) |
| call_arg | callee: (ram, 0x4aa660, 8) |
| call_arg | callee: (ram, 0x56e0d0, 8) |
| call_arg | callee: (ram, 0x56e210, 8) |
| call_arg | callee: (ram, 0x56e210, 8) |
| call_arg | callee: (ram, 0x56e210, 8) |
| call_arg | callee: (ram, 0x56e210, 8) |
| call_arg | callee: (ram, 0x40fe60, 8) |
| call_arg | callee: (ram, 0x56e210, 8) |
| call_arg | callee: (ram, 0x60a020, 8) |
| call_arg | callee: (ram, 0x56e210, 8) |

## Call Graph

```mermaid
flowchart LR
    FUN_0053a570["FUN_0053a570"]
    FUN_0053af00_caller["FUN_0053af00"]
    FUN_0053af00_caller --> FUN_0053a570
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_0053a570 -->|"call"| FUN_00821b40_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_0053a570 -->|"call"| FUN_00821b40_callee
    FUN_005df8f0_callee["FUN_005df8f0"]
    FUN_0053a570 -->|"call"| FUN_005df8f0_callee
    FUN_005e0170_callee["FUN_005e0170"]
    FUN_0053a570 -->|"call"| FUN_005e0170_callee
    FUN_005393f0_callee["FUN_005393f0"]
    FUN_0053a570 -->|"call"| FUN_005393f0_callee
    FUN_006d7c90_callee["FUN_006d7c90"]
    FUN_0053a570 -->|"call"| FUN_006d7c90_callee
    FUN_00411990_callee["FUN_00411990"]
    FUN_0053a570 -->|"call"| FUN_00411990_callee
    FUN_0059c890_callee["FUN_0059c890"]
    FUN_0053a570 -->|"call"| FUN_0059c890_callee
    FUN_004aa660_callee["FUN_004aa660"]
    FUN_0053a570 -->|"call"| FUN_004aa660_callee
    FUN_0056e0d0_callee["FUN_0056e0d0"]
    FUN_0053a570 -->|"call"| FUN_0056e0d0_callee
    FUN_0056e210_callee["FUN_0056e210"]
    FUN_0053a570 -->|"call"| FUN_0056e210_callee
    FUN_0056e210_callee["FUN_0056e210"]
    FUN_0053a570 -->|"call"| FUN_0056e210_callee
    FUN_0056e210_callee["FUN_0056e210"]
    FUN_0053a570 -->|"call"| FUN_0056e210_callee
    FUN_0056e210_callee["FUN_0056e210"]
    FUN_0053a570 -->|"call"| FUN_0056e210_callee
    FUN_0040fe60_callee["FUN_0040fe60"]
    FUN_0053a570 -->|"call"| FUN_0040fe60_callee
    FUN_0056e210_callee["FUN_0056e210"]
    FUN_0053a570 -->|"call"| FUN_0056e210_callee
    FUN_0060a020_callee["FUN_0060a020"]
    FUN_0053a570 -->|"call"| FUN_0060a020_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0053af00` | `—` | `0x53af00` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00821b40` | `—` | `0x821b40` | `0x53a5a5` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x53a5ae` | No | No |  |
| `FUN_005df8f0` | `—` | `0x5df8f0` | `0x53a662` | No | No |  |
| `FUN_005e0170` | `—` | `0x5e0170` | `0x53a671` | No | No |  |
| `FUN_005393f0` | `—` | `0x5393f0` | `0x53a69c` | No | No |  |
| `FUN_006d7c90` | `—` | `0x6d7c90` | `0x53a6f7` | No | No |  |
| `FUN_00411990` | `—` | `0x411990` | `0x53a73e` | No | No |  |
| `FUN_0059c890` | `—` | `0x59c890` | `0x53a749` | No | No |  |
| `FUN_004aa660` | `—` | `0x4aa660` | `0x53a7af` | No | No |  |
| `FUN_0056e0d0` | `—` | `0x56e0d0` | `0x53a7cc` | No | No |  |
| `FUN_0056e210` | `—` | `0x56e210` | `0x53a7de` | No | No |  |
| `FUN_0056e210` | `—` | `0x56e210` | `0x53a7f6` | No | No |  |
| `FUN_0056e210` | `—` | `0x56e210` | `0x53a80f` | No | No |  |
| `FUN_0056e210` | `—` | `0x56e210` | `0x53a827` | No | No |  |
| `FUN_0040fe60` | `—` | `0x40fe60` | `0x53a848` | No | No |  |
| `FUN_0056e210` | `—` | `0x56e210` | `0x53a88f` | No | No |  |
| `FUN_0060a020` | `—` | `0x60a020` | `0x53a899` | No | No |  |
| `FUN_0056e210` | `—` | `0x56e210` | `0x53a8b2` | No | No |  |
| `FUN_0053a050` | `—` | `0x53a050` | `0x53a8c0` | No | No |  |
| `_rand` | `—` | `0x821b1e` | `0x53a8c5` | No | No |  |
| `FUN_0056e210` | `—` | `0x56e210` | `0x53a986` | No | No |  |
| `FUN_0060a020` | `—` | `0x60a020` | `0x53a990` | No | No |  |
| `FUN_0056e210` | `—` | `0x56e210` | `0x53a9a9` | No | No |  |
| `FUN_0053a050` | `—` | `0x53a050` | `0x53a9b7` | No | No |  |
| `FUN_006d7bc0` | `—` | `0x6d7bc0` | `0x53a9ca` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x53a9d4` | Yes | No |  |
| `FUN_0053a050` | `—` | `0x53a050` | `0x53a9f8` | No | No |  |
| `_rand` | `—` | `0x821b1e` | `0x53aa05` | No | No |  |
| `FUN_005a1580` | `—` | `0x5a1580` | `0x53aaa2` | No | No |  |
| `_rand` | `—` | `0x821b1e` | `0x53aab6` | No | No |  |
| `_rand` | `—` | `0x821b1e` | `0x53ab39` | No | No |  |
| `_rand` | `—` | `0x821b1e` | `0x53ab50` | No | No |  |
| `FUN_0059c910` | `—` | `0x59c910` | `0x53ab8b` | No | No |  |
| `_rand` | `—` | `0x821b1e` | `0x53ab90` | No | No |  |
| `FUN_0053a450` | `—` | `0x53a450` | `0x53ac1a` | No | No |  |
| `_rand` | `—` | `0x821b1e` | `0x53ac41` | No | No |  |
| `_rand` | `—` | `0x821b1e` | `0x53ac4e` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x53ac6c` | No | No |  |
| `FUN_0040fe60` | `—` | `0x40fe60` | `0x53acc2` | No | No |  |
| `FUN_004082c0` | `—` | `0x4082c0` | `0x53accc` | No | No |  |
| `FUN_0040fe90` | `—` | `0x40fe90` | `0x53aced` | No | No |  |
| `FUN_0040fe90` | `—` | `0x40fe90` | `0x53ad01` | No | No |  |
| `FUN_0040fe30` | `—` | `0x40fe30` | `0x53ad0f` | No | No |  |
| `FUN_00539360` | `—` | `0x539360` | `0x53ad52` | No | No |  |
| `FUN_005393f0` | `—` | `0x5393f0` | `0x53ad6d` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x53ad7e` | No | No |  |
| `FUN_004aa6c0` | `—` | `0x4aa6c0` | `0x53add5` | No | No |  |
| `_rand` | `—` | `0x821b1e` | `0x53ae31` | No | No |  |
| `FUN_007000e0` | `—` | `0x7000e0` | `0x53aeac` | No | No |  |
| `FUN_00539360` | `—` | `0x539360` | `0x53aef3` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x53af37` | FUN_0053af00 | — | UNCONDITIONAL_CALL | Yes | Yes |
