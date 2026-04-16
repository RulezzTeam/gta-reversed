# Function: `FUN_006cd2f0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6cd2f0` |
| **Signature** | `undefined FUN_006cd2f0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 116 | **Edges:** 171

```mermaid
flowchart TD
    BB0["Block 0\n0x6cd2f0\n0x6cd316"]
    BB1["Block 1\n0x6cdbf6\n0x6cdc08"]
    BB2["Block 2\n0x6cd31c\n0x6cd323"]
    BB3["Block 3\n0x6cdbf6\n0x6cdc08"]
    BB4["Block 4\n0x6cd329\n0x6cd33d"]
    BB5["Block 5\n0x6cd343\n0x6cd344"]
    BB6["Block 6\n0x6cd34a\n0x6cd35a"]
    BB7["Block 7\n0x6cd35c\n0x6cd379"]
    BB8["Block 8\n0x6cd37a\n0x6cd37f"]
    BB9["Block 9\n0x6cd678\n0x6cd67d"]
    BB10["Block 10\n0x6cd67f\n0x6cd684"]
    BB11["Block 11\n0x6cd68a\n0x6cd68a"]
    BB12["Block 12\n0x6cd686\n0x6cd688"]
    BB13["Block 13\n0x6cd68c\n0x6cd6c9"]
    BB14["Block 14\n0x6cd6df\n0x6cd6df"]
    BB15["Block 15\n0x6cd6cb\n0x6cd6dd"]
    BB16["Block 16\n0x6cd6e1\n0x6cd790"]
    BB17["Block 17\n0x6cd792\n0x6cd798"]
    BB18["Block 18\n0x6cd7a5\n0x6cd7b0"]
    BB19["Block 19\n0x6cd7b2\n0x6cd7b2"]
    BB20["Block 20\n0x6cd79a\n0x6cd7a3"]
    BB21["Block 21\n0x6cd7b6\n0x6cd7bc"]
    BB22["Block 22\n0x6cd7be\n0x6cd7c5"]
    BB23["Block 23\n0x6cd7cc\n0x6cd7f1"]
    BB24["Block 24\n0x6cd385\n0x6cd3b6"]
    BB25["Block 25\n0x6cd3cc\n0x6cd3cc"]
    BB26["Block 26\n0x6cd3b8\n0x6cd3ca"]
    BB27["Block 27\n0x6cd3ce\n0x6cd495"]
    BB28["Block 28\n0x6cd497\n0x6cd49b"]
    BB29["Block 29\n0x6cd49c\n0x6cd49e"]
    BB30["Block 30\n0x6cd5ee\n0x6cd5f6"]
    BB31["Block 31\n0x6cd5f8\n0x6cd5f8"]
    BB32["Block 32\n0x6cd5fb\n0x6cd639"]
    BB33["Block 33\n0x6cd63f\n0x6cd673"]
    BB34["Block 34\n0x6cd4a4\n0x6cd4a5"]
    BB35["Block 35\n0x6cd4ab\n0x6cd4b3"]
    BB36["Block 36\n0x6cd4b5\n0x6cd4b5"]
    BB37["Block 37\n0x6cd4b8\n0x6cd4f8"]
    BB38["Block 38\n0x6cd4fe\n0x6cd543"]
    BB39["Block 39\n0x6cd545\n0x6cd54c"]
    BB40["Block 40\n0x6cd57e\n0x6cd587"]
    BB41["Block 41\n0x6cd7f4\n0x6cd81c"]
    BB42["Block 42\n0x6cd58d\n0x6cd593"]
    BB43["Block 43\n0x6cd7f4\n0x6cd81c"]
    BB44["Block 44\n0x6cd599\n0x6cd5a0"]
    BB45["Block 45\n0x6cd7f4\n0x6cd81c"]
    BB46["Block 46\n0x6cd5a6\n0x6cd5d3"]
    BB47["Block 47\n0x6cd54e\n0x6cd57c"]
    BB48["Block 48\n0x6cd5d8\n0x6cd5e9"]
    BB49["Block 49\n0x6cd7f4\n0x6cd81c"]
    BB0 -->|"branch false"| BB2
    BB2 -->|"branch false"| BB4
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB24
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB11
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB13
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB16
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB17 -->|"branch false"| BB18
    BB17 -->|"branch true"| BB20
    BB18 -->|"branch false"| BB21
    BB18 -->|"branch true"| BB19
    BB19 -->|"fallthrough"| BB21
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"branch false"| BB23
    BB21 -->|"branch true"| BB22
    BB22 -->|"fallthrough"| BB23
    BB23 -->|"fallthrough"| BB49
    BB24 -->|"branch false"| BB26
    BB24 -->|"branch true"| BB25
    BB25 -->|"fallthrough"| BB27
    BB26 -->|"fallthrough"| BB27
    BB27 -->|"branch false"| BB29
    BB27 -->|"branch true"| BB28
    BB28 -->|"fallthrough"| BB29
    BB29 -->|"branch false"| BB34
    BB29 -->|"branch true"| BB30
    BB30 -->|"branch false"| BB32
    BB30 -->|"branch true"| BB31
    BB31 -->|"fallthrough"| BB32
    BB32 -->|"branch false"| BB49
    BB32 -->|"branch true"| BB33
    BB33 -->|"fallthrough"| BB49
    BB34 -->|"branch false"| BB49
    BB34 -->|"branch true"| BB35
    BB35 -->|"branch false"| BB37
    BB35 -->|"branch true"| BB36
    BB36 -->|"fallthrough"| BB37
    BB37 -->|"branch false"| BB49
    BB37 -->|"branch true"| BB38
    BB38 -->|"branch false"| BB39
    BB38 -->|"branch true"| BB40
    BB39 -->|"branch false"| BB47
    BB39 -->|"branch true"| BB40
    BB40 -->|"branch false"| BB42
    BB40 -->|"branch true"| BB49
    BB42 -->|"branch false"| BB44
    BB42 -->|"branch true"| BB49
    BB44 -->|"branch false"| BB46
    BB44 -->|"branch true"| BB49
    BB46 -->|"fallthrough"| BB48
    BB47 -->|"fallthrough"| BB48
    BB48 -->|"fallthrough"| BB49
    MORE["... 66 more blocks not shown"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6cd2f0 | 0x6cd316 | 0 | 2 |
| 1 | 0x6cdbf6 | 0x6cdc08 | 1 | 0 |
| 2 | 0x6cd31c | 0x6cd323 | 1 | 2 |
| 3 | 0x6cdbf6 | 0x6cdc08 | 1 | 0 |
| 4 | 0x6cd329 | 0x6cd33d | 1 | 2 |
| 5 | 0x6cd343 | 0x6cd344 | 1 | 2 |
| 6 | 0x6cd34a | 0x6cd35a | 1 | 2 |
| 7 | 0x6cd35c | 0x6cd379 | 1 | 0 |
| 8 | 0x6cd37a | 0x6cd37f | 1 | 2 |
| 9 | 0x6cd678 | 0x6cd67d | 1 | 2 |
| 10 | 0x6cd67f | 0x6cd684 | 1 | 2 |
| 11 | 0x6cd68a | 0x6cd68a | 2 | 1 |
| 12 | 0x6cd686 | 0x6cd688 | 1 | 1 |
| 13 | 0x6cd68c | 0x6cd6c9 | 2 | 2 |
| 14 | 0x6cd6df | 0x6cd6df | 1 | 1 |
| 15 | 0x6cd6cb | 0x6cd6dd | 1 | 1 |
| 16 | 0x6cd6e1 | 0x6cd790 | 2 | 2 |
| 17 | 0x6cd792 | 0x6cd798 | 1 | 2 |
| 18 | 0x6cd7a5 | 0x6cd7b0 | 2 | 2 |
| 19 | 0x6cd7b2 | 0x6cd7b2 | 1 | 1 |
| 20 | 0x6cd79a | 0x6cd7a3 | 1 | 1 |
| 21 | 0x6cd7b6 | 0x6cd7bc | 3 | 2 |
| 22 | 0x6cd7be | 0x6cd7c5 | 1 | 1 |
| 23 | 0x6cd7cc | 0x6cd7f1 | 2 | 1 |
| 24 | 0x6cd385 | 0x6cd3b6 | 1 | 2 |
| 25 | 0x6cd3cc | 0x6cd3cc | 1 | 1 |
| 26 | 0x6cd3b8 | 0x6cd3ca | 1 | 1 |
| 27 | 0x6cd3ce | 0x6cd495 | 2 | 2 |
| 28 | 0x6cd497 | 0x6cd49b | 1 | 1 |
| 29 | 0x6cd49c | 0x6cd49e | 2 | 2 |
| 30 | 0x6cd5ee | 0x6cd5f6 | 1 | 2 |
| 31 | 0x6cd5f8 | 0x6cd5f8 | 1 | 1 |
| 32 | 0x6cd5fb | 0x6cd639 | 2 | 2 |
| 33 | 0x6cd63f | 0x6cd673 | 1 | 1 |
| 34 | 0x6cd4a4 | 0x6cd4a5 | 1 | 2 |
| 35 | 0x6cd4ab | 0x6cd4b3 | 1 | 2 |
| 36 | 0x6cd4b5 | 0x6cd4b5 | 1 | 1 |
| 37 | 0x6cd4b8 | 0x6cd4f8 | 2 | 2 |
| 38 | 0x6cd4fe | 0x6cd543 | 1 | 2 |
| 39 | 0x6cd545 | 0x6cd54c | 1 | 2 |
| 40 | 0x6cd57e | 0x6cd587 | 2 | 2 |
| 41 | 0x6cd7f4 | 0x6cd81c | 1 | 0 |
| 42 | 0x6cd58d | 0x6cd593 | 1 | 2 |
| 43 | 0x6cd7f4 | 0x6cd81c | 1 | 0 |
| 44 | 0x6cd599 | 0x6cd5a0 | 1 | 2 |
| 45 | 0x6cd7f4 | 0x6cd81c | 1 | 0 |
| 46 | 0x6cd5a6 | 0x6cd5d3 | 1 | 1 |
| 47 | 0x6cd54e | 0x6cd57c | 1 | 1 |
| 48 | 0x6cd5d8 | 0x6cd5e9 | 2 | 1 |
| 49 | 0x6cd7f4 | 0x6cd81c | 6 | 0 |
| 50 | 0x6cdbf6 | 0x6cdc08 | 1 | 0 |
| 51 | 0x6cd81d | 0x6cd823 | 1 | 2 |
| 52 | 0x6cd829 | 0x6cd82c | 1 | 2 |
| 53 | 0x6cd832 | 0x6cd839 | 1 | 2 |
| 54 | 0x6cd83f | 0x6cd846 | 1 | 2 |
| 55 | 0x6cdbec | 0x6cdc08 | 4 | 0 |
| 56 | 0x6cd84c | 0x6cd860 | 1 | 2 |
| 57 | 0x6cd866 | 0x6cd873 | 1 | 2 |
| 58 | 0x6cd879 | 0x6cd88d | 1 | 2 |
| 59 | 0x6cd88f | 0x6cd8a3 | 1 | 2 |
| 60 | 0x6cd8a9 | 0x6cd8ba | 2 | 2 |
| 61 | 0x6cd8c0 | 0x6cd8d1 | 1 | 2 |
| 62 | 0x6cd8d3 | 0x6cd8e6 | 1 | 2 |
| 63 | 0x6cd8e8 | 0x6cd8f3 | 1 | 2 |
| 64 | 0x6cd8f7 | 0x6cd902 | 2 | 2 |
| 65 | 0x6cd904 | 0x6cd90a | 1 | 2 |
| 66 | 0x6cd90c | 0x6cd90c | 1 | 1 |
| 67 | 0x6cd90d | 0x6cd90f | 3 | 2 |
| 68 | 0x6cd911 | 0x6cd918 | 1 | 2 |
| 69 | 0x6cd91a | 0x6cd91d | 1 | 2 |
| 70 | 0x6cd91f | 0x6cd933 | 1 | 2 |
| 71 | 0x6cd93c | 0x6cd94c | 3 | 1 |
| 72 | 0x6cd953 | 0x6cd957 | 9 | 2 |
| 73 | 0x6cdbf6 | 0x6cdc08 | 1 | 0 |
| 74 | 0x6cd95d | 0x6cd964 | 1 | 2 |
| 75 | 0x6cdbf6 | 0x6cdc08 | 1 | 0 |
| 76 | 0x6cd96a | 0x6cd978 | 1 | 2 |
| 77 | 0x6cd97a | 0x6cd97e | 1 | 2 |
| 78 | 0x6cd984 | 0x6cd98b | 2 | 2 |
| 79 | 0x6cd991 | 0x6cd998 | 1 | 2 |
| 80 | 0x6cd99e | 0x6cd9ac | 1 | 2 |
| 81 | 0x6cd9ae | 0x6cd9c4 | 1 | 2 |
| 82 | 0x6cd9ca | 0x6cd9e0 | 1 | 2 |
| 83 | 0x6cd9e6 | 0x6cd9f8 | 2 | 2 |
| 84 | 0x6cd9fa | 0x6cda07 | 1 | 4 |
| 85 | 0x6cda54 | 0x6cda54 | 1 | 1 |
| 86 | 0x6cda5e | 0x6cda76 | 2 | 0 |
| 87 | 0x6cda31 | 0x6cda53 | 1 | 0 |
| 88 | 0x6cda0e | 0x6cda30 | 1 | 0 |
| 89 | 0x6cda77 | 0x6cda7e | 3 | 2 |
| 90 | 0x6cdbf6 | 0x6cdc08 | 1 | 0 |
| 91 | 0x6cda84 | 0x6cda8b | 4 | 2 |
| 92 | 0x6cda8d | 0x6cda94 | 1 | 2 |
| 93 | 0x6cda96 | 0x6cdaa9 | 1 | 2 |
| 94 | 0x6cdaab | 0x6cdacd | 1 | 0 |
| 95 | 0x6cdace | 0x6cdad5 | 2 | 2 |
| 96 | 0x6cdbf6 | 0x6cdc08 | 1 | 0 |
| 97 | 0x6cdadb | 0x6cdae2 | 2 | 2 |
| 98 | 0x6cdaab | 0x6cdacd | 1 | 0 |
| 99 | 0x6cdae4 | 0x6cdaeb | 1 | 2 |
| 100 | 0x6cdaf1 | 0x6cdafa | 1 | 2 |
| 101 | 0x6cdb00 | 0x6cdb04 | 1 | 2 |
| 102 | 0x6cdb0a | 0x6cdb11 | 1 | 2 |
| 103 | 0x6cdb17 | 0x6cdb1e | 1 | 2 |
| 104 | 0x6cdb24 | 0x6cdb2b | 1 | 2 |
| 105 | 0x6cdb31 | 0x6cdb44 | 1 | 2 |
| 106 | 0x6cdb4a | 0x6cdb51 | 1 | 2 |
| 107 | 0x6cdb57 | 0x6cdb65 | 1 | 2 |
| 108 | 0x6cdb67 | 0x6cdb7d | 1 | 2 |
| 109 | 0x6cdb7f | 0x6cdb95 | 1 | 2 |
| 110 | 0x6cdb97 | 0x6cdba1 | 2 | 2 |
| 111 | 0x6cdbc9 | 0x6cdbc9 | 1 | 1 |
| 112 | 0x6cdba3 | 0x6cdba4 | 1 | 2 |
| 113 | 0x6cdba6 | 0x6cdbc8 | 1 | 0 |
| 114 | 0x6cdbd3 | 0x6cdbeb | 2 | 0 |
| 115 | 0x6cdbf6 | 0x6cdc08 | 10 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar1` | local | 8 |
| `fStack_70` | local | 18 |
| `fVar8` | local | 2 |
| `fVar9` | local | 2 |
| `iStack_68` | local | 36 |
| `iStack_6c` | local | 76 |
| `iVar4` | local | 11 |
| `iVar5` | local | 2 |
| `iVar6` | local | 17 |
| `puStack_8` | local | 76 |
| `puVar3` | local | 2 |
| `puVar7` | local | 6 |
| `pvStack_c` | local | 79 |
| `uStack_1a` | local | 6 |
| `uStack_4` | local | 80 |
| `uVar2` | local | 7 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x6cca50, 8) |
| call_arg | callee: (ram, 0x4087e0, 8) |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (ram, 0x6cd090, 8) |
| call_arg | callee: (ram, 0x6e2d50, 8) |
| call_arg | callee: (ram, 0x6c4190, 8) |
| call_arg | callee: (ram, 0x4241c0, 8) |
| call_arg | callee: (ram, 0x6c4130, 8) |
| call_arg | callee: (ram, 0x42f5a0, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x563220, 8) |
| call_arg | callee: (const, 0x63, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (const, 0x69, 4) |
| call_arg | callee: (ram, 0x441130, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x41bdd0, 8) |
| call_arg | callee: (ram, 0x821b1e, 8) |
| call_arg | callee: (ram, 0x56e010, 8) |
| call_arg | callee: (ram, 0x566da0, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x571b70, 8) |
| global_write | addr: (unique, 0x6800, 4) |

## Call Graph

```mermaid
flowchart LR
    FUN_006cd2f0["FUN_006cd2f0"]
    FUN_004341c0_caller["FUN_004341c0"]
    FUN_004341c0_caller --> FUN_006cd2f0
    FUN_006cca50_callee["FUN_006cca50"]
    FUN_006cd2f0 -->|"call"| FUN_006cca50_callee
    FUN_004087e0_callee["FUN_004087e0"]
    FUN_006cd2f0 -->|"call"| FUN_004087e0_callee
    FUN_006cd090_callee["FUN_006cd090"]
    FUN_006cd2f0 -->|"call"| FUN_006cd090_callee
    FUN_006e2d50_callee["FUN_006e2d50"]
    FUN_006cd2f0 -->|"call"| FUN_006e2d50_callee
    FUN_006c4190_callee["FUN_006c4190"]
    FUN_006cd2f0 -->|"call"| FUN_006c4190_callee
    FUN_004241c0_callee["FUN_004241c0"]
    FUN_006cd2f0 -->|"call"| FUN_004241c0_callee
    FUN_006c4130_callee["FUN_006c4130"]
    FUN_006cd2f0 -->|"call"| FUN_006c4130_callee
    FUN_0042f5a0_callee["FUN_0042f5a0"]
    FUN_006cd2f0 -->|"call"| FUN_0042f5a0_callee
    FUN_00563220_callee["FUN_00563220"]
    FUN_006cd2f0 -->|"call"| FUN_00563220_callee
    None_callee[""]
    FUN_006cd2f0 -->|"call"| None_callee
    None_callee[""]
    FUN_006cd2f0 -->|"call"| None_callee
    thunk_FUN_0156c740_callee["thunk_FUN_0156c740"]
    FUN_006cd2f0 -->|"call"| thunk_FUN_0156c740_callee
    thunk_FUN_01567620_callee["thunk_FUN_01567620"]
    FUN_006cd2f0 -->|"call"| thunk_FUN_01567620_callee
    _rand_callee["_rand"]
    FUN_006cd2f0 -->|"call"| _rand_callee
    FUN_0056e010_callee["FUN_0056e010"]
    FUN_006cd2f0 -->|"call"| FUN_0056e010_callee
    FUN_00566da0_callee["FUN_00566da0"]
    FUN_006cd2f0 -->|"call"| FUN_00566da0_callee
    FUN_00571b70_callee["FUN_00571b70"]
    FUN_006cd2f0 -->|"call"| FUN_00571b70_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004341c0` | `—` | `0x4341c0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_006cca50` | `—` | `0x6cca50` | `0x6cd329` | No | No |  |
| `FUN_004087e0` | `—` | `0x4087e0` | `0x6cd35f` | No | No |  |
| `FUN_006cd090` | `—` | `0x6cd090` | `0x6cd39a` | No | No |  |
| `FUN_006e2d50` | `—` | `0x6e2d50` | `0x6cd3a4` | No | No |  |
| `FUN_006c4190` | `—` | `0x6c4190` | `0x6cd3c3` | No | No |  |
| `FUN_004241c0` | `—` | `0x4241c0` | `0x6cd3e0` | No | No |  |
| `FUN_006c4130` | `—` | `0x6c4130` | `0x6cd3ec` | No | No |  |
| `FUN_0042f5a0` | `—` | `0x42f5a0` | `0x6cd3f2` | No | No |  |
| `FUN_00563220` | `—` | `0x563220` | `0x6cd40e` | No | No |  |
| `(const, 0x63, 4)` | `—` | `(const, 0x63, 4)` | `0x6cd417` | No | No |  |
| `(const, 0x69, 4)` | `—` | `(const, 0x69, 4)` | `0x6cd449` | No | No |  |
| `thunk_FUN_0156c740` | `—` | `0x441130` | `0x6cd45e` | No | Yes | FUN_0156c740 |
| `thunk_FUN_01567620` | `—` | `0x41bdd0` | `0x6cd486` | No | Yes | FUN_01567620 |
| `_rand` | `—` | `0x821b1e` | `0x6cd48b` | No | No |  |
| `FUN_0056e010` | `—` | `0x56e010` | `0x6cd4bf` | No | No |  |
| `FUN_00566da0` | `—` | `0x566da0` | `0x6cd4ec` | No | No |  |
| `FUN_00571b70` | `—` | `0x571b70` | `0x6cd510` | No | No |  |
| `FUN_005f7e80` | `—` | `0x5f7e80` | `0x6cd537` | No | No |  |
| `FUN_004b2600` | `—` | `0x4b2600` | `0x6cd558` | No | No |  |
| `FUN_005f7470` | `—` | `0x5f7470` | `0x6cd577` | No | No |  |
| `FUN_005df8f0` | `—` | `0x5df8f0` | `0x6cd580` | No | No |  |
| `FUN_004b2600` | `—` | `0x4b2600` | `0x6cd5b0` | No | No |  |
| `FUN_004ab420` | `—` | `0x4ab420` | `0x6cd5d3` | No | No |  |
| `FUN_004b26a0` | `—` | `0x4b26a0` | `0x6cd5e4` | No | No |  |
| `FUN_0056e010` | `—` | `0x56e010` | `0x6cd602` | No | No |  |
| `FUN_00566c90` | `—` | `0x566c90` | `0x6cd62f` | No | No |  |
| `FUN_00571b70` | `—` | `0x571b70` | `0x6cd651` | No | No |  |
| `FUN_006cd090` | `—` | `0x6cd090` | `0x6cd6a9` | No | No |  |
| `FUN_006e2d50` | `—` | `0x6e2d50` | `0x6cd6b3` | No | No |  |
| `FUN_006c8e20` | `—` | `0x6c8e20` | `0x6cd6d6` | No | No |  |
| `FUN_004241c0` | `—` | `0x4241c0` | `0x6cd6f3` | No | No |  |
| `FUN_006c4130` | `—` | `0x6c4130` | `0x6cd707` | No | No |  |
| `FUN_0042f5a0` | `—` | `0x42f5a0` | `0x6cd70d` | No | No |  |
| `FUN_00563220` | `—` | `0x563220` | `0x6cd71d` | No | No |  |
| `(const, 0x69, 4)` | `—` | `(const, 0x69, 4)` | `0x6cd726` | No | No |  |
| `(const, 0x63, 4)` | `—` | `(const, 0x63, 4)` | `0x6cd76a` | No | No |  |
| `thunk_FUN_0156c740` | `—` | `0x441130` | `0x6cd775` | No | Yes | FUN_0156c740 |
| `FUN_006cac20` | `—` | `0x6cac20` | `0x6cd7ce` | No | No |  |
| `thunk_FUN_01567620` | `—` | `0x41bdd0` | `0x6cd7d5` | No | Yes | FUN_01567620 |
| `FUN_00409c10` | `—` | `0x409c10` | `0x6cd7e1` | No | No |  |
| `FUN_00409c70` | `—` | `0x409c70` | `0x6cd7ec` | No | No |  |
| `FUN_006ccaa0` | `—` | `0x6ccaa0` | `0x6cd832` | No | No |  |
| `FUN_0056e210` | `—` | `0x56e210` | `0x6cd84e` | No | No |  |
| `thunk_FUN_0156d300` | `—` | `0x41be60` | `0x6cd858` | No | Yes | FUN_0156d300 |
| `FUN_0056e0d0` | `—` | `0x56e0d0` | `0x6cd869` | No | No |  |
| `FUN_0056e0d0` | `—` | `0x56e0d0` | `0x6cd87c` | No | No |  |
| `FUN_0056e0d0` | `—` | `0x56e0d0` | `0x6cd892` | No | No |  |
| `FUN_0056e0d0` | `—` | `0x56e0d0` | `0x6cd8ac` | No | No |  |
| `FUN_0056e0d0` | `—` | `0x56e0d0` | `0x6cd8c3` | No | No |  |
| `thunk_FUN_015638f0` | `—` | `0x41cc10` | `0x6cd8fb` | No | Yes | FUN_015638f0 |
| `FUN_0056e210` | `—` | `0x56e210` | `0x6cd921` | No | No |  |
| `thunk_FUN_0156d300` | `—` | `0x41be60` | `0x6cd92b` | No | Yes | FUN_0156d300 |
| `FUN_0056e0d0` | `—` | `0x56e0d0` | `0x6cd9a2` | No | No |  |
| `FUN_0056e0d0` | `—` | `0x56e0d0` | `0x6cd9b2` | No | No |  |
| `FUN_006d1080` | `—` | `0x6d1080` | `0x6cd9bc` | No | No |  |
| `FUN_0056e0d0` | `—` | `0x56e0d0` | `0x6cd9ce` | No | No |  |
| `FUN_006d1080` | `—` | `0x6d1080` | `0x6cd9d8` | No | No |  |
| `_rand` | `—` | `0x821b1e` | `0x6cd9fa` | No | No |  |
| `thunk_FUN_0156aa10` | `—` | `0x464d50` | `0x6cda8d` | No | Yes | FUN_0156aa10 |
| `FUN_00441c10` | `—` | `0x441c10` | `0x6cdadb` | No | No |  |
| `FUN_006ccbb0` | `—` | `0x6ccbb0` | `0x6cdb4a` | No | No |  |
| `FUN_0056e0d0` | `—` | `0x56e0d0` | `0x6cdb5b` | No | No |  |
| `FUN_0056e0d0` | `—` | `0x56e0d0` | `0x6cdb6b` | No | No |  |
| `FUN_006d1080` | `—` | `0x6d1080` | `0x6cdb75` | No | No |  |
| `FUN_0056e0d0` | `—` | `0x56e0d0` | `0x6cdb83` | No | No |  |
| `FUN_006d1080` | `—` | `0x6d1080` | `0x6cdb8d` | No | No |  |
| `_rand` | `—` | `0x821b1e` | `0x6cdb97` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x434272` | FUN_004341c0 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffdff000` | — | FUN_006cd2f0 | — | READ | Yes | Yes |
