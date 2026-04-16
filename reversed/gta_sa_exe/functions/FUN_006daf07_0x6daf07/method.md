# Function: `FUN_006daf07`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6daf07` |
| **Signature** | `undefined FUN_006daf07(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 65 | **Edges:** 104

```mermaid
flowchart TD
    BB0["Block 0\n0x6daf07\n0x6daf56"]
    BB1["Block 1\n0x6db045\n0x6db061"]
    BB2["Block 2\n0x6dafd1\n0x6daff8"]
    BB3["Block 3\n0x6daf5d\n0x6daf82"]
    BB4["Block 4\n0x6daf87\n0x6dafcc"]
    BB5["Block 5\n0x6daffd\n0x6db043"]
    BB6["Block 6\n0x6db063\n0x6db099"]
    BB7["Block 7\n0x6db0a9\n0x6db121"]
    BB8["Block 8\n0x6db121\n0x6db121"]
    BB9["Block 9\n0x6db130\n0x6db13b"]
    BB10["Block 10\n0x6db141\n0x6db145"]
    BB11["Block 11\n0x6db14b\n0x6db155"]
    BB12["Block 12\n0x6db15b\n0x6db168"]
    BB13["Block 13\n0x6db180\n0x6db182"]
    BB14["Block 14\n0x6db16a\n0x6db17e"]
    BB15["Block 15\n0x6db187\n0x6db190"]
    BB16["Block 16\n0x6db192\n0x6db199"]
    BB17["Block 17\n0x6db19f\n0x6db1a1"]
    BB18["Block 18\n0x6db1a7\n0x6db1ac"]
    BB19["Block 19\n0x6db1ae\n0x6db1bc"]
    BB20["Block 20\n0x6db1c1\n0x6db1f2"]
    BB21["Block 21\n0x6db1f8\n0x6db201"]
    BB22["Block 22\n0x6db437\n0x6db43d"]
    BB23["Block 23\n0x6db443\n0x6db46e"]
    BB24["Block 24\n0x6db474\n0x6db50d"]
    BB25["Block 25\n0x6db50f\n0x6db54b"]
    BB26["Block 26\n0x6db555\n0x6db6ce"]
    BB27["Block 27\n0x6db6d4\n0x6db6e5"]
    BB28["Block 28\n0x6db7b2\n0x6db7c3"]
    BB29["Block 29\n0x6db7c5\n0x6db7d6"]
    BB30["Block 30\n0x6db7d8\n0x6db7e4"]
    BB31["Block 31\n0x6db6eb\n0x6db7b0"]
    BB32["Block 32\n0x6db7ea\n0x6db805"]
    BB33["Block 33\n0x6db807\n0x6db809"]
    BB34["Block 34\n0x6db80d\n0x6db821"]
    BB35["Block 35\n0x6db826\n0x6db839"]
    BB36["Block 36\n0x6db83f\n0x6db841"]
    BB37["Block 37\n0x6db847\n0x6db850"]
    BB38["Block 38\n0x6db856\n0x6db863"]
    BB39["Block 39\n0x6db865\n0x6db86c"]
    BB40["Block 40\n0x6db872\n0x6db87a"]
    BB41["Block 41\n0x6db985\n0x6db987"]
    BB42["Block 42\n0x6db880\n0x6db983"]
    BB43["Block 43\n0x6db9a0\n0x6db9ab"]
    BB44["Block 44\n0x6db9b0\n0x6db9ce"]
    BB45["Block 45\n0x6db9d3\n0x6db9da"]
    BB46["Block 46\n0x6db207\n0x6db20f"]
    BB47["Block 47\n0x6db211\n0x6db211"]
    BB48["Block 48\n0x6db214\n0x6db219"]
    BB49["Block 49\n0x6db220\n0x6db220"]
    BB0 -->|"switch case"| BB6
    BB0 -->|"switch case"| BB5
    BB0 -->|"switch case"| BB4
    BB0 -->|"switch case"| BB7
    BB0 -->|"switch case"| BB3
    BB0 -->|"switch case"| BB2
    BB0 -->|"switch case"| BB1
    BB1 -->|"fallthrough"| BB7
    BB2 -->|"fallthrough"| BB7
    BB3 -->|"fallthrough"| BB7
    BB4 -->|"fallthrough"| BB7
    BB5 -->|"fallthrough"| BB7
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB9
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB14
    BB13 -->|"fallthrough"| BB15
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB16
    BB15 -->|"branch true"| BB17
    BB16 -->|"branch true"| BB17
    BB17 -->|"branch true"| BB18
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB19
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"branch true"| BB21
    BB21 -->|"branch false"| BB22
    BB21 -->|"branch true"| BB46
    BB22 -->|"branch true"| BB23
    BB23 -->|"branch false"| BB45
    BB23 -->|"branch true"| BB24
    BB24 -->|"branch false"| BB25
    BB24 -->|"branch true"| BB26
    BB25 -->|"branch false"| BB35
    BB25 -->|"branch true"| BB26
    BB26 -->|"branch false"| BB32
    BB26 -->|"branch true"| BB27
    BB27 -->|"branch false"| BB31
    BB27 -->|"branch true"| BB28
    BB28 -->|"branch false"| BB32
    BB28 -->|"branch true"| BB29
    BB29 -->|"branch false"| BB32
    BB29 -->|"branch true"| BB30
    BB30 -->|"fallthrough"| BB32
    BB31 -->|"fallthrough"| BB32
    BB32 -->|"branch false"| BB34
    BB32 -->|"branch true"| BB33
    BB33 -->|"fallthrough"| BB34
    BB34 -->|"fallthrough"| BB35
    BB35 -->|"branch false"| BB36
    BB35 -->|"branch true"| BB24
    BB36 -->|"branch false"| BB45
    BB36 -->|"branch true"| BB37
    BB37 -->|"branch false"| BB45
    BB37 -->|"branch true"| BB38
    BB38 -->|"branch false"| BB39
    BB38 -->|"branch true"| BB40
    BB39 -->|"branch false"| BB45
    BB39 -->|"branch true"| BB40
    BB40 -->|"branch false"| BB41
    BB40 -->|"branch true"| BB42
    BB41 -->|"branch false"| BB44
    BB41 -->|"branch true"| BB43
    BB42 -->|"fallthrough"| BB43
    BB43 -->|"fallthrough"| BB44
    BB44 -->|"fallthrough"| BB45
    BB46 -->|"branch false"| BB48
    BB46 -->|"branch true"| BB47
    BB47 -->|"fallthrough"| BB48
    BB48 -->|"branch true"| BB49
    MORE["... 15 more blocks not shown"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6daf07 | 0x6daf56 | 0 | 7 |
| 1 | 0x6db045 | 0x6db061 | 1 | 1 |
| 2 | 0x6dafd1 | 0x6daff8 | 1 | 1 |
| 3 | 0x6daf5d | 0x6daf82 | 1 | 1 |
| 4 | 0x6daf87 | 0x6dafcc | 1 | 1 |
| 5 | 0x6daffd | 0x6db043 | 1 | 1 |
| 6 | 0x6db063 | 0x6db099 | 1 | 1 |
| 7 | 0x6db0a9 | 0x6db121 | 7 | 1 |
| 8 | 0x6db121 | 0x6db121 | 2 | 2 |
| 9 | 0x6db130 | 0x6db13b | 1 | 2 |
| 10 | 0x6db141 | 0x6db145 | 1 | 2 |
| 11 | 0x6db14b | 0x6db155 | 1 | 2 |
| 12 | 0x6db15b | 0x6db168 | 1 | 2 |
| 13 | 0x6db180 | 0x6db182 | 1 | 1 |
| 14 | 0x6db16a | 0x6db17e | 1 | 1 |
| 15 | 0x6db187 | 0x6db190 | 2 | 2 |
| 16 | 0x6db192 | 0x6db199 | 1 | 2 |
| 17 | 0x6db19f | 0x6db1a1 | 2 | 2 |
| 18 | 0x6db1a7 | 0x6db1ac | 1 | 2 |
| 19 | 0x6db1ae | 0x6db1bc | 1 | 1 |
| 20 | 0x6db1c1 | 0x6db1f2 | 2 | 2 |
| 21 | 0x6db1f8 | 0x6db201 | 1 | 2 |
| 22 | 0x6db437 | 0x6db43d | 1 | 2 |
| 23 | 0x6db443 | 0x6db46e | 1 | 2 |
| 24 | 0x6db474 | 0x6db50d | 2 | 2 |
| 25 | 0x6db50f | 0x6db54b | 1 | 2 |
| 26 | 0x6db555 | 0x6db6ce | 2 | 2 |
| 27 | 0x6db6d4 | 0x6db6e5 | 1 | 2 |
| 28 | 0x6db7b2 | 0x6db7c3 | 1 | 2 |
| 29 | 0x6db7c5 | 0x6db7d6 | 1 | 2 |
| 30 | 0x6db7d8 | 0x6db7e4 | 1 | 1 |
| 31 | 0x6db6eb | 0x6db7b0 | 1 | 1 |
| 32 | 0x6db7ea | 0x6db805 | 5 | 2 |
| 33 | 0x6db807 | 0x6db809 | 1 | 1 |
| 34 | 0x6db80d | 0x6db821 | 2 | 1 |
| 35 | 0x6db826 | 0x6db839 | 2 | 2 |
| 36 | 0x6db83f | 0x6db841 | 1 | 2 |
| 37 | 0x6db847 | 0x6db850 | 1 | 2 |
| 38 | 0x6db856 | 0x6db863 | 1 | 2 |
| 39 | 0x6db865 | 0x6db86c | 1 | 2 |
| 40 | 0x6db872 | 0x6db87a | 2 | 2 |
| 41 | 0x6db985 | 0x6db987 | 1 | 2 |
| 42 | 0x6db880 | 0x6db983 | 1 | 1 |
| 43 | 0x6db9a0 | 0x6db9ab | 2 | 1 |
| 44 | 0x6db9b0 | 0x6db9ce | 2 | 1 |
| 45 | 0x6db9d3 | 0x6db9da | 5 | 1 |
| 46 | 0x6db207 | 0x6db20f | 1 | 2 |
| 47 | 0x6db211 | 0x6db211 | 1 | 1 |
| 48 | 0x6db214 | 0x6db219 | 2 | 2 |
| 49 | 0x6db220 | 0x6db220 | 1 | 1 |
| 50 | 0x6db21b | 0x6db21e | 1 | 1 |
| 51 | 0x6db223 | 0x6db254 | 2 | 2 |
| 52 | 0x6db256 | 0x6db2b6 | 1 | 1 |
| 53 | 0x6db2bb | 0x6db312 | 2 | 2 |
| 54 | 0x6db32d | 0x6db32d | 1 | 1 |
| 55 | 0x6db314 | 0x6db32b | 1 | 1 |
| 56 | 0x6db335 | 0x6db354 | 2 | 2 |
| 57 | 0x6db35a | 0x6db38c | 1 | 2 |
| 58 | 0x6db393 | 0x6db393 | 1 | 1 |
| 59 | 0x6db38e | 0x6db391 | 1 | 1 |
| 60 | 0x6db396 | 0x6db3e5 | 2 | 2 |
| 61 | 0x6db3e7 | 0x6db402 | 1 | 1 |
| 62 | 0x6db407 | 0x6db432 | 3 | 1 |
| 63 | 0x6db9e0 | 0x6db9e6 | 9 | 1 |
| 64 | 0x6db9ec | 0x6dba06 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar3` | local | 4 |
| `cVar5` | local | 3 |
| `fStack_100` | local | 46 |
| `fStack_108` | local | 46 |
| `fStack_10c` | local | 46 |
| `fStack_118` | local | 46 |
| `fStack_11c` | local | 46 |
| `fStack_120` | local | 47 |
| `fStack_124` | local | 47 |
| `fStack_128` | local | 47 |
| `fStack_138` | local | 45 |
| `fStack_13c` | local | 46 |
| `fStack_140` | local | 46 |
| `fStack_144` | local | 45 |
| `fStack_148` | local | 45 |
| `fStack_14c` | local | 45 |
| `fStack_150` | local | 52 |
| `fStack_154` | local | 52 |
| `fStack_158` | local | 52 |
| `fStack_15c` | local | 50 |
| `fStack_160` | local | 50 |
| `fStack_164` | local | 50 |
| `fStack_168` | local | 48 |
| `fStack_16c` | local | 48 |
| `fStack_170` | local | 48 |
| `fStack_74` | local | 45 |
| `fStack_7c` | local | 46 |
| `fStack_80` | local | 46 |
| `fStack_84` | local | 46 |
| `fStack_90` | local | 46 |
| `fStack_94` | local | 46 |
| `fStack_98` | local | 46 |
| `fStack_9c` | local | 46 |
| `fStack_a0` | local | 46 |
| `fStack_a4` | local | 46 |
| `fStack_b8` | local | 46 |
| `fStack_bc` | local | 46 |
| `fStack_c0` | local | 46 |
| `fStack_c4` | local | 46 |
| `fStack_c8` | local | 46 |
| `fStack_cc` | local | 46 |
| `fStack_d0` | local | 47 |
| `fStack_d4` | local | 46 |
| `fStack_d8` | local | 46 |
| `fStack_dc` | local | 45 |
| `fStack_e0` | local | 45 |
| `fStack_e4` | local | 45 |
| `fStack_e8` | local | 46 |
| `fStack_ec` | local | 46 |
| `fStack_f0` | local | 46 |
| `fStack_f8` | local | 46 |
| `fStack_fc` | local | 46 |
| `fVar11` | local | 1 |
| `fVar2` | local | 7 |
| `iStack_110` | local | 47 |
| `iStack_f4` | local | 46 |
| `iVar10` | local | 2 |
| `iVar8` | local | 6 |
| `in_ECX` | local | 1 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |
| `param_5` | param | 1 |
| `param_6` | param | 1 |
| `param_7` | param | 1 |
| `pfVar7` | local | 10 |
| `pfVar9` | local | 4 |
| `piStack_114` | local | 44 |
| `piVar1` | local | 1 |
| `puVar6` | local | 1 |
| `pvStack_4` | local | 45 |
| `uStack_104` | local | 46 |
| `uStack_12` | local | 46 |
| `uStack_12c` | local | 49 |
| `uStack_130` | local | 49 |
| `uStack_134` | local | 49 |
| `uStack_78` | local | 46 |
| `uStack_a8` | local | 46 |
| `uStack_ac` | local | 46 |
| `uStack_b0` | local | 46 |
| `uStack_b4` | local | 46 |
| `uVar4` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_7 | float |
| parameter | param_6 | undefined2 |
| parameter | param_5 | float * |
| parameter | param_4 | int |
| parameter | param_3 | undefined4 * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x59c790, 8) |
| call_arg | callee: (ram, 0x59c890, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x4c6f70, 8) |
| call_arg | callee: (ram, 0x535300, 8) |
| call_arg | callee: (ram, 0x54f560, 8) |
| call_arg | callee: (ram, 0x54f1b0, 8) |
| call_arg | callee: (ram, 0x4185c0, 8) |
| call_arg | callee: (ram, 0x44e480, 8) |
| call_arg | callee: (ram, 0x5def60, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x5429f0, 8) |
| call_arg | callee: (ram, 0x4ad3f0, 8) |
| call_arg | callee: (ram, 0x4ad830, 8) |
| call_arg | callee: (ram, 0x4b35a0, 8) |
| call_arg | callee: (ram, 0x4b5ac0, 8) |
| call_arg | callee: (ram, 0x4ab420, 8) |
| call_arg | callee: (ram, 0x56d230, 8) |
| call_arg | callee: (ram, 0x534540, 8) |
| call_arg | callee: (ram, 0x49eb00, 8) |
| call_arg | callee: (ram, 0x4ad960, 8) |
| call_arg | callee: (ram, 0x4ad420, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x59c730, 8) |
| call_arg | callee: (ram, 0x59c970, 8) |
| call_arg | callee: (ram, 0x49f040, 8) |
| call_arg | callee: (ram, 0x543890, 8) |
| call_arg | callee: (ram, 0x542a50, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |

## Call Graph

```mermaid
flowchart LR
    FUN_006daf07["FUN_006daf07"]
    FUN_00401589_caller["FUN_00401589"]
    FUN_00401589_caller --> FUN_006daf07
    FUN_0059c790_callee["FUN_0059c790"]
    FUN_006daf07 -->|"call"| FUN_0059c790_callee
    FUN_0059c890_callee["FUN_0059c890"]
    FUN_006daf07 -->|"call"| FUN_0059c890_callee
    FUN_004c6f70_callee["FUN_004c6f70"]
    FUN_006daf07 -->|"call"| FUN_004c6f70_callee
    FUN_00535300_callee["FUN_00535300"]
    FUN_006daf07 -->|"call"| FUN_00535300_callee
    FUN_0054f560_callee["FUN_0054f560"]
    FUN_006daf07 -->|"call"| FUN_0054f560_callee
    FUN_0054f1b0_callee["FUN_0054f1b0"]
    FUN_006daf07 -->|"call"| FUN_0054f1b0_callee
    thunk_FUN_00401c9d_callee["thunk_FUN_00401c9d"]
    FUN_006daf07 -->|"call"| thunk_FUN_00401c9d_callee
    FUN_0044e480_callee["FUN_0044e480"]
    FUN_006daf07 -->|"call"| FUN_0044e480_callee
    FUN_005def60_callee["FUN_005def60"]
    FUN_006daf07 -->|"call"| FUN_005def60_callee
    FUN_005429f0_callee["FUN_005429f0"]
    FUN_006daf07 -->|"call"| FUN_005429f0_callee
    FUN_004ad3f0_callee["FUN_004ad3f0"]
    FUN_006daf07 -->|"call"| FUN_004ad3f0_callee
    FUN_004ad830_callee["FUN_004ad830"]
    FUN_006daf07 -->|"call"| FUN_004ad830_callee
    FUN_004b35a0_callee["FUN_004b35a0"]
    FUN_006daf07 -->|"call"| FUN_004b35a0_callee
    FUN_004b5ac0_callee["FUN_004b5ac0"]
    FUN_006daf07 -->|"call"| FUN_004b5ac0_callee
    FUN_004ab420_callee["FUN_004ab420"]
    FUN_006daf07 -->|"call"| FUN_004ab420_callee
    FUN_0056d230_callee["FUN_0056d230"]
    FUN_006daf07 -->|"call"| FUN_0056d230_callee
    FUN_00534540_callee["FUN_00534540"]
    FUN_006daf07 -->|"call"| FUN_00534540_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00401589` | `—` | `0x401589` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0059c790` | `—` | `0x59c790` | `0x6db0be` | No | No |  |
| `FUN_0059c890` | `—` | `0x59c890` | `0x6db103` | No | No |  |
| `FUN_004c6f70` | `—` | `0x4c6f70` | `0x6db179` | No | No |  |
| `FUN_00535300` | `—` | `0x535300` | `0x6db182` | No | No |  |
| `FUN_0054f560` | `—` | `0x54f560` | `0x6db1b0` | No | No |  |
| `FUN_0054f1b0` | `—` | `0x54f1b0` | `0x6db1bc` | No | No |  |
| `thunk_FUN_00401c9d` | `—` | `0x4185c0` | `0x6db1e1` | No | Yes | FUN_00401c9d |
| `FUN_0044e480` | `—` | `0x44e480` | `0x6db239` | No | No |  |
| `FUN_005def60` | `—` | `0x5def60` | `0x6db245` | No | No |  |
| `FUN_005429f0` | `—` | `0x5429f0` | `0x6db2b6` | No | No |  |
| `FUN_004ad3f0` | `—` | `0x4ad3f0` | `0x6db2ce` | No | No |  |
| `FUN_004ad830` | `—` | `0x4ad830` | `0x6db2f6` | No | No |  |
| `FUN_004b35a0` | `—` | `0x4b35a0` | `0x6db30b` | No | No |  |
| `FUN_004b5ac0` | `—` | `0x4b5ac0` | `0x6db326` | No | No |  |
| `FUN_004ab420` | `—` | `0x4ab420` | `0x6db348` | No | No |  |
| `FUN_0056d230` | `—` | `0x56d230` | `0x6db34d` | No | No |  |
| `FUN_00534540` | `—` | `0x534540` | `0x6db3de` | No | No |  |
| `FUN_0049eb00` | `—` | `0x49eb00` | `0x6db402` | No | No |  |
| `FUN_004ad960` | `—` | `0x4ad960` | `0x6db416` | No | No |  |
| `FUN_004ad420` | `—` | `0x4ad420` | `0x6db42d` | No | No |  |
| `FUN_0059c730` | `—` | `0x59c730` | `0x6db5fd` | No | No |  |
| `FUN_0059c970` | `—` | `0x59c970` | `0x6db64a` | No | No |  |
| `thunk_FUN_0040742c` | `—` | `0x49f040` | `0x6db6c1` | No | Yes | FUN_0040742c |
| `FUN_00543890` | `—` | `0x543890` | `0x6db6f4` | No | No |  |
| `FUN_00542a50` | `—` | `0x542a50` | `0x6db7a1` | No | No |  |
| `FUN_005428c0` | `—` | `0x5428c0` | `0x6db821` | No | No |  |
| `FUN_0050ae50` | `—` | `0x50ae50` | `0x6db885` | No | No |  |
| `FUN_0059c910` | `—` | `0x59c910` | `0x6db8d8` | No | No |  |
| `FUN_0050ae50` | `—` | `0x50ae50` | `0x6db915` | No | No |  |
| `FUN_00506eb0` | `—` | `0x506eb0` | `0x6db9ab` | No | No |  |
| `FUN_00407180` | `—` | `0x407180` | `0x6db9c4` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x40159b` | FUN_00401589 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffdff000` | — | FUN_006daf07 | — | READ | Yes | Yes |
