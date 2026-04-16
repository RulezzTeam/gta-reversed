# Function: `FUN_006ae0d0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6ae0d0` |
| **Signature** | `undefined FUN_006ae0d0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 112 | **Edges:** 170

```mermaid
flowchart TD
    BB0["Block 0\n0x6ae0d0\n0x6ae0ef"]
    BB1["Block 1\n0x6ae0ef\n0x6ae0ef"]
    BB2["Block 2\n0x6ae828\n0x6ae830"]
    BB3["Block 3\n0x6ae100\n0x6ae113"]
    BB4["Block 4\n0x6ae119\n0x6ae125"]
    BB5["Block 5\n0x6ae127\n0x6ae127"]
    BB6["Block 6\n0x6ae12a\n0x6ae132"]
    BB7["Block 7\n0x6ae134\n0x6ae134"]
    BB8["Block 8\n0x6ae137\n0x6ae149"]
    BB9["Block 9\n0x6ae164\n0x6ae166"]
    BB10["Block 10\n0x6ae168\n0x6ae168"]
    BB11["Block 11\n0x6ae16b\n0x6ae170"]
    BB12["Block 12\n0x6ae172\n0x6ae172"]
    BB13["Block 13\n0x6ae175\n0x6ae177"]
    BB14["Block 14\n0x6ae14b\n0x6ae14d"]
    BB15["Block 15\n0x6ae14f\n0x6ae14f"]
    BB16["Block 16\n0x6ae152\n0x6ae157"]
    BB17["Block 17\n0x6ae159\n0x6ae159"]
    BB18["Block 18\n0x6ae15c\n0x6ae162"]
    BB19["Block 19\n0x6ae179\n0x6ae184"]
    BB20["Block 20\n0x6ae18a\n0x6ae18f"]
    BB21["Block 21\n0x6ae191\n0x6ae191"]
    BB22["Block 22\n0x6ae194\n0x6ae199"]
    BB23["Block 23\n0x6ae19b\n0x6ae19b"]
    BB24["Block 24\n0x6ae19e\n0x6ae1af"]
    BB25["Block 25\n0x6ae1d1\n0x6ae1d3"]
    BB26["Block 26\n0x6ae1da\n0x6ae1da"]
    BB27["Block 27\n0x6ae1d5\n0x6ae1d8"]
    BB28["Block 28\n0x6ae1dd\n0x6ae1e2"]
    BB29["Block 29\n0x6ae1e4\n0x6ae1e4"]
    BB30["Block 30\n0x6ae1e7\n0x6ae1ea"]
    BB31["Block 31\n0x6ae1b1\n0x6ae1b3"]
    BB32["Block 32\n0x6ae1ba\n0x6ae1ba"]
    BB33["Block 33\n0x6ae1b5\n0x6ae1b8"]
    BB34["Block 34\n0x6ae1bd\n0x6ae1c2"]
    BB35["Block 35\n0x6ae1c4\n0x6ae1c4"]
    BB36["Block 36\n0x6ae1c7\n0x6ae1cf"]
    BB37["Block 37\n0x6ae1ed\n0x6ae1f8"]
    BB38["Block 38\n0x6ae1fe\n0x6ae206"]
    BB39["Block 39\n0x6ae210\n0x6ae213"]
    BB40["Block 40\n0x6ae215\n0x6ae217"]
    BB41["Block 41\n0x6ae208\n0x6ae20e"]
    BB42["Block 42\n0x6ae21b\n0x6ae23a"]
    BB43["Block 43\n0x6ae240\n0x6ae242"]
    BB44["Block 44\n0x6ae582\n0x6ae588"]
    BB45["Block 45\n0x6ae58e\n0x6ae596"]
    BB46["Block 46\n0x6ae5a0\n0x6ae5a9"]
    BB47["Block 47\n0x6ae5af\n0x6ae5c1"]
    BB48["Block 48\n0x6ae5c7\n0x6ae5cc"]
    BB49["Block 49\n0x6ae60a\n0x6ae63d"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB1
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB14
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"fallthrough"| BB19
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"branch false"| BB20
    BB19 -->|"branch true"| BB1
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB21
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"branch false"| BB24
    BB22 -->|"branch true"| BB23
    BB23 -->|"fallthrough"| BB24
    BB24 -->|"branch false"| BB31
    BB24 -->|"branch true"| BB25
    BB25 -->|"branch false"| BB27
    BB25 -->|"branch true"| BB26
    BB26 -->|"fallthrough"| BB28
    BB27 -->|"fallthrough"| BB28
    BB28 -->|"branch false"| BB30
    BB28 -->|"branch true"| BB29
    BB29 -->|"fallthrough"| BB30
    BB30 -->|"fallthrough"| BB37
    BB31 -->|"branch false"| BB33
    BB31 -->|"branch true"| BB32
    BB32 -->|"fallthrough"| BB34
    BB33 -->|"fallthrough"| BB34
    BB34 -->|"branch false"| BB36
    BB34 -->|"branch true"| BB35
    BB35 -->|"fallthrough"| BB36
    BB36 -->|"fallthrough"| BB37
    BB37 -->|"branch false"| BB38
    BB37 -->|"branch true"| BB1
    BB38 -->|"branch false"| BB39
    BB38 -->|"branch true"| BB41
    BB39 -->|"branch false"| BB42
    BB39 -->|"branch true"| BB40
    BB40 -->|"fallthrough"| BB42
    BB41 -->|"fallthrough"| BB42
    BB42 -->|"branch false"| BB43
    BB42 -->|"branch true"| BB1
    BB43 -->|"branch false"| BB44
    BB44 -->|"branch false"| BB1
    BB44 -->|"branch true"| BB45
    BB45 -->|"fallthrough"| BB46
    BB46 -->|"branch true"| BB47
    BB47 -->|"branch true"| BB48
    BB48 -->|"branch true"| BB49
    MORE["... 62 more blocks not shown"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6ae0d0 | 0x6ae0ef | 0 | 1 |
| 1 | 0x6ae0ef | 0x6ae0ef | 8 | 2 |
| 2 | 0x6ae828 | 0x6ae830 | 1 | 0 |
| 3 | 0x6ae100 | 0x6ae113 | 1 | 2 |
| 4 | 0x6ae119 | 0x6ae125 | 1 | 2 |
| 5 | 0x6ae127 | 0x6ae127 | 1 | 1 |
| 6 | 0x6ae12a | 0x6ae132 | 2 | 2 |
| 7 | 0x6ae134 | 0x6ae134 | 1 | 1 |
| 8 | 0x6ae137 | 0x6ae149 | 2 | 2 |
| 9 | 0x6ae164 | 0x6ae166 | 1 | 2 |
| 10 | 0x6ae168 | 0x6ae168 | 1 | 1 |
| 11 | 0x6ae16b | 0x6ae170 | 2 | 2 |
| 12 | 0x6ae172 | 0x6ae172 | 1 | 1 |
| 13 | 0x6ae175 | 0x6ae177 | 2 | 1 |
| 14 | 0x6ae14b | 0x6ae14d | 1 | 2 |
| 15 | 0x6ae14f | 0x6ae14f | 1 | 1 |
| 16 | 0x6ae152 | 0x6ae157 | 2 | 2 |
| 17 | 0x6ae159 | 0x6ae159 | 1 | 1 |
| 18 | 0x6ae15c | 0x6ae162 | 2 | 1 |
| 19 | 0x6ae179 | 0x6ae184 | 2 | 2 |
| 20 | 0x6ae18a | 0x6ae18f | 1 | 2 |
| 21 | 0x6ae191 | 0x6ae191 | 1 | 1 |
| 22 | 0x6ae194 | 0x6ae199 | 2 | 2 |
| 23 | 0x6ae19b | 0x6ae19b | 1 | 1 |
| 24 | 0x6ae19e | 0x6ae1af | 2 | 2 |
| 25 | 0x6ae1d1 | 0x6ae1d3 | 1 | 2 |
| 26 | 0x6ae1da | 0x6ae1da | 1 | 1 |
| 27 | 0x6ae1d5 | 0x6ae1d8 | 1 | 1 |
| 28 | 0x6ae1dd | 0x6ae1e2 | 2 | 2 |
| 29 | 0x6ae1e4 | 0x6ae1e4 | 1 | 1 |
| 30 | 0x6ae1e7 | 0x6ae1ea | 2 | 1 |
| 31 | 0x6ae1b1 | 0x6ae1b3 | 1 | 2 |
| 32 | 0x6ae1ba | 0x6ae1ba | 1 | 1 |
| 33 | 0x6ae1b5 | 0x6ae1b8 | 1 | 1 |
| 34 | 0x6ae1bd | 0x6ae1c2 | 2 | 2 |
| 35 | 0x6ae1c4 | 0x6ae1c4 | 1 | 1 |
| 36 | 0x6ae1c7 | 0x6ae1cf | 2 | 1 |
| 37 | 0x6ae1ed | 0x6ae1f8 | 2 | 2 |
| 38 | 0x6ae1fe | 0x6ae206 | 1 | 2 |
| 39 | 0x6ae210 | 0x6ae213 | 1 | 2 |
| 40 | 0x6ae215 | 0x6ae217 | 1 | 1 |
| 41 | 0x6ae208 | 0x6ae20e | 1 | 1 |
| 42 | 0x6ae21b | 0x6ae23a | 3 | 2 |
| 43 | 0x6ae240 | 0x6ae242 | 1 | 2 |
| 44 | 0x6ae582 | 0x6ae588 | 1 | 2 |
| 45 | 0x6ae58e | 0x6ae596 | 1 | 1 |
| 46 | 0x6ae5a0 | 0x6ae5a9 | 2 | 2 |
| 47 | 0x6ae5af | 0x6ae5c1 | 1 | 2 |
| 48 | 0x6ae5c7 | 0x6ae5cc | 1 | 2 |
| 49 | 0x6ae60a | 0x6ae63d | 1 | 1 |
| 50 | 0x6ae5ce | 0x6ae5cf | 1 | 2 |
| 51 | 0x6ae5d1 | 0x6ae608 | 1 | 1 |
| 52 | 0x6ae641 | 0x6ae649 | 2 | 1 |
| 53 | 0x6ae64d | 0x6ae682 | 2 | 2 |
| 54 | 0x6ae684 | 0x6ae684 | 1 | 1 |
| 55 | 0x6ae687 | 0x6ae69c | 2 | 2 |
| 56 | 0x6ae6b0 | 0x6ae6b2 | 1 | 2 |
| 57 | 0x6ae6b4 | 0x6ae6b4 | 1 | 1 |
| 58 | 0x6ae6b7 | 0x6ae6bb | 2 | 1 |
| 59 | 0x6ae69e | 0x6ae6a0 | 1 | 2 |
| 60 | 0x6ae6a2 | 0x6ae6a2 | 1 | 1 |
| 61 | 0x6ae6a5 | 0x6ae6ae | 2 | 1 |
| 62 | 0x6ae6be | 0x6ae6c9 | 2 | 2 |
| 63 | 0x6ae6cf | 0x6ae6d1 | 1 | 2 |
| 64 | 0x6ae6d8 | 0x6ae708 | 1 | 1 |
| 65 | 0x6ae6d3 | 0x6ae702 | 1 | 1 |
| 66 | 0x6ae70b | 0x6ae736 | 2 | 2 |
| 67 | 0x6ae73c | 0x6ae747 | 1 | 2 |
| 68 | 0x6ae749 | 0x6ae75b | 1 | 1 |
| 69 | 0x6ae760 | 0x6ae771 | 2 | 2 |
| 70 | 0x6ae777 | 0x6ae78f | 1 | 2 |
| 71 | 0x6ae79b | 0x6ae7a3 | 1 | 1 |
| 72 | 0x6ae791 | 0x6ae7a5 | 1 | 1 |
| 73 | 0x6ae7a8 | 0x6ae7e8 | 2 | 2 |
| 74 | 0x6ae7ea | 0x6ae7ff | 1 | 1 |
| 75 | 0x6ae80c | 0x6ae810 | 7 | 2 |
| 76 | 0x6ae248 | 0x6ae24e | 1 | 1 |
| 77 | 0x6ae250 | 0x6ae259 | 2 | 2 |
| 78 | 0x6ae25f | 0x6ae271 | 1 | 2 |
| 79 | 0x6ae277 | 0x6ae280 | 1 | 5 |
| 80 | 0x6ae32e | 0x6ae358 | 1 | 1 |
| 81 | 0x6ae2fe | 0x6ae32c | 1 | 1 |
| 82 | 0x6ae2ca | 0x6ae2fc | 1 | 1 |
| 83 | 0x6ae35c | 0x6ae364 | 3 | 1 |
| 84 | 0x6ae287 | 0x6ae2c5 | 1 | 1 |
| 85 | 0x6ae368 | 0x6ae39d | 3 | 2 |
| 86 | 0x6ae39f | 0x6ae39f | 1 | 1 |
| 87 | 0x6ae3a2 | 0x6ae3b7 | 2 | 2 |
| 88 | 0x6ae3cb | 0x6ae3cd | 1 | 2 |
| 89 | 0x6ae3cf | 0x6ae3cf | 1 | 1 |
| 90 | 0x6ae3d2 | 0x6ae3d6 | 2 | 1 |
| 91 | 0x6ae3b9 | 0x6ae3bb | 1 | 2 |
| 92 | 0x6ae3bd | 0x6ae3bd | 1 | 1 |
| 93 | 0x6ae3c0 | 0x6ae3c9 | 2 | 1 |
| 94 | 0x6ae3d9 | 0x6ae3e4 | 2 | 2 |
| 95 | 0x6ae3ea | 0x6ae3ec | 1 | 2 |
| 96 | 0x6ae3f3 | 0x6ae423 | 1 | 1 |
| 97 | 0x6ae3ee | 0x6ae41d | 1 | 1 |
| 98 | 0x6ae426 | 0x6ae451 | 2 | 2 |
| 99 | 0x6ae457 | 0x6ae45e | 1 | 2 |
| 100 | 0x6ae460 | 0x6ae472 | 1 | 1 |
| 101 | 0x6ae477 | 0x6ae488 | 2 | 2 |
| 102 | 0x6ae48e | 0x6ae4ab | 1 | 2 |
| 103 | 0x6ae4ad | 0x6ae4af | 1 | 1 |
| 104 | 0x6ae4b5 | 0x6ae4e3 | 2 | 2 |
| 105 | 0x6ae4e5 | 0x6ae4e7 | 1 | 1 |
| 106 | 0x6ae4ed | 0x6ae4f5 | 2 | 2 |
| 107 | 0x6ae501 | 0x6ae509 | 1 | 1 |
| 108 | 0x6ae4f7 | 0x6ae50b | 1 | 1 |
| 109 | 0x6ae50e | 0x6ae553 | 2 | 2 |
| 110 | 0x6ae555 | 0x6ae56a | 1 | 1 |
| 111 | 0x6ae573 | 0x6ae577 | 7 | 2 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar5` | local | 2 |
| `fStack_20` | local | 27 |
| `fStack_24` | local | 27 |
| `fStack_2c` | local | 27 |
| `fStack_30` | local | 27 |
| `fStack_38` | local | 27 |
| `fStack_44` | local | 26 |
| `fStack_48` | local | 26 |
| `fStack_50` | local | 27 |
| `fStack_5c` | local | 27 |
| `fStack_60` | local | 27 |
| `fStack_6c` | local | 34 |
| `fStack_70` | local | 32 |
| `fVar1` | local | 8 |
| `fVar2` | local | 2 |
| `fVar3` | local | 2 |
| `fVar4` | local | 12 |
| `iStack_80` | local | 6 |
| `iVar10` | local | 27 |
| `iVar11` | local | 5 |
| `iVar12` | local | 7 |
| `iVar6` | local | 3 |
| `iVar8` | local | 11 |
| `iVar9` | local | 25 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `pfVar13` | local | 9 |
| `pfVar14` | local | 5 |
| `pfVar7` | local | 23 |
| `piStack_64` | local | 25 |
| `uStack_1c` | local | 27 |
| `uStack_28` | local | 27 |
| `uStack_34` | local | 27 |
| `uStack_3c` | local | 27 |
| `uStack_40` | local | 26 |
| `uStack_4c` | local | 27 |
| `uStack_54` | local | 27 |
| `uStack_58` | local | 27 |
| `uStack_68` | local | 29 |
| `uVar15` | local | 4 |
| `uVar16` | local | 4 |
| `uVar17` | local | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x59c890, 8) |
| call_arg | callee: (ram, 0x56d230, 8) |
| global_write | addr: (unique, 0x7d00, 4) |
| call_arg | callee: (ram, 0x4f6420, 8) |
| call_arg | callee: (ram, 0x4abba0, 8) |
| call_arg | callee: (ram, 0x65da70, 8) |
| call_arg | callee: (ram, 0x56e0d0, 8) |
| call_arg | callee: (ram, 0x53fb70, 8) |
| call_arg | callee: (ram, 0x53f920, 8) |
| call_arg | callee: (ram, 0x59c890, 8) |
| call_arg | callee: (ram, 0x56d230, 8) |
| global_write | addr: (unique, 0x7d00, 4) |
| call_arg | callee: (ram, 0x4f6420, 8) |
| call_arg | callee: (ram, 0x4abba0, 8) |
| call_arg | callee: (ram, 0x65da70, 8) |
| call_arg | callee: (ram, 0x56e0d0, 8) |
| call_arg | callee: (ram, 0x53fb70, 8) |
| call_arg | callee: (ram, 0x53f920, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_006ae0d0["FUN_006ae0d0"]
    FUN_006b4200_caller["FUN_006b4200"]
    FUN_006b4200_caller --> FUN_006ae0d0
    FUN_0059c890_callee["FUN_0059c890"]
    FUN_006ae0d0 -->|"call"| FUN_0059c890_callee
    FUN_0056d230_callee["FUN_0056d230"]
    FUN_006ae0d0 -->|"call"| FUN_0056d230_callee
    FUN_004f6420_callee["FUN_004f6420"]
    FUN_006ae0d0 -->|"call"| FUN_004f6420_callee
    FUN_004abba0_callee["FUN_004abba0"]
    FUN_006ae0d0 -->|"call"| FUN_004abba0_callee
    FUN_0065da70_callee["FUN_0065da70"]
    FUN_006ae0d0 -->|"call"| FUN_0065da70_callee
    FUN_0056e0d0_callee["FUN_0056e0d0"]
    FUN_006ae0d0 -->|"call"| FUN_0056e0d0_callee
    FUN_0053fb70_callee["FUN_0053fb70"]
    FUN_006ae0d0 -->|"call"| FUN_0053fb70_callee
    thunk_FUN_0053f925_callee["thunk_FUN_0053f925"]
    FUN_006ae0d0 -->|"call"| thunk_FUN_0053f925_callee
    FUN_0059c890_callee["FUN_0059c890"]
    FUN_006ae0d0 -->|"call"| FUN_0059c890_callee
    FUN_0056d230_callee["FUN_0056d230"]
    FUN_006ae0d0 -->|"call"| FUN_0056d230_callee
    FUN_004f6420_callee["FUN_004f6420"]
    FUN_006ae0d0 -->|"call"| FUN_004f6420_callee
    FUN_004abba0_callee["FUN_004abba0"]
    FUN_006ae0d0 -->|"call"| FUN_004abba0_callee
    FUN_0065da70_callee["FUN_0065da70"]
    FUN_006ae0d0 -->|"call"| FUN_0065da70_callee
    FUN_0056e0d0_callee["FUN_0056e0d0"]
    FUN_006ae0d0 -->|"call"| FUN_0056e0d0_callee
    FUN_0053fb70_callee["FUN_0053fb70"]
    FUN_006ae0d0 -->|"call"| FUN_0053fb70_callee
    thunk_FUN_0053f925_callee["thunk_FUN_0053f925"]
    FUN_006ae0d0 -->|"call"| thunk_FUN_0053f925_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_006b4200` | `—` | `0x6b4200` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0059c890` | `—` | `0x59c890` | `0x6ae379` | No | No |  |
| `FUN_0056d230` | `—` | `0x56d230` | `0x6ae457` | No | No |  |
| `FUN_004f6420` | `—` | `0x4f6420` | `0x6ae472` | No | No |  |
| `FUN_004abba0` | `—` | `0x4abba0` | `0x6ae4c5` | No | No |  |
| `FUN_0065da70` | `—` | `0x65da70` | `0x6ae540` | No | No |  |
| `FUN_0056e0d0` | `—` | `0x56e0d0` | `0x6ae549` | No | No |  |
| `FUN_0053fb70` | `—` | `0x53fb70` | `0x6ae560` | No | No |  |
| `thunk_FUN_0053f925` | `—` | `0x53f920` | `0x6ae56a` | No | Yes | FUN_0053f925 |
| `FUN_0059c890` | `—` | `0x59c890` | `0x6ae65e` | No | No |  |
| `FUN_0056d230` | `—` | `0x56d230` | `0x6ae73c` | No | No |  |
| `FUN_004f6420` | `—` | `0x4f6420` | `0x6ae75b` | No | No |  |
| `FUN_004abba0` | `—` | `0x4abba0` | `0x6ae782` | No | No |  |
| `FUN_0065da70` | `—` | `0x65da70` | `0x6ae7d5` | No | No |  |
| `FUN_0056e0d0` | `—` | `0x56e0d0` | `0x6ae7de` | No | No |  |
| `FUN_0053fb70` | `—` | `0x53fb70` | `0x6ae7f5` | No | No |  |
| `thunk_FUN_0053f925` | `—` | `0x53f920` | `0x6ae7ff` | No | Yes | FUN_0053f925 |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6b43e4` | FUN_006b4200 | — | UNCONDITIONAL_CALL | Yes | Yes |
