# Function: `FUN_007e5520`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7e5520` |
| **Signature** | `undefined FUN_007e5520(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 77 | **Edges:** 113

```mermaid
flowchart TD
    BB0["Block 0\n0x7e5520\n0x7e5530"]
    BB1["Block 1\n0x7e5592\n0x7e5594"]
    BB2["Block 2\n0x7e5686\n0x7e568c"]
    BB3["Block 3\n0x7e5692\n0x7e5698"]
    BB4["Block 4\n0x7e569e\n0x7e56bc"]
    BB5["Block 5\n0x7e56bc\n0x7e56bc"]
    BB6["Block 6\n0x7e56be\n0x7e56e5"]
    BB7["Block 7\n0x7e56e7\n0x7e56e9"]
    BB8["Block 8\n0x7e56eb\n0x7e5701"]
    BB9["Block 9\n0x7e5704\n0x7e5711"]
    BB10["Block 10\n0x7e5726\n0x7e572c"]
    BB11["Block 11\n0x7e5713\n0x7e5722"]
    BB12["Block 12\n0x7e572e\n0x7e572e"]
    BB13["Block 13\n0x7e5730\n0x7e5742"]
    BB14["Block 14\n0x7e59d3\n0x7e59da"]
    BB15["Block 15\n0x7e5748\n0x7e5762"]
    BB16["Block 16\n0x7e559a\n0x7e55b8"]
    BB17["Block 17\n0x7e55b8\n0x7e55b8"]
    BB18["Block 18\n0x7e55ba\n0x7e55e1"]
    BB19["Block 19\n0x7e55e3\n0x7e55e5"]
    BB20["Block 20\n0x7e55e7\n0x7e55fd"]
    BB21["Block 21\n0x7e5600\n0x7e5610"]
    BB22["Block 22\n0x7e5620\n0x7e5623"]
    BB23["Block 23\n0x7e5612\n0x7e561c"]
    BB24["Block 24\n0x7e5625\n0x7e5625"]
    BB25["Block 25\n0x7e5627\n0x7e5639"]
    BB26["Block 26\n0x7e59d3\n0x7e59da"]
    BB27["Block 27\n0x7e563f\n0x7e5681"]
    BB28["Block 28\n0x7e5764\n0x7e5766"]
    BB29["Block 29\n0x7e576c\n0x7e5774"]
    BB30["Block 30\n0x7e5776\n0x7e577c"]
    BB31["Block 31\n0x7e577e\n0x7e5780"]
    BB32["Block 32\n0x7e5782\n0x7e5788"]
    BB33["Block 33\n0x7e57a0\n0x7e57b5"]
    BB34["Block 34\n0x7e578a\n0x7e579f"]
    BB35["Block 35\n0x7e59d3\n0x7e59da"]
    BB36["Block 36\n0x7e5532\n0x7e553d"]
    BB37["Block 37\n0x7e5540\n0x7e5577"]
    BB38["Block 38\n0x7e57b6\n0x7e57b9"]
    BB39["Block 39\n0x7e557d\n0x7e5587"]
    BB40["Block 40\n0x7e57bb\n0x7e57bb"]
    BB41["Block 41\n0x7e57bd\n0x7e57cf"]
    BB42["Block 42\n0x7e57d1\n0x7e57ef"]
    BB43["Block 43\n0x7e57f1\n0x7e57f9"]
    BB44["Block 44\n0x7e57fb\n0x7e5801"]
    BB45["Block 45\n0x7e5803\n0x7e5805"]
    BB46["Block 46\n0x7e5807\n0x7e580d"]
    BB47["Block 47\n0x7e582f\n0x7e584e"]
    BB48["Block 48\n0x7e580f\n0x7e582e"]
    BB49["Block 49\n0x7e584f\n0x7e585f"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB36
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB16
    BB2 -->|"branch false"| BB37
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB37
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB5
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB13
    BB10 -->|"branch true"| BB12
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB35
    BB15 -->|"fallthrough"| BB28
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB18
    BB18 -->|"fallthrough"| BB17
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB20
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"branch false"| BB23
    BB21 -->|"branch true"| BB22
    BB22 -->|"branch false"| BB25
    BB22 -->|"branch true"| BB24
    BB23 -->|"branch false"| BB25
    BB23 -->|"branch true"| BB24
    BB24 -->|"fallthrough"| BB25
    BB25 -->|"branch false"| BB27
    BB25 -->|"branch true"| BB35
    BB27 -->|"fallthrough"| BB28
    BB28 -->|"branch false"| BB29
    BB28 -->|"branch true"| BB35
    BB29 -->|"branch false"| BB30
    BB29 -->|"branch true"| BB31
    BB30 -->|"branch false"| BB34
    BB30 -->|"branch true"| BB31
    BB31 -->|"branch false"| BB32
    BB31 -->|"branch true"| BB33
    BB32 -->|"branch false"| BB34
    BB32 -->|"branch true"| BB33
    BB36 -->|"fallthrough"| BB37
    BB37 -->|"branch false"| BB39
    BB37 -->|"branch true"| BB38
    BB38 -->|"branch false"| BB41
    BB38 -->|"branch true"| BB40
    BB39 -->|"branch false"| BB41
    BB39 -->|"branch true"| BB40
    BB40 -->|"fallthrough"| BB41
    BB41 -->|"branch false"| BB49
    BB41 -->|"branch true"| BB42
    BB42 -->|"branch false"| BB49
    BB42 -->|"branch true"| BB43
    BB43 -->|"branch false"| BB44
    BB43 -->|"branch true"| BB45
    BB44 -->|"branch false"| BB48
    BB44 -->|"branch true"| BB45
    BB45 -->|"branch false"| BB46
    BB45 -->|"branch true"| BB47
    BB46 -->|"branch false"| BB48
    BB46 -->|"branch true"| BB47
    MORE["... 27 more blocks not shown"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7e5520 | 0x7e5530 | 0 | 2 |
| 1 | 0x7e5592 | 0x7e5594 | 1 | 2 |
| 2 | 0x7e5686 | 0x7e568c | 1 | 2 |
| 3 | 0x7e5692 | 0x7e5698 | 1 | 2 |
| 4 | 0x7e569e | 0x7e56bc | 1 | 1 |
| 5 | 0x7e56bc | 0x7e56bc | 2 | 2 |
| 6 | 0x7e56be | 0x7e56e5 | 1 | 1 |
| 7 | 0x7e56e7 | 0x7e56e9 | 1 | 2 |
| 8 | 0x7e56eb | 0x7e5701 | 1 | 1 |
| 9 | 0x7e5704 | 0x7e5711 | 2 | 2 |
| 10 | 0x7e5726 | 0x7e572c | 1 | 2 |
| 11 | 0x7e5713 | 0x7e5722 | 1 | 2 |
| 12 | 0x7e572e | 0x7e572e | 2 | 1 |
| 13 | 0x7e5730 | 0x7e5742 | 3 | 2 |
| 14 | 0x7e59d3 | 0x7e59da | 1 | 0 |
| 15 | 0x7e5748 | 0x7e5762 | 1 | 1 |
| 16 | 0x7e559a | 0x7e55b8 | 1 | 1 |
| 17 | 0x7e55b8 | 0x7e55b8 | 2 | 2 |
| 18 | 0x7e55ba | 0x7e55e1 | 1 | 1 |
| 19 | 0x7e55e3 | 0x7e55e5 | 1 | 2 |
| 20 | 0x7e55e7 | 0x7e55fd | 1 | 1 |
| 21 | 0x7e5600 | 0x7e5610 | 2 | 2 |
| 22 | 0x7e5620 | 0x7e5623 | 1 | 2 |
| 23 | 0x7e5612 | 0x7e561c | 1 | 2 |
| 24 | 0x7e5625 | 0x7e5625 | 2 | 1 |
| 25 | 0x7e5627 | 0x7e5639 | 3 | 2 |
| 26 | 0x7e59d3 | 0x7e59da | 1 | 0 |
| 27 | 0x7e563f | 0x7e5681 | 1 | 1 |
| 28 | 0x7e5764 | 0x7e5766 | 2 | 2 |
| 29 | 0x7e576c | 0x7e5774 | 1 | 2 |
| 30 | 0x7e5776 | 0x7e577c | 1 | 2 |
| 31 | 0x7e577e | 0x7e5780 | 2 | 2 |
| 32 | 0x7e5782 | 0x7e5788 | 1 | 2 |
| 33 | 0x7e57a0 | 0x7e57b5 | 2 | 0 |
| 34 | 0x7e578a | 0x7e579f | 2 | 0 |
| 35 | 0x7e59d3 | 0x7e59da | 1 | 0 |
| 36 | 0x7e5532 | 0x7e553d | 1 | 1 |
| 37 | 0x7e5540 | 0x7e5577 | 3 | 2 |
| 38 | 0x7e57b6 | 0x7e57b9 | 1 | 2 |
| 39 | 0x7e557d | 0x7e5587 | 1 | 2 |
| 40 | 0x7e57bb | 0x7e57bb | 2 | 1 |
| 41 | 0x7e57bd | 0x7e57cf | 3 | 2 |
| 42 | 0x7e57d1 | 0x7e57ef | 1 | 2 |
| 43 | 0x7e57f1 | 0x7e57f9 | 1 | 2 |
| 44 | 0x7e57fb | 0x7e5801 | 1 | 2 |
| 45 | 0x7e5803 | 0x7e5805 | 2 | 2 |
| 46 | 0x7e5807 | 0x7e580d | 1 | 2 |
| 47 | 0x7e582f | 0x7e584e | 2 | 0 |
| 48 | 0x7e580f | 0x7e582e | 2 | 0 |
| 49 | 0x7e584f | 0x7e585f | 2 | 1 |
| 50 | 0x7e585f | 0x7e585f | 2 | 2 |
| 51 | 0x7e5861 | 0x7e5867 | 1 | 1 |
| 52 | 0x7e5869 | 0x7e586e | 1 | 2 |
| 53 | 0x7e5870 | 0x7e5875 | 1 | 1 |
| 54 | 0x7e587a | 0x7e58d9 | 1 | 2 |
| 55 | 0x7e58e2 | 0x7e58e5 | 1 | 2 |
| 56 | 0x7e58ee | 0x7e58f1 | 1 | 2 |
| 57 | 0x7e58f6 | 0x7e58f6 | 2 | 2 |
| 58 | 0x7e58fa | 0x7e58fd | 1 | 2 |
| 59 | 0x7e5921 | 0x7e5924 | 1 | 2 |
| 60 | 0x7e5926 | 0x7e5935 | 1 | 1 |
| 61 | 0x7e58ff | 0x7e5902 | 1 | 2 |
| 62 | 0x7e58db | 0x7e58de | 1 | 2 |
| 63 | 0x7e5904 | 0x7e5904 | 3 | 1 |
| 64 | 0x7e5909 | 0x7e5920 | 2 | 0 |
| 65 | 0x7e5938 | 0x7e593e | 5 | 1 |
| 66 | 0x7e593e | 0x7e593e | 2 | 2 |
| 67 | 0x7e5940 | 0x7e5946 | 1 | 1 |
| 68 | 0x7e5948 | 0x7e5972 | 1 | 2 |
| 69 | 0x7e5974 | 0x7e597b | 2 | 1 |
| 70 | 0x7e597b | 0x7e597b | 2 | 2 |
| 71 | 0x7e597d | 0x7e5981 | 1 | 2 |
| 72 | 0x7e5983 | 0x7e5989 | 1 | 1 |
| 73 | 0x7e598b | 0x7e598f | 1 | 2 |
| 74 | 0x7e59db | 0x7e5a06 | 2 | 0 |
| 75 | 0x7e5991 | 0x7e5998 | 1 | 2 |
| 76 | 0x7e599a | 0x7e59da | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bStack_5` | local | 9 |
| `bStack_8` | local | 30 |
| `bVar14` | local | 3 |
| `bVar21` | local | 12 |
| `bVar3` | local | 1 |
| `bVar4` | local | 1 |
| `bVar5` | local | 1 |
| `bVar7` | local | 1 |
| `bVar8` | local | 1 |
| `bVar9` | local | 1 |
| `cVar10` | local | 6 |
| `cVar2` | local | 4 |
| `cVar6` | local | 1 |
| `iVar16` | local | 3 |
| `iVar19` | local | 3 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 44 |
| `pcVar1` | local | 2 |
| `pcVar15` | local | 1 |
| `pcVar17` | local | 13 |
| `pcVar18` | local | 2 |
| `uStack_6` | local | 9 |
| `uStack_7` | local | 9 |
| `uVar11` | local | 4 |
| `uVar12` | local | 4 |
| `uVar13` | local | 2 |
| `uVar20` | local | 6 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | int |
| parameter | param_1 | int |
| parameter | param_3 | char * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7d34f0, 8) |
| call_arg | callee: (ram, 0x7debd0, 8) |
| call_arg | callee: (ram, 0x7da850, 8) |
| call_arg | callee: (ram, 0x7d2e30, 8) |
| call_arg | callee: (ram, 0x7d3510, 8) |
| call_arg | callee: (ram, 0x7da850, 8) |
| call_arg | callee: (ram, 0x7d2e30, 8) |
| call_arg | callee: (ram, 0x7da850, 8) |
| call_arg | callee: (ram, 0x7d2e30, 8) |
| call_arg | callee: (ram, 0x7da850, 8) |
| call_arg | callee: (ram, 0x7d3510, 8) |
| call_arg | callee: (ram, 0x7da850, 8) |
| call_arg | callee: (ram, 0x7d2e30, 8) |
| call_arg | callee: (ram, 0x7da850, 8) |
| call_arg | callee: (ram, 0x7d2e30, 8) |
| call_arg | callee: (ram, 0x7da850, 8) |
| call_arg | callee: (ram, 0x7e19f0, 8) |
| call_arg | callee: (ram, 0x7d3620, 8) |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (ram, 0x7d3550, 8) |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (ram, 0x7da850, 8) |
| call_arg | callee: (ram, 0x7e19f0, 8) |
| call_arg | callee: (ram, 0x7d3620, 8) |
| call_arg | callee: (ram, 0x7dec70, 8) |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (ram, 0x7d3550, 8) |
| call_arg | callee: (ram, 0x7dec70, 8) |
| return | ['(const, 0x0, 4)'] |
| global_write | addr: (unique, 0x6c00, 4) |

## Call Graph

```mermaid
flowchart LR
    FUN_007e5520["FUN_007e5520"]
    FUN_007d43e0_caller["FUN_007d43e0"]
    FUN_007d43e0_caller --> FUN_007e5520
    FUN_007d3ab0_caller["FUN_007d3ab0"]
    FUN_007d3ab0_caller --> FUN_007e5520
    FUN_007d34f0_callee["FUN_007d34f0"]
    FUN_007e5520 -->|"call"| FUN_007d34f0_callee
    FUN_007debd0_callee["FUN_007debd0"]
    FUN_007e5520 -->|"call"| FUN_007debd0_callee
    FUN_007da850_callee["FUN_007da850"]
    FUN_007e5520 -->|"call"| FUN_007da850_callee
    FUN_007d2e30_callee["FUN_007d2e30"]
    FUN_007e5520 -->|"call"| FUN_007d2e30_callee
    FUN_007d3510_callee["FUN_007d3510"]
    FUN_007e5520 -->|"call"| FUN_007d3510_callee
    FUN_007da850_callee["FUN_007da850"]
    FUN_007e5520 -->|"call"| FUN_007da850_callee
    FUN_007d2e30_callee["FUN_007d2e30"]
    FUN_007e5520 -->|"call"| FUN_007d2e30_callee
    FUN_007da850_callee["FUN_007da850"]
    FUN_007e5520 -->|"call"| FUN_007da850_callee
    FUN_007d2e30_callee["FUN_007d2e30"]
    FUN_007e5520 -->|"call"| FUN_007d2e30_callee
    FUN_007da850_callee["FUN_007da850"]
    FUN_007e5520 -->|"call"| FUN_007da850_callee
    FUN_007d3510_callee["FUN_007d3510"]
    FUN_007e5520 -->|"call"| FUN_007d3510_callee
    FUN_007da850_callee["FUN_007da850"]
    FUN_007e5520 -->|"call"| FUN_007da850_callee
    FUN_007d2e30_callee["FUN_007d2e30"]
    FUN_007e5520 -->|"call"| FUN_007d2e30_callee
    FUN_007da850_callee["FUN_007da850"]
    FUN_007e5520 -->|"call"| FUN_007da850_callee
    FUN_007d2e30_callee["FUN_007d2e30"]
    FUN_007e5520 -->|"call"| FUN_007d2e30_callee
    FUN_007da850_callee["FUN_007da850"]
    FUN_007e5520 -->|"call"| FUN_007da850_callee
    FUN_007e19f0_callee["FUN_007e19f0"]
    FUN_007e5520 -->|"call"| FUN_007e19f0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_007d43e0` | `—` | `0x7d43e0` |
| `FUN_007d3ab0` | `—` | `0x7d3ab0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_007d34f0` | `—` | `0x7d34f0` | `0x7e5538` | No | No |  |
| `FUN_007debd0` | `—` | `0x7debd0` | `0x7e5549` | No | No |  |
| `FUN_007da850` | `—` | `0x7da850` | `0x7e5557` | No | No |  |
| `FUN_007d2e30` | `—` | `0x7d2e30` | `0x7e555f` | No | No |  |
| `FUN_007d3510` | `—` | `0x7d3510` | `0x7e55a0` | No | No |  |
| `FUN_007da850` | `—` | `0x7da850` | `0x7e55c9` | No | No |  |
| `FUN_007d2e30` | `—` | `0x7d2e30` | `0x7e55d1` | No | No |  |
| `FUN_007da850` | `—` | `0x7da850` | `0x7e55f0` | No | No |  |
| `FUN_007d2e30` | `—` | `0x7d2e30` | `0x7e55f8` | No | No |  |
| `FUN_007da850` | `—` | `0x7da850` | `0x7e562f` | No | No |  |
| `FUN_007d3510` | `—` | `0x7d3510` | `0x7e56a4` | No | No |  |
| `FUN_007da850` | `—` | `0x7da850` | `0x7e56cd` | No | No |  |
| `FUN_007d2e30` | `—` | `0x7d2e30` | `0x7e56d5` | No | No |  |
| `FUN_007da850` | `—` | `0x7da850` | `0x7e56f4` | No | No |  |
| `FUN_007d2e30` | `—` | `0x7d2e30` | `0x7e56fc` | No | No |  |
| `FUN_007da850` | `—` | `0x7da850` | `0x7e5738` | No | No |  |
| `FUN_007e19f0` | `—` | `0x7e19f0` | `0x7e574d` | No | No |  |
| `FUN_007d3620` | `—` | `0x7d3620` | `0x7e5790` | No | No |  |
| `FUN_007d3550` | `—` | `0x7d3550` | `0x7e57a6` | No | No |  |
| `FUN_007da850` | `—` | `0x7da850` | `0x7e57c5` | No | No |  |
| `FUN_007e19f0` | `—` | `0x7e19f0` | `0x7e57d6` | No | No |  |
| `FUN_007d3620` | `—` | `0x7d3620` | `0x7e5815` | No | No |  |
| `FUN_007dec70` | `—` | `0x7dec70` | `0x7e581f` | No | No |  |
| `FUN_007d3550` | `—` | `0x7d3550` | `0x7e5835` | No | No |  |
| `FUN_007dec70` | `—` | `0x7dec70` | `0x7e583f` | No | No |  |
| `FUN_007d3510` | `—` | `0x7d3510` | `0x7e590a` | No | No |  |
| `FUN_007dec70` | `—` | `0x7dec70` | `0x7e5911` | No | No |  |
| `FUN_007d3510` | `—` | `0x7d3510` | `0x7e592c` | No | No |  |
| `FUN_007debd0` | `—` | `0x7debd0` | `0x7e595e` | No | No |  |
| `FUN_007d1f60` | `—` | `0x7d1f60` | `0x7e59b9` | No | No |  |
| `FUN_007dec70` | `—` | `0x7dec70` | `0x7e59c0` | No | No |  |
| `FUN_007dec70` | `—` | `0x7dec70` | `0x7e59cb` | No | No |  |
| `FUN_007d3510` | `—` | `0x7d3510` | `0x7e59e1` | No | No |  |
| `FUN_007dec70` | `—` | `0x7dec70` | `0x7e59ec` | No | No |  |
| `FUN_007dec70` | `—` | `0x7dec70` | `0x7e59f7` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x7d3cb8` | FUN_007d3ab0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7d457a` | FUN_007d43e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
