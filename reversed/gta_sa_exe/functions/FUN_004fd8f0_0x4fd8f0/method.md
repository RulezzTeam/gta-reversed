# Function: `FUN_004fd8f0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4fd8f0` |
| **Signature** | `undefined FUN_004fd8f0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 65 | **Edges:** 97

```mermaid
flowchart TD
    BB0["Block 0\n0x4fd8f0\n0x4fd93d"]
    BB1["Block 1\n0x4fd93f\n0x4fd957"]
    BB2["Block 2\n0x4fd959\n0x4fdfc1"]
    BB3["Block 3\n0x4fd972\n0x4fd991"]
    BB4["Block 4\n0x4fd993\n0x4fd995"]
    BB5["Block 5\n0x4fd9b4\n0x4fd9f2"]
    BB6["Block 6\n0x4fd9f4\n0x4fd9f4"]
    BB7["Block 7\n0x4fd9f6\n0x4fda14"]
    BB8["Block 8\n0x4fda2f\n0x4fda31"]
    BB9["Block 9\n0x4fda16\n0x4fda23"]
    BB10["Block 10\n0x4fda25\n0x4fda2d"]
    BB11["Block 11\n0x4fda37\n0x4fda39"]
    BB12["Block 12\n0x4fda4b\n0x4fda51"]
    BB13["Block 13\n0x4fda3b\n0x4fda49"]
    BB14["Block 14\n0x4fda57\n0x4fda6a"]
    BB15["Block 15\n0x4fda87\n0x4fda87"]
    BB16["Block 16\n0x4fda6c\n0x4fda7b"]
    BB17["Block 17\n0x4fda7d\n0x4fda85"]
    BB18["Block 18\n0x4fda8f\n0x4fdabf"]
    BB19["Block 19\n0x4fdac1\n0x4fdac1"]
    BB20["Block 20\n0x4fdac6\n0x4fdace"]
    BB21["Block 21\n0x4fdad5\n0x4fdad5"]
    BB22["Block 22\n0x4fdad0\n0x4fdad3"]
    BB23["Block 23\n0x4fdad8\n0x4fdb71"]
    BB24["Block 24\n0x4fdb73\n0x4fdb7d"]
    BB25["Block 25\n0x4fdb81\n0x4fdb96"]
    BB26["Block 26\n0x4fdb98\n0x4fdb98"]
    BB27["Block 27\n0x4fdba0\n0x4fdba5"]
    BB28["Block 28\n0x4fdba7\n0x4fdbb1"]
    BB29["Block 29\n0x4fdbb5\n0x4fdc40"]
    BB30["Block 30\n0x4fdc42\n0x4fdc42"]
    BB31["Block 31\n0x4fdc47\n0x4fdc4f"]
    BB32["Block 32\n0x4fdc56\n0x4fdc56"]
    BB33["Block 33\n0x4fdc51\n0x4fdc54"]
    BB34["Block 34\n0x4fdc59\n0x4fdc90"]
    BB35["Block 35\n0x4fdcea\n0x4fdcf6"]
    BB36["Block 36\n0x4fdc92\n0x4fdca1"]
    BB37["Block 37\n0x4fdcad\n0x4fdce8"]
    BB38["Block 38\n0x4fdcf9\n0x4fdcff"]
    BB39["Block 39\n0x4fdca3\n0x4fdcab"]
    BB40["Block 40\n0x4fdd03\n0x4fdd08"]
    BB41["Block 41\n0x4fdd0a\n0x4fdd11"]
    BB42["Block 42\n0x4fdd18\n0x4fdd34"]
    BB43["Block 43\n0x4fdd43\n0x4fdd54"]
    BB44["Block 44\n0x4fdd6b\n0x4fdd7c"]
    BB45["Block 45\n0x4fdd94\n0x4fdda5"]
    BB46["Block 46\n0x4fddbe\n0x4fddca"]
    BB47["Block 47\n0x4fddd0\n0x4fddd8"]
    BB48["Block 48\n0x4fde18\n0x4fde36"]
    BB49["Block 49\n0x4fde38\n0x4fde45"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB11
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB14
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB18
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB19
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB21
    BB21 -->|"fallthrough"| BB23
    BB22 -->|"fallthrough"| BB23
    BB23 -->|"branch false"| BB25
    BB23 -->|"branch true"| BB24
    BB24 -->|"fallthrough"| BB25
    BB25 -->|"branch false"| BB27
    BB25 -->|"branch true"| BB26
    BB26 -->|"fallthrough"| BB27
    BB27 -->|"branch false"| BB29
    BB27 -->|"branch true"| BB28
    BB28 -->|"fallthrough"| BB29
    BB29 -->|"branch false"| BB31
    BB29 -->|"branch true"| BB30
    BB30 -->|"fallthrough"| BB31
    BB31 -->|"branch false"| BB33
    BB31 -->|"branch true"| BB32
    BB32 -->|"fallthrough"| BB34
    BB33 -->|"fallthrough"| BB34
    BB34 -->|"branch false"| BB36
    BB34 -->|"branch true"| BB35
    BB35 -->|"fallthrough"| BB38
    BB36 -->|"branch false"| BB39
    BB36 -->|"branch true"| BB37
    BB37 -->|"fallthrough"| BB38
    BB38 -->|"fallthrough"| BB40
    BB39 -->|"fallthrough"| BB40
    BB40 -->|"branch false"| BB42
    BB40 -->|"branch true"| BB41
    BB41 -->|"fallthrough"| BB42
    BB42 -->|"branch false"| BB43
    BB42 -->|"branch true"| BB46
    BB43 -->|"branch false"| BB44
    BB43 -->|"branch true"| BB46
    BB44 -->|"branch false"| BB45
    BB44 -->|"branch true"| BB46
    BB45 -->|"branch true"| BB46
    BB46 -->|"branch true"| BB47
    BB47 -->|"branch true"| BB48
    BB48 -->|"branch true"| BB49
    MORE["... 15 more blocks not shown"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4fd8f0 | 0x4fd93d | 0 | 2 |
| 1 | 0x4fd93f | 0x4fd957 | 1 | 2 |
| 2 | 0x4fd959 | 0x4fdfc1 | 2 | 0 |
| 3 | 0x4fd972 | 0x4fd991 | 1 | 2 |
| 4 | 0x4fd993 | 0x4fd995 | 1 | 2 |
| 5 | 0x4fd9b4 | 0x4fd9f2 | 2 | 2 |
| 6 | 0x4fd9f4 | 0x4fd9f4 | 1 | 1 |
| 7 | 0x4fd9f6 | 0x4fda14 | 2 | 2 |
| 8 | 0x4fda2f | 0x4fda31 | 1 | 1 |
| 9 | 0x4fda16 | 0x4fda23 | 1 | 2 |
| 10 | 0x4fda25 | 0x4fda2d | 1 | 1 |
| 11 | 0x4fda37 | 0x4fda39 | 3 | 2 |
| 12 | 0x4fda4b | 0x4fda51 | 1 | 1 |
| 13 | 0x4fda3b | 0x4fda49 | 1 | 1 |
| 14 | 0x4fda57 | 0x4fda6a | 2 | 2 |
| 15 | 0x4fda87 | 0x4fda87 | 1 | 1 |
| 16 | 0x4fda6c | 0x4fda7b | 1 | 2 |
| 17 | 0x4fda7d | 0x4fda85 | 1 | 1 |
| 18 | 0x4fda8f | 0x4fdabf | 3 | 2 |
| 19 | 0x4fdac1 | 0x4fdac1 | 1 | 1 |
| 20 | 0x4fdac6 | 0x4fdace | 2 | 2 |
| 21 | 0x4fdad5 | 0x4fdad5 | 1 | 1 |
| 22 | 0x4fdad0 | 0x4fdad3 | 1 | 1 |
| 23 | 0x4fdad8 | 0x4fdb71 | 2 | 2 |
| 24 | 0x4fdb73 | 0x4fdb7d | 1 | 1 |
| 25 | 0x4fdb81 | 0x4fdb96 | 2 | 2 |
| 26 | 0x4fdb98 | 0x4fdb98 | 1 | 1 |
| 27 | 0x4fdba0 | 0x4fdba5 | 2 | 2 |
| 28 | 0x4fdba7 | 0x4fdbb1 | 1 | 1 |
| 29 | 0x4fdbb5 | 0x4fdc40 | 2 | 2 |
| 30 | 0x4fdc42 | 0x4fdc42 | 1 | 1 |
| 31 | 0x4fdc47 | 0x4fdc4f | 2 | 2 |
| 32 | 0x4fdc56 | 0x4fdc56 | 1 | 1 |
| 33 | 0x4fdc51 | 0x4fdc54 | 1 | 1 |
| 34 | 0x4fdc59 | 0x4fdc90 | 2 | 2 |
| 35 | 0x4fdcea | 0x4fdcf6 | 1 | 1 |
| 36 | 0x4fdc92 | 0x4fdca1 | 1 | 2 |
| 37 | 0x4fdcad | 0x4fdce8 | 1 | 1 |
| 38 | 0x4fdcf9 | 0x4fdcff | 2 | 1 |
| 39 | 0x4fdca3 | 0x4fdcab | 1 | 1 |
| 40 | 0x4fdd03 | 0x4fdd08 | 2 | 2 |
| 41 | 0x4fdd0a | 0x4fdd11 | 1 | 1 |
| 42 | 0x4fdd18 | 0x4fdd34 | 2 | 2 |
| 43 | 0x4fdd43 | 0x4fdd54 | 1 | 2 |
| 44 | 0x4fdd6b | 0x4fdd7c | 1 | 2 |
| 45 | 0x4fdd94 | 0x4fdda5 | 1 | 2 |
| 46 | 0x4fddbe | 0x4fddca | 4 | 2 |
| 47 | 0x4fddd0 | 0x4fddd8 | 1 | 2 |
| 48 | 0x4fde18 | 0x4fde36 | 1 | 2 |
| 49 | 0x4fde38 | 0x4fde45 | 1 | 1 |
| 50 | 0x4fddda | 0x4fddf7 | 1 | 2 |
| 51 | 0x4fddf9 | 0x4fde07 | 1 | 1 |
| 52 | 0x4fde54 | 0x4fde5e | 4 | 1 |
| 53 | 0x4fde64 | 0x4fde85 | 2 | 2 |
| 54 | 0x4fde87 | 0x4fde87 | 2 | 1 |
| 55 | 0x4fde8f | 0x4fdec8 | 2 | 2 |
| 56 | 0x4fdeca | 0x4fdece | 1 | 1 |
| 57 | 0x4fded4 | 0x4fdee9 | 2 | 2 |
| 58 | 0x4fdf04 | 0x4fdf15 | 1 | 2 |
| 59 | 0x4fdeeb | 0x4fdefc | 1 | 2 |
| 60 | 0x4fdf17 | 0x4fdf17 | 2 | 1 |
| 61 | 0x4fdf19 | 0x4fdf90 | 3 | 1 |
| 62 | 0x4fd997 | 0x4fd999 | 1 | 1 |
| 63 | 0x4fd9a0 | 0x4fd9ad | 2 | 2 |
| 64 | 0x4fdf95 | 0x4fdfc1 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar16` | local | 1 |
| `cVar10` | local | 4 |
| `fStack_88` | local | 5 |
| `fStack_8c` | local | 3 |
| `fStack_90` | local | 3 |
| `fVar1` | local | 1 |
| `fVar17` | local | 2 |
| `fVar18` | local | 1 |
| `fVar19` | local | 1 |
| `fVar2` | local | 1 |
| `fVar20` | local | 5 |
| `fVar21` | local | 1 |
| `fVar24` | local | 16 |
| `fVar25` | local | 10 |
| `fVar26` | local | 10 |
| `fVar3` | local | 1 |
| `fVar4` | local | 1 |
| `fVar5` | local | 1 |
| `fVar6` | local | 1 |
| `fVar7` | local | 1 |
| `iStack_4` | local | 33 |
| `iVar15` | local | 9 |
| `iVar8` | local | 1 |
| `in_ECX` | local | 1 |
| `pfVar13` | local | 6 |
| `pfVar14` | local | 7 |
| `puStack_8` | local | 33 |
| `pvStack_c` | local | 33 |
| `sVar11` | local | 1 |
| `sVar12` | local | 4 |
| `uVar22` | local | 6 |
| `uVar23` | local | 6 |
| `uVar9` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4d88c0, 8) |
| call_arg | callee: (ram, 0x4d88c0, 8) |
| call_arg | callee: (ram, 0x59acd0, 8) |
| call_arg | callee: (ram, 0x4f55c0, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x821b40, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x4d9d90, 8) |
| call_arg | callee: (ram, 0x59bbc0, 8) |
| call_arg | callee: (ram, 0x59c910, 8) |
| call_arg | callee: (ram, 0x4d9e50, 8) |
| call_arg | callee: (ram, 0x4d9e50, 8) |
| call_arg | callee: (ram, 0x4d9e50, 8) |
| call_arg | callee: (ram, 0x4d9e50, 8) |
| call_arg | callee: (ram, 0x4d9e50, 8) |
| call_arg | callee: (ram, 0x4d9e50, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x4d9c80, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x4d9c80, 8) |
| call_arg | callee: (ram, 0x4d9c10, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x4f93c0, 8) |
| call_arg | callee: (ram, 0x4f93c0, 8) |
| call_arg | callee: (ram, 0x4f93c0, 8) |

## Call Graph

```mermaid
flowchart LR
    FUN_004fd8f0["FUN_004fd8f0"]
    FUN_00501c5a_caller["FUN_00501c5a"]
    FUN_00501c5a_caller --> FUN_004fd8f0
    FUN_004d88c0_callee["FUN_004d88c0"]
    FUN_004fd8f0 -->|"call"| FUN_004d88c0_callee
    FUN_004d88c0_callee["FUN_004d88c0"]
    FUN_004fd8f0 -->|"call"| FUN_004d88c0_callee
    FUN_0059acd0_callee["FUN_0059acd0"]
    FUN_004fd8f0 -->|"call"| FUN_0059acd0_callee
    FUN_004f55c0_callee["FUN_004f55c0"]
    FUN_004fd8f0 -->|"call"| FUN_004f55c0_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_004fd8f0 -->|"call"| FUN_00821b40_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_004fd8f0 -->|"call"| FUN_00821b40_callee
    FUN_004d9d90_callee["FUN_004d9d90"]
    FUN_004fd8f0 -->|"call"| FUN_004d9d90_callee
    FUN_0059bbc0_callee["FUN_0059bbc0"]
    FUN_004fd8f0 -->|"call"| FUN_0059bbc0_callee
    FUN_0059c910_callee["FUN_0059c910"]
    FUN_004fd8f0 -->|"call"| FUN_0059c910_callee
    FUN_004d9e50_callee["FUN_004d9e50"]
    FUN_004fd8f0 -->|"call"| FUN_004d9e50_callee
    FUN_004d9e50_callee["FUN_004d9e50"]
    FUN_004fd8f0 -->|"call"| FUN_004d9e50_callee
    FUN_004d9e50_callee["FUN_004d9e50"]
    FUN_004fd8f0 -->|"call"| FUN_004d9e50_callee
    FUN_004d9e50_callee["FUN_004d9e50"]
    FUN_004fd8f0 -->|"call"| FUN_004d9e50_callee
    FUN_004d9e50_callee["FUN_004d9e50"]
    FUN_004fd8f0 -->|"call"| FUN_004d9e50_callee
    FUN_004d9e50_callee["FUN_004d9e50"]
    FUN_004fd8f0 -->|"call"| FUN_004d9e50_callee
    FUN_004d9c80_callee["FUN_004d9c80"]
    FUN_004fd8f0 -->|"call"| FUN_004d9c80_callee
    FUN_004d9c80_callee["FUN_004d9c80"]
    FUN_004fd8f0 -->|"call"| FUN_004d9c80_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00501c5a` | `—` | `0x501c5a` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_004d88c0` | `—` | `0x4d88c0` | `0x4fd936` | No | No |  |
| `FUN_004d88c0` | `—` | `0x4d88c0` | `0x4fd950` | No | No |  |
| `FUN_0059acd0` | `—` | `0x59acd0` | `0x4fd968` | No | No |  |
| `FUN_004f55c0` | `—` | `0x4f55c0` | `0x4fd9a3` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x4fd9c0` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x4fd9df` | No | No |  |
| `FUN_004d9d90` | `—` | `0x4d9d90` | `0x4fda9b` | No | No |  |
| `FUN_0059bbc0` | `—` | `0x59bbc0` | `0x4fdab0` | No | No |  |
| `FUN_0059c910` | `—` | `0x59c910` | `0x4fdb10` | No | No |  |
| `FUN_004d9e50` | `—` | `0x4d9e50` | `0x4fdbd2` | No | No |  |
| `FUN_004d9e50` | `—` | `0x4d9e50` | `0x4fdc04` | No | No |  |
| `FUN_004d9e50` | `—` | `0x4d9e50` | `0x4fdc1e` | No | No |  |
| `FUN_004d9e50` | `—` | `0x4d9e50` | `0x4fdcc6` | No | No |  |
| `FUN_004d9e50` | `—` | `0x4d9e50` | `0x4fdcd6` | No | No |  |
| `FUN_004d9e50` | `—` | `0x4d9e50` | `0x4fdceb` | No | No |  |
| `FUN_004d9c80` | `—` | `0x4d9c80` | `0x4fdde7` | No | No |  |
| `FUN_004d9c80` | `—` | `0x4d9c80` | `0x4fde26` | No | No |  |
| `FUN_004d9c10` | `—` | `0x4d9c10` | `0x4fde54` | No | No |  |
| `FUN_004f93c0` | `—` | `0x4f93c0` | `0x4fdf3a` | No | No |  |
| `FUN_004f93c0` | `—` | `0x4f93c0` | `0x4fdf54` | No | No |  |
| `FUN_004f93c0` | `—` | `0x4f93c0` | `0x4fdf72` | No | No |  |
| `FUN_004f93c0` | `—` | `0x4f93c0` | `0x4fdf90` | No | No |  |
| `FUN_0059acd0` | `—` | `0x59acd0` | `0x4fdfa4` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x501d39` | FUN_00501c5a | — | UNCONDITIONAL_CALL | Yes | Yes |
