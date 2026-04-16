# Function: `FUN_00602c00`

| Property | Value |
| -------- | ----- |
| **Address** | `0x602c00` |
| **Signature** | `undefined FUN_00602c00(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 121 | **Edges:** 191

```mermaid
flowchart TD
    BB0["Block 0\n0x602c00\n0x602c2f"]
    BB1["Block 1\n0x602c35\n0x602c3b"]
    BB2["Block 2\n0x602c41\n0x602c4a"]
    BB3["Block 3\n0x602c50\n0x602c53"]
    BB4["Block 4\n0x603459\n0x60347b"]
    BB5["Block 5\n0x602c59\n0x602c60"]
    BB6["Block 6\n0x602c66\n0x602c70"]
    BB7["Block 7\n0x602c76\n0x602c7c"]
    BB8["Block 8\n0x602c7e\n0x602c8f"]
    BB9["Block 9\n0x602c91\n0x602c9a"]
    BB10["Block 10\n0x602ca0\n0x602ca9"]
    BB11["Block 11\n0x602caf\n0x602cbc"]
    BB12["Block 12\n0x602cc2\n0x602ccf"]
    BB13["Block 13\n0x602cd5\n0x602ce2"]
    BB14["Block 14\n0x602ce8\n0x602d01"]
    BB15["Block 15\n0x602d03\n0x602d06"]
    BB16["Block 16\n0x602d41\n0x602d50"]
    BB17["Block 17\n0x602d57\n0x602d57"]
    BB18["Block 18\n0x602d52\n0x602d55"]
    BB19["Block 19\n0x602d5a\n0x602d69"]
    BB20["Block 20\n0x602d08\n0x602d0d"]
    BB21["Block 21\n0x602d14\n0x602d14"]
    BB22["Block 22\n0x602d0f\n0x602d12"]
    BB23["Block 23\n0x602d17\n0x602d3f"]
    BB24["Block 24\n0x602d6c\n0x602d7d"]
    BB25["Block 25\n0x602d7f\n0x602d85"]
    BB26["Block 26\n0x602d8d\n0x602db8"]
    BB27["Block 27\n0x602dba\n0x602dd4"]
    BB28["Block 28\n0x602dd6\n0x602ddf"]
    BB29["Block 29\n0x602de5\n0x602df6"]
    BB30["Block 30\n0x602df8\n0x602dfe"]
    BB31["Block 31\n0x602e06\n0x602e1d"]
    BB32["Block 32\n0x602e23\n0x602e3a"]
    BB33["Block 33\n0x602fd6\n0x602fd6"]
    BB34["Block 34\n0x602fd8\n0x602fe0"]
    BB35["Block 35\n0x602fe2\n0x602feb"]
    BB36["Block 36\n0x602fed\n0x602ffe"]
    BB37["Block 37\n0x603000\n0x603006"]
    BB38["Block 38\n0x60300e\n0x603025"]
    BB39["Block 39\n0x60302b\n0x603042"]
    BB40["Block 40\n0x603048\n0x603070"]
    BB41["Block 41\n0x603077\n0x603077"]
    BB42["Block 42\n0x603072\n0x603075"]
    BB43["Block 43\n0x60307a\n0x6030af"]
    BB44["Block 44\n0x6030b1\n0x6030b9"]
    BB45["Block 45\n0x6030f6\n0x6030f9"]
    BB46["Block 46\n0x6030bb\n0x6030be"]
    BB47["Block 47\n0x6030c1\n0x6030ea"]
    BB48["Block 48\n0x6030fb\n0x6030fb"]
    BB49["Block 49\n0x6030ec\n0x6030f4"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB4
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB4
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB16
    BB15 -->|"branch true"| BB20
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB19
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"fallthrough"| BB24
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB21
    BB21 -->|"fallthrough"| BB23
    BB22 -->|"fallthrough"| BB23
    BB23 -->|"fallthrough"| BB24
    BB24 -->|"branch false"| BB26
    BB24 -->|"branch true"| BB25
    BB25 -->|"fallthrough"| BB26
    BB26 -->|"branch false"| BB27
    BB26 -->|"branch true"| BB28
    BB27 -->|"branch true"| BB28
    BB28 -->|"branch false"| BB33
    BB28 -->|"branch true"| BB29
    BB29 -->|"branch false"| BB31
    BB29 -->|"branch true"| BB30
    BB30 -->|"fallthrough"| BB31
    BB31 -->|"branch false"| BB33
    BB31 -->|"branch true"| BB32
    BB32 -->|"branch false"| BB33
    BB33 -->|"branch false"| BB34
    BB34 -->|"branch false"| BB35
    BB35 -->|"branch false"| BB36
    BB36 -->|"branch false"| BB38
    BB36 -->|"branch true"| BB37
    BB37 -->|"fallthrough"| BB38
    BB38 -->|"branch false"| BB39
    BB39 -->|"branch false"| BB40
    BB40 -->|"branch false"| BB42
    BB40 -->|"branch true"| BB41
    BB41 -->|"fallthrough"| BB43
    BB42 -->|"fallthrough"| BB43
    BB43 -->|"branch false"| BB44
    BB43 -->|"branch true"| BB48
    BB44 -->|"branch false"| BB45
    BB44 -->|"branch true"| BB46
    BB45 -->|"fallthrough"| BB47
    BB46 -->|"fallthrough"| BB47
    BB47 -->|"branch false"| BB49
    BB47 -->|"branch true"| BB48
    MORE["... 71 more blocks not shown"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x602c00 | 0x602c2f | 0 | 2 |
| 1 | 0x602c35 | 0x602c3b | 1 | 2 |
| 2 | 0x602c41 | 0x602c4a | 1 | 2 |
| 3 | 0x602c50 | 0x602c53 | 1 | 2 |
| 4 | 0x603459 | 0x60347b | 4 | 0 |
| 5 | 0x602c59 | 0x602c60 | 1 | 2 |
| 6 | 0x602c66 | 0x602c70 | 1 | 2 |
| 7 | 0x602c76 | 0x602c7c | 1 | 2 |
| 8 | 0x602c7e | 0x602c8f | 1 | 2 |
| 9 | 0x602c91 | 0x602c9a | 2 | 2 |
| 10 | 0x602ca0 | 0x602ca9 | 1 | 2 |
| 11 | 0x602caf | 0x602cbc | 2 | 2 |
| 12 | 0x602cc2 | 0x602ccf | 1 | 2 |
| 13 | 0x602cd5 | 0x602ce2 | 1 | 2 |
| 14 | 0x602ce8 | 0x602d01 | 1 | 2 |
| 15 | 0x602d03 | 0x602d06 | 1 | 2 |
| 16 | 0x602d41 | 0x602d50 | 2 | 2 |
| 17 | 0x602d57 | 0x602d57 | 1 | 1 |
| 18 | 0x602d52 | 0x602d55 | 1 | 1 |
| 19 | 0x602d5a | 0x602d69 | 2 | 1 |
| 20 | 0x602d08 | 0x602d0d | 1 | 2 |
| 21 | 0x602d14 | 0x602d14 | 1 | 1 |
| 22 | 0x602d0f | 0x602d12 | 1 | 1 |
| 23 | 0x602d17 | 0x602d3f | 2 | 1 |
| 24 | 0x602d6c | 0x602d7d | 2 | 2 |
| 25 | 0x602d7f | 0x602d85 | 1 | 1 |
| 26 | 0x602d8d | 0x602db8 | 2 | 2 |
| 27 | 0x602dba | 0x602dd4 | 1 | 2 |
| 28 | 0x602dd6 | 0x602ddf | 2 | 2 |
| 29 | 0x602de5 | 0x602df6 | 1 | 2 |
| 30 | 0x602df8 | 0x602dfe | 1 | 1 |
| 31 | 0x602e06 | 0x602e1d | 2 | 2 |
| 32 | 0x602e23 | 0x602e3a | 1 | 2 |
| 33 | 0x602fd6 | 0x602fd6 | 3 | 2 |
| 34 | 0x602fd8 | 0x602fe0 | 1 | 2 |
| 35 | 0x602fe2 | 0x602feb | 1 | 2 |
| 36 | 0x602fed | 0x602ffe | 1 | 2 |
| 37 | 0x603000 | 0x603006 | 1 | 1 |
| 38 | 0x60300e | 0x603025 | 2 | 2 |
| 39 | 0x60302b | 0x603042 | 1 | 2 |
| 40 | 0x603048 | 0x603070 | 1 | 2 |
| 41 | 0x603077 | 0x603077 | 1 | 1 |
| 42 | 0x603072 | 0x603075 | 1 | 1 |
| 43 | 0x60307a | 0x6030af | 2 | 2 |
| 44 | 0x6030b1 | 0x6030b9 | 1 | 2 |
| 45 | 0x6030f6 | 0x6030f9 | 1 | 1 |
| 46 | 0x6030bb | 0x6030be | 1 | 1 |
| 47 | 0x6030c1 | 0x6030ea | 2 | 2 |
| 48 | 0x6030fb | 0x6030fb | 2 | 1 |
| 49 | 0x6030ec | 0x6030f4 | 1 | 1 |
| 50 | 0x603103 | 0x603108 | 2 | 2 |
| 51 | 0x60310f | 0x60310f | 1 | 1 |
| 52 | 0x60310a | 0x60310d | 1 | 1 |
| 53 | 0x603112 | 0x60314a | 2 | 2 |
| 54 | 0x60314c | 0x603154 | 1 | 2 |
| 55 | 0x603194 | 0x603197 | 1 | 1 |
| 56 | 0x603156 | 0x603159 | 1 | 1 |
| 57 | 0x60315c | 0x603185 | 2 | 2 |
| 58 | 0x603199 | 0x603199 | 2 | 1 |
| 59 | 0x603187 | 0x603192 | 1 | 1 |
| 60 | 0x6031a1 | 0x6031b2 | 2 | 2 |
| 61 | 0x6031b4 | 0x6031c3 | 1 | 2 |
| 62 | 0x6031cd | 0x6031d5 | 2 | 2 |
| 63 | 0x6031d7 | 0x6031d7 | 1 | 1 |
| 64 | 0x6031da | 0x6031ec | 2 | 2 |
| 65 | 0x6031ee | 0x6031fd | 1 | 2 |
| 66 | 0x6031ff | 0x60320e | 1 | 2 |
| 67 | 0x603210 | 0x60321d | 1 | 2 |
| 68 | 0x603226 | 0x60322b | 3 | 2 |
| 69 | 0x60322d | 0x60322d | 1 | 1 |
| 70 | 0x603230 | 0x603242 | 2 | 2 |
| 71 | 0x603248 | 0x603257 | 1 | 2 |
| 72 | 0x603259 | 0x603259 | 1 | 1 |
| 73 | 0x60321f | 0x603224 | 2 | 1 |
| 74 | 0x60325e | 0x603268 | 2 | 2 |
| 75 | 0x60326a | 0x60327b | 1 | 2 |
| 76 | 0x60327d | 0x603285 | 1 | 2 |
| 77 | 0x603287 | 0x60328e | 1 | 2 |
| 78 | 0x603290 | 0x6032a1 | 1 | 2 |
| 79 | 0x6032a3 | 0x6032a7 | 4 | 2 |
| 80 | 0x6032b0 | 0x6032b4 | 1 | 1 |
| 81 | 0x6032a9 | 0x6032ae | 1 | 1 |
| 82 | 0x6032b5 | 0x6032c1 | 2 | 2 |
| 83 | 0x6032c8 | 0x6032c8 | 1 | 1 |
| 84 | 0x6032c3 | 0x6032c6 | 1 | 1 |
| 85 | 0x6032cb | 0x6032d4 | 2 | 1 |
| 86 | 0x6031c5 | 0x6031c8 | 1 | 1 |
| 87 | 0x6032d7 | 0x6032e4 | 6 | 2 |
| 88 | 0x6032e6 | 0x603324 | 1 | 1 |
| 89 | 0x603328 | 0x603378 | 2 | 2 |
| 90 | 0x60337e | 0x6033ad | 1 | 2 |
| 91 | 0x6033b4 | 0x6033b4 | 1 | 1 |
| 92 | 0x6033af | 0x6033b2 | 1 | 1 |
| 93 | 0x6033b7 | 0x603413 | 2 | 1 |
| 94 | 0x603418 | 0x60341e | 2 | 1 |
| 95 | 0x602e40 | 0x602e51 | 2 | 2 |
| 96 | 0x602fc1 | 0x602fd1 | 1 | 1 |
| 97 | 0x602e57 | 0x602e5f | 1 | 2 |
| 98 | 0x602e61 | 0x602e61 | 1 | 1 |
| 99 | 0x602e64 | 0x602e8b | 2 | 2 |
| 100 | 0x602e8d | 0x602e8d | 1 | 1 |
| 101 | 0x602e90 | 0x602ec5 | 2 | 2 |
| 102 | 0x602ecb | 0x602ed5 | 1 | 2 |
| 103 | 0x602ed7 | 0x602edc | 1 | 2 |
| 104 | 0x602ee3 | 0x602ee3 | 1 | 1 |
| 105 | 0x602ede | 0x602ee1 | 1 | 1 |
| 106 | 0x602ee6 | 0x602ef8 | 2 | 2 |
| 107 | 0x602efa | 0x602f0b | 2 | 2 |
| 108 | 0x602f0d | 0x602f15 | 1 | 2 |
| 109 | 0x602f17 | 0x602f20 | 1 | 2 |
| 110 | 0x602f22 | 0x602f33 | 1 | 2 |
| 111 | 0x602f35 | 0x602f5a | 4 | 2 |
| 112 | 0x602f5c | 0x602f61 | 1 | 1 |
| 113 | 0x602f67 | 0x602f67 | 4 | 1 |
| 114 | 0x602f6e | 0x602f72 | 8 | 1 |
| 115 | 0x602f76 | 0x602f7a | 9 | 2 |
| 116 | 0x602f80 | 0x602f92 | 1 | 2 |
| 117 | 0x602f98 | 0x602faf | 1 | 2 |
| 118 | 0x603423 | 0x60347b | 2 | 0 |
| 119 | 0x602fb5 | 0x602fbc | 1 | 1 |
| 120 | 0x603461 | 0x60347b | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar3` | local | 6 |
| `fStack_30` | local | 21 |
| `fStack_5c` | local | 17 |
| `fStack_88` | local | 48 |
| `fStack_8c` | local | 48 |
| `fStack_90` | local | 48 |
| `fStack_94` | local | 47 |
| `fStack_98` | local | 48 |
| `fStack_9c` | local | 48 |
| `fStack_a0` | local | 3 |
| `fStack_a4` | local | 3 |
| `fVar11` | local | 3 |
| `fVar2` | local | 1 |
| `fVar5` | local | 10 |
| `iVar4` | local | 35 |
| `iVar8` | local | 12 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `pfVar6` | local | 4 |
| `puStack_8` | local | 44 |
| `puVar12` | local | 3 |
| `puVar7` | local | 3 |
| `pvStack_c` | local | 45 |
| `sVar10` | local | 6 |
| `uStack_4` | local | 46 |
| `uStack_84` | local | 46 |
| `uVar1` | local | 2 |
| `uVar9` | local | 5 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5df8f0, 8) |
| call_arg | callee: (ram, 0x601070, 8) |
| call_arg | callee: (ram, 0x601110, 8) |
| call_arg | callee: (ram, 0x601180, 8) |
| call_arg | callee: (ram, 0x40fe60, 8) |
| global_write | addr: (unique, 0x100007f1, 4) |
| global_write | addr: (unique, 0x100007d1, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (register, 0x4, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x406da0, 8) |
| call_arg | callee: (ram, 0x5674e0, 8) |
| call_arg | callee: (ram, 0x4241c0, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x100008bf, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x4ab650, 8) |
| call_arg | callee: (ram, 0x4ab650, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x59c910, 8) |
| call_arg | callee: (ram, 0x40fe30, 8) |
| call_arg | callee: (ram, 0x5674e0, 8) |
| call_arg | callee: (ram, 0x40fe30, 8) |
| call_arg | callee: (ram, 0x56a490, 8) |
| call_arg | callee: (ram, 0x40fe60, 8) |
| call_arg | callee: (ram, 0x5674e0, 8) |
| call_arg | callee: (ram, 0x40fe60, 8) |

## Call Graph

```mermaid
flowchart LR
    FUN_00602c00["FUN_00602c00"]
    FUN_006073a0_caller["FUN_006073a0"]
    FUN_006073a0_caller --> FUN_00602c00
    FUN_005df8f0_callee["FUN_005df8f0"]
    FUN_00602c00 -->|"call"| FUN_005df8f0_callee
    FUN_00601070_callee["FUN_00601070"]
    FUN_00602c00 -->|"call"| FUN_00601070_callee
    FUN_00601110_callee["FUN_00601110"]
    FUN_00602c00 -->|"call"| FUN_00601110_callee
    FUN_00601180_callee["FUN_00601180"]
    FUN_00602c00 -->|"call"| FUN_00601180_callee
    FUN_0040fe60_callee["FUN_0040fe60"]
    FUN_00602c00 -->|"call"| FUN_0040fe60_callee
    FUN_00406da0_callee["FUN_00406da0"]
    FUN_00602c00 -->|"call"| FUN_00406da0_callee
    FUN_005674e0_callee["FUN_005674e0"]
    FUN_00602c00 -->|"call"| FUN_005674e0_callee
    FUN_004241c0_callee["FUN_004241c0"]
    FUN_00602c00 -->|"call"| FUN_004241c0_callee
    FUN_004ab650_callee["FUN_004ab650"]
    FUN_00602c00 -->|"call"| FUN_004ab650_callee
    FUN_004ab650_callee["FUN_004ab650"]
    FUN_00602c00 -->|"call"| FUN_004ab650_callee
    FUN_0059c910_callee["FUN_0059c910"]
    FUN_00602c00 -->|"call"| FUN_0059c910_callee
    FUN_0040fe30_callee["FUN_0040fe30"]
    FUN_00602c00 -->|"call"| FUN_0040fe30_callee
    FUN_005674e0_callee["FUN_005674e0"]
    FUN_00602c00 -->|"call"| FUN_005674e0_callee
    FUN_0040fe30_callee["FUN_0040fe30"]
    FUN_00602c00 -->|"call"| FUN_0040fe30_callee
    FUN_0056a490_callee["FUN_0056a490"]
    FUN_00602c00 -->|"call"| FUN_0056a490_callee
    FUN_0040fe60_callee["FUN_0040fe60"]
    FUN_00602c00 -->|"call"| FUN_0040fe60_callee
    FUN_005674e0_callee["FUN_005674e0"]
    FUN_00602c00 -->|"call"| FUN_005674e0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_006073a0` | `—` | `0x6073a0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_005df8f0` | `—` | `0x5df8f0` | `0x602c93` | No | No |  |
| `FUN_00601070` | `—` | `0x601070` | `0x602cb5` | No | No |  |
| `FUN_00601110` | `—` | `0x601110` | `0x602cc8` | No | No |  |
| `FUN_00601180` | `—` | `0x601180` | `0x602cdb` | No | No |  |
| `FUN_0040fe60` | `—` | `0x40fe60` | `0x602d1e` | No | No |  |
| `FUN_00406da0` | `—` | `0x406da0` | `0x602dbe` | No | No |  |
| `FUN_005674e0` | `—` | `0x5674e0` | `0x602ebb` | No | No |  |
| `FUN_004241c0` | `—` | `0x4241c0` | `0x602f4a` | No | No |  |
| `FUN_004ab650` | `—` | `0x4ab650` | `0x602f8b` | No | No |  |
| `FUN_004ab650` | `—` | `0x4ab650` | `0x602f9c` | No | No |  |
| `FUN_0059c910` | `—` | `0x59c910` | `0x603066` | No | No |  |
| `FUN_0040fe30` | `—` | `0x40fe30` | `0x60309c` | No | No |  |
| `FUN_005674e0` | `—` | `0x5674e0` | `0x6030a5` | No | No |  |
| `FUN_0040fe30` | `—` | `0x40fe30` | `0x6030d6` | No | No |  |
| `FUN_0056a490` | `—` | `0x56a490` | `0x6030e0` | No | No |  |
| `FUN_0040fe60` | `—` | `0x40fe60` | `0x603137` | No | No |  |
| `FUN_005674e0` | `—` | `0x5674e0` | `0x603140` | No | No |  |
| `FUN_0040fe60` | `—` | `0x40fe60` | `0x603171` | No | No |  |
| `FUN_0056a490` | `—` | `0x56a490` | `0x60317b` | No | No |  |
| `FUN_004241c0` | `—` | `0x4241c0` | `0x6032b7` | No | No |  |
| `FUN_005429f0` | `—` | `0x5429f0` | `0x60336f` | No | No |  |
| `FUN_0040fe30` | `—` | `0x40fe30` | `0x6033c2` | No | No |  |
| `FUN_004241c0` | `—` | `0x4241c0` | `0x6033cd` | No | No |  |
| `FUN_0053cbe0` | `—` | `0x53cbe0` | `0x6033de` | No | No |  |
| `FUN_0053cb50` | `—` | `0x53cb50` | `0x6033f2` | No | No |  |
| `FUN_00439a80` | `—` | `0x439a80` | `0x603413` | No | No |  |
| `FUN_004b1490` | `—` | `0x4b1490` | `0x603428` | No | No |  |
| `FUN_004ab420` | `—` | `0x4ab420` | `0x60343c` | No | No |  |
| `FUN_004b1520` | `—` | `0x4b1520` | `0x603450` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6073c4` | FUN_006073a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
