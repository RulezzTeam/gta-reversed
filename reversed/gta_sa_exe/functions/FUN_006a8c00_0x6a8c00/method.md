# Function: `FUN_006a8c00`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6a8c00` |
| **Signature** | `undefined FUN_006a8c00(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 93 | **Edges:** 156

```mermaid
flowchart TD
    BB0["Block 0\n0x6a8c00\n0x6a8c59"]
    BB1["Block 1\n0x6a956c\n0x6a95a1"]
    BB2["Block 2\n0x6a95a6\n0x6a95b3"]
    BB3["Block 3\n0x6a95b9\n0x6a95ca"]
    BB4["Block 4\n0x6a95d0\n0x6a95d8"]
    BB5["Block 5\n0x6a95da\n0x6a95da"]
    BB6["Block 6\n0x6a95dd\n0x6a964e"]
    BB7["Block 7\n0x6a9653\n0x6a965a"]
    BB8["Block 8\n0x6a8c5f\n0x6a8c6a"]
    BB9["Block 9\n0x6a8c6c\n0x6a8c7a"]
    BB10["Block 10\n0x6a8c7c\n0x6a8c82"]
    BB11["Block 11\n0x6a8c88\n0x6a8ca8"]
    BB12["Block 12\n0x6a8caa\n0x6a8cb0"]
    BB13["Block 13\n0x6a8cb8\n0x6a8ce3"]
    BB14["Block 14\n0x6a8ce5\n0x6a8cf9"]
    BB15["Block 15\n0x6a8cfd\n0x6a8d00"]
    BB16["Block 16\n0x6a8d02\n0x6a8d0c"]
    BB17["Block 17\n0x6a8d10\n0x6a8d58"]
    BB18["Block 18\n0x6a8d5a\n0x6a8d6b"]
    BB19["Block 19\n0x6a8d6d\n0x6a8d74"]
    BB20["Block 20\n0x6a8d76\n0x6a8daf"]
    BB21["Block 21\n0x6a8db2\n0x6a8dc5"]
    BB22["Block 22\n0x6a8dcb\n0x6a8ddc"]
    BB23["Block 23\n0x6a8de2\n0x6a8dea"]
    BB24["Block 24\n0x6a8df0\n0x6a8df4"]
    BB25["Block 25\n0x6a8e9e\n0x6a8ead"]
    BB26["Block 26\n0x6a8dfa\n0x6a8e11"]
    BB27["Block 27\n0x6a8e13\n0x6a8e1d"]
    BB28["Block 28\n0x6a8e23\n0x6a8e96"]
    BB29["Block 29\n0x6a8eaf\n0x6a8eb5"]
    BB30["Block 30\n0x6a8eb7\n0x6a8f21"]
    BB31["Block 31\n0x6a8f23\n0x6a8f28"]
    BB32["Block 32\n0x6a8f2a\n0x6a8f39"]
    BB33["Block 33\n0x6a8f3b\n0x6a8f4c"]
    BB34["Block 34\n0x6a8f52\n0x6a8f61"]
    BB35["Block 35\n0x6a8f67\n0x6a8f6e"]
    BB36["Block 36\n0x6a8f70\n0x6a8f75"]
    BB37["Block 37\n0x6a8f77\n0x6a8f7b"]
    BB38["Block 38\n0x6a8f7d\n0x6a8f8e"]
    BB39["Block 39\n0x6a8f90\n0x6a8f98"]
    BB40["Block 40\n0x6a8f9a\n0x6a8fae"]
    BB41["Block 41\n0x6a8fb3\n0x6a8fb5"]
    BB42["Block 42\n0x6a8fbb\n0x6a8fca"]
    BB43["Block 43\n0x6a8fcc\n0x6a8fdb"]
    BB44["Block 44\n0x6a8fdd\n0x6a8fee"]
    BB45["Block 45\n0x6a8ff0\n0x6a9001"]
    BB46["Block 46\n0x6a9003\n0x6a9014"]
    BB47["Block 47\n0x6a9016\n0x6a9027"]
    BB48["Block 48\n0x6a9048\n0x6a9070"]
    BB49["Block 49\n0x6a9072\n0x6a9072"]
    BB0 -->|"branch false"| BB8
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB7
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB7
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch true"| BB2
    BB8 -->|"branch false"| BB11
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"branch false"| BB18
    BB17 -->|"branch true"| BB20
    BB18 -->|"branch false"| BB19
    BB18 -->|"branch true"| BB20
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB20
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"branch false"| BB30
    BB21 -->|"branch true"| BB22
    BB22 -->|"branch false"| BB30
    BB22 -->|"branch true"| BB23
    BB23 -->|"branch false"| BB24
    BB23 -->|"branch true"| BB25
    BB24 -->|"branch false"| BB26
    BB24 -->|"branch true"| BB25
    BB25 -->|"branch false"| BB29
    BB25 -->|"branch true"| BB30
    BB26 -->|"branch false"| BB28
    BB26 -->|"branch true"| BB27
    BB27 -->|"fallthrough"| BB28
    BB28 -->|"branch false"| BB29
    BB29 -->|"fallthrough"| BB30
    BB30 -->|"branch false"| BB32
    BB30 -->|"branch true"| BB31
    BB31 -->|"branch false"| BB32
    BB31 -->|"branch true"| BB35
    BB32 -->|"branch false"| BB33
    BB32 -->|"branch true"| BB35
    BB33 -->|"branch true"| BB34
    BB34 -->|"branch true"| BB35
    BB35 -->|"branch false"| BB36
    BB35 -->|"branch true"| BB37
    BB36 -->|"branch false"| BB41
    BB36 -->|"branch true"| BB37
    BB37 -->|"branch false"| BB41
    BB37 -->|"branch true"| BB38
    BB38 -->|"branch false"| BB41
    BB38 -->|"branch true"| BB39
    BB39 -->|"branch false"| BB41
    BB39 -->|"branch true"| BB40
    BB41 -->|"branch false"| BB42
    BB41 -->|"branch true"| BB48
    BB42 -->|"branch false"| BB43
    BB42 -->|"branch true"| BB48
    BB43 -->|"branch true"| BB44
    BB44 -->|"branch false"| BB45
    BB44 -->|"branch true"| BB48
    BB45 -->|"branch false"| BB46
    BB45 -->|"branch true"| BB48
    BB46 -->|"branch false"| BB47
    BB46 -->|"branch true"| BB48
    BB47 -->|"branch true"| BB48
    BB48 -->|"branch true"| BB49
    MORE["... 43 more blocks not shown"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6a8c00 | 0x6a8c59 | 0 | 2 |
| 1 | 0x6a956c | 0x6a95a1 | 1 | 1 |
| 2 | 0x6a95a6 | 0x6a95b3 | 2 | 2 |
| 3 | 0x6a95b9 | 0x6a95ca | 1 | 2 |
| 4 | 0x6a95d0 | 0x6a95d8 | 1 | 2 |
| 5 | 0x6a95da | 0x6a95da | 1 | 1 |
| 6 | 0x6a95dd | 0x6a964e | 2 | 1 |
| 7 | 0x6a9653 | 0x6a965a | 3 | 2 |
| 8 | 0x6a8c5f | 0x6a8c6a | 1 | 2 |
| 9 | 0x6a8c6c | 0x6a8c7a | 1 | 2 |
| 10 | 0x6a8c7c | 0x6a8c82 | 1 | 1 |
| 11 | 0x6a8c88 | 0x6a8ca8 | 3 | 2 |
| 12 | 0x6a8caa | 0x6a8cb0 | 1 | 1 |
| 13 | 0x6a8cb8 | 0x6a8ce3 | 2 | 2 |
| 14 | 0x6a8ce5 | 0x6a8cf9 | 1 | 1 |
| 15 | 0x6a8cfd | 0x6a8d00 | 2 | 2 |
| 16 | 0x6a8d02 | 0x6a8d0c | 1 | 1 |
| 17 | 0x6a8d10 | 0x6a8d58 | 2 | 2 |
| 18 | 0x6a8d5a | 0x6a8d6b | 1 | 2 |
| 19 | 0x6a8d6d | 0x6a8d74 | 1 | 2 |
| 20 | 0x6a8d76 | 0x6a8daf | 3 | 1 |
| 21 | 0x6a8db2 | 0x6a8dc5 | 2 | 2 |
| 22 | 0x6a8dcb | 0x6a8ddc | 1 | 2 |
| 23 | 0x6a8de2 | 0x6a8dea | 1 | 2 |
| 24 | 0x6a8df0 | 0x6a8df4 | 1 | 2 |
| 25 | 0x6a8e9e | 0x6a8ead | 2 | 2 |
| 26 | 0x6a8dfa | 0x6a8e11 | 1 | 2 |
| 27 | 0x6a8e13 | 0x6a8e1d | 1 | 1 |
| 28 | 0x6a8e23 | 0x6a8e96 | 2 | 2 |
| 29 | 0x6a8eaf | 0x6a8eb5 | 2 | 1 |
| 30 | 0x6a8eb7 | 0x6a8f21 | 4 | 2 |
| 31 | 0x6a8f23 | 0x6a8f28 | 1 | 2 |
| 32 | 0x6a8f2a | 0x6a8f39 | 2 | 2 |
| 33 | 0x6a8f3b | 0x6a8f4c | 1 | 2 |
| 34 | 0x6a8f52 | 0x6a8f61 | 1 | 2 |
| 35 | 0x6a8f67 | 0x6a8f6e | 3 | 2 |
| 36 | 0x6a8f70 | 0x6a8f75 | 1 | 2 |
| 37 | 0x6a8f77 | 0x6a8f7b | 2 | 2 |
| 38 | 0x6a8f7d | 0x6a8f8e | 1 | 2 |
| 39 | 0x6a8f90 | 0x6a8f98 | 1 | 2 |
| 40 | 0x6a8f9a | 0x6a8fae | 1 | 1 |
| 41 | 0x6a8fb3 | 0x6a8fb5 | 4 | 2 |
| 42 | 0x6a8fbb | 0x6a8fca | 1 | 2 |
| 43 | 0x6a8fcc | 0x6a8fdb | 1 | 2 |
| 44 | 0x6a8fdd | 0x6a8fee | 1 | 2 |
| 45 | 0x6a8ff0 | 0x6a9001 | 1 | 2 |
| 46 | 0x6a9003 | 0x6a9014 | 1 | 2 |
| 47 | 0x6a9016 | 0x6a9027 | 1 | 2 |
| 48 | 0x6a9048 | 0x6a9070 | 6 | 2 |
| 49 | 0x6a9072 | 0x6a9072 | 1 | 1 |
| 50 | 0x6a9079 | 0x6a9090 | 2 | 2 |
| 51 | 0x6a9092 | 0x6a90a4 | 1 | 1 |
| 52 | 0x6a90aa | 0x6a90c5 | 2 | 2 |
| 53 | 0x6a90c7 | 0x6a90c7 | 1 | 1 |
| 54 | 0x6a90cd | 0x6a90d8 | 2 | 2 |
| 55 | 0x6a90de | 0x6a90ee | 1 | 2 |
| 56 | 0x6a90f0 | 0x6a90f7 | 1 | 2 |
| 57 | 0x6a90fd | 0x6a9104 | 2 | 2 |
| 58 | 0x6a910a | 0x6a911b | 1 | 2 |
| 59 | 0x6a9121 | 0x6a9132 | 1 | 2 |
| 60 | 0x6a9138 | 0x6a9149 | 1 | 2 |
| 61 | 0x6a914f | 0x6a9160 | 1 | 2 |
| 62 | 0x6a9228 | 0x6a9235 | 5 | 2 |
| 63 | 0x6a924e | 0x6a92a4 | 1 | 2 |
| 64 | 0x6a92c2 | 0x6a92c2 | 1 | 1 |
| 65 | 0x6a92a6 | 0x6a92c0 | 1 | 1 |
| 66 | 0x6a92ca | 0x6a9301 | 2 | 1 |
| 67 | 0x6a9237 | 0x6a9249 | 1 | 1 |
| 68 | 0x6a9166 | 0x6a91f1 | 1 | 2 |
| 69 | 0x6a91f3 | 0x6a9200 | 1 | 1 |
| 70 | 0x6a9205 | 0x6a9223 | 2 | 1 |
| 71 | 0x6a9306 | 0x6a9316 | 5 | 2 |
| 72 | 0x6a931c | 0x6a9327 | 1 | 1 |
| 73 | 0x6a9330 | 0x6a9335 | 2 | 2 |
| 74 | 0x6a933b | 0x6a934c | 1 | 2 |
| 75 | 0x6a934e | 0x6a9355 | 1 | 2 |
| 76 | 0x6a935b | 0x6a9362 | 2 | 2 |
| 77 | 0x6a9368 | 0x6a9379 | 1 | 2 |
| 78 | 0x6a937f | 0x6a9390 | 1 | 2 |
| 79 | 0x6a9396 | 0x6a93a7 | 1 | 2 |
| 80 | 0x6a93ad | 0x6a93be | 1 | 2 |
| 81 | 0x6a946f | 0x6a9479 | 5 | 2 |
| 82 | 0x6a948f | 0x6a94e6 | 1 | 2 |
| 83 | 0x6a9501 | 0x6a9501 | 1 | 1 |
| 84 | 0x6a94e8 | 0x6a94ff | 1 | 1 |
| 85 | 0x6a9509 | 0x6a9547 | 2 | 1 |
| 86 | 0x6a947b | 0x6a948a | 1 | 1 |
| 87 | 0x6a93c4 | 0x6a9445 | 1 | 2 |
| 88 | 0x6a9447 | 0x6a9451 | 1 | 1 |
| 89 | 0x6a9456 | 0x6a946a | 2 | 1 |
| 90 | 0x6a954c | 0x6a9561 | 5 | 2 |
| 91 | 0x6a9029 | 0x6a9043 | 4 | 1 |
| 92 | 0x6a9662 | 0x6a9662 | 6 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `afStack_ac` | local | 64 |
| `bVar6` | local | 3 |
| `cVar7` | local | 10 |
| `fStack_54` | local | 64 |
| `fStack_d0` | local | 15 |
| `fStack_d4` | local | 15 |
| `fStack_d8` | local | 15 |
| `fStack_dc` | local | 67 |
| `fStack_e0` | local | 67 |
| `fStack_e4` | local | 67 |
| `fStack_e8` | local | 67 |
| `fStack_f0` | local | 5 |
| `fVar14` | local | 1 |
| `fVar2` | local | 4 |
| `iVar12` | local | 3 |
| `iVar5` | local | 1 |
| `in_ECX` | local | 1 |
| `pfVar10` | local | 3 |
| `pfVar13` | local | 3 |
| `pfVar9` | local | 3 |
| `piVar11` | local | 3 |
| `puStack_8` | local | 63 |
| `puVar1` | local | 2 |
| `puVar8` | local | 1 |
| `pvStack_c` | local | 63 |
| `sVar3` | local | 1 |
| `uStack_4` | local | 73 |
| `uStack_5e` | local | 64 |
| `uStack_b0` | local | 15 |
| `uStack_b4` | local | 15 |
| `uStack_b8` | local | 15 |
| `uStack_e` | local | 64 |
| `uVar4` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x560360, 8) |
| call_arg | callee: (ram, 0x560370, 8) |
| call_arg | callee: (ram, 0x560380, 8) |
| call_arg | callee: (ram, 0x821b1e, 8) |
| call_arg | callee: (ram, 0x6c3ef0, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x822130, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x4119d0, 8) |
| call_arg | callee: (ram, 0x5429f0, 8) |
| call_arg | callee: (ram, 0x40fef0, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x5429f0, 8) |
| call_arg | callee: (ram, 0x542a50, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x10000a4a, 4) |

## Call Graph

```mermaid
flowchart LR
    FUN_006a8c00["FUN_006a8c00"]
    FUN_006b1880_caller["FUN_006b1880"]
    FUN_006b1880_caller --> FUN_006a8c00
    FUN_00560360_callee["FUN_00560360"]
    FUN_006a8c00 -->|"call"| FUN_00560360_callee
    FUN_00560370_callee["FUN_00560370"]
    FUN_006a8c00 -->|"call"| FUN_00560370_callee
    FUN_00560380_callee["FUN_00560380"]
    FUN_006a8c00 -->|"call"| FUN_00560380_callee
    _rand_callee["_rand"]
    FUN_006a8c00 -->|"call"| _rand_callee
    FUN_006c3ef0_callee["FUN_006c3ef0"]
    FUN_006a8c00 -->|"call"| FUN_006c3ef0_callee
    None_callee[""]
    FUN_006a8c00 --->|"indirect"| None_callee
    FUN_00822130_callee["FUN_00822130"]
    FUN_006a8c00 -->|"call"| FUN_00822130_callee
    FUN_004119d0_callee["FUN_004119d0"]
    FUN_006a8c00 -->|"call"| FUN_004119d0_callee
    FUN_005429f0_callee["FUN_005429f0"]
    FUN_006a8c00 -->|"call"| FUN_005429f0_callee
    FUN_0040fef0_callee["FUN_0040fef0"]
    FUN_006a8c00 -->|"call"| FUN_0040fef0_callee
    FUN_005429f0_callee["FUN_005429f0"]
    FUN_006a8c00 -->|"call"| FUN_005429f0_callee
    FUN_00542a50_callee["FUN_00542a50"]
    FUN_006a8c00 -->|"call"| FUN_00542a50_callee
    FUN_005df8f0_callee["FUN_005df8f0"]
    FUN_006a8c00 -->|"call"| FUN_005df8f0_callee
    FUN_0059c910_callee["FUN_0059c910"]
    FUN_006a8c00 -->|"call"| FUN_0059c910_callee
    FUN_004082c0_callee["FUN_004082c0"]
    FUN_006a8c00 -->|"call"| FUN_004082c0_callee
    FUN_004afcf0_callee["FUN_004afcf0"]
    FUN_006a8c00 -->|"call"| FUN_004afcf0_callee
    FUN_004ab420_callee["FUN_004ab420"]
    FUN_006a8c00 -->|"call"| FUN_004ab420_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_006b1880` | `—` | `0x6b1880` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00560360` | `—` | `0x560360` | `0x6a8c21` | No | No |  |
| `FUN_00560370` | `—` | `0x560370` | `0x6a8c28` | No | No |  |
| `FUN_00560380` | `—` | `0x560380` | `0x6a8c2f` | No | No |  |
| `_rand` | `—` | `0x821b1e` | `0x6a8c36` | No | No |  |
| `FUN_006c3ef0` | `—` | `0x6c3ef0` | `0x6a8c52` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x6a8c82` | Yes | No |  |
| `FUN_00822130` | `—` | `0x822130` | `0x6a8d49` | No | No |  |
| `FUN_004119d0` | `—` | `0x4119d0` | `0x6a8e5c` | No | No |  |
| `FUN_005429f0` | `—` | `0x5429f0` | `0x6a8e75` | No | No |  |
| `FUN_0040fef0` | `—` | `0x40fef0` | `0x6a8e82` | No | No |  |
| `FUN_005429f0` | `—` | `0x5429f0` | `0x6a8eda` | No | No |  |
| `FUN_00542a50` | `—` | `0x542a50` | `0x6a8f13` | No | No |  |
| `FUN_005df8f0` | `—` | `0x5df8f0` | `0x6a90e7` | No | No |  |
| `FUN_0059c910` | `—` | `0x59c910` | `0x6a9187` | No | No |  |
| `FUN_004082c0` | `—` | `0x4082c0` | `0x6a919c` | No | No |  |
| `FUN_004afcf0` | `—` | `0x4afcf0` | `0x6a91b9` | No | No |  |
| `FUN_004ab420` | `—` | `0x4ab420` | `0x6a91df` | No | No |  |
| `FUN_005df8f0` | `—` | `0x5df8f0` | `0x6a91ea` | No | No |  |
| `FUN_0060a8d0` | `—` | `0x60a8d0` | `0x6a9200` | No | No |  |
| `FUN_004afe70` | `—` | `0x4afe70` | `0x6a921e` | No | No |  |
| `FUN_005df8f0` | `—` | `0x5df8f0` | `0x6a922e` | No | No |  |
| `FUN_0060a8d0` | `—` | `0x60a8d0` | `0x6a9244` | No | No |  |
| `FUN_004ad3f0` | `—` | `0x4ad3f0` | `0x6a9260` | No | No |  |
| `FUN_004ad830` | `—` | `0x4ad830` | `0x6a9285` | No | No |  |
| `FUN_004b35a0` | `—` | `0x4b35a0` | `0x6a929d` | No | No |  |
| `FUN_004b5ac0` | `—` | `0x4b5ac0` | `0x6a92bb` | No | No |  |
| `FUN_004ab420` | `—` | `0x4ab420` | `0x6a92e0` | No | No |  |
| `FUN_004ad960` | `—` | `0x4ad960` | `0x6a92f1` | No | No |  |
| `FUN_004ad420` | `—` | `0x4ad420` | `0x6a9301` | No | No |  |
| `FUN_005df8f0` | `—` | `0x5df8f0` | `0x6a9345` | No | No |  |
| `FUN_0059c910` | `—` | `0x59c910` | `0x6a93e5` | No | No |  |
| `FUN_004082c0` | `—` | `0x4082c0` | `0x6a93fa` | No | No |  |
| `FUN_004afcf0` | `—` | `0x4afcf0` | `0x6a9417` | No | No |  |
| `FUN_004ab420` | `—` | `0x4ab420` | `0x6a9436` | No | No |  |
| `FUN_005df8f0` | `—` | `0x5df8f0` | `0x6a943e` | No | No |  |
| `FUN_0060a8d0` | `—` | `0x60a8d0` | `0x6a9451` | No | No |  |
| `FUN_004afe70` | `—` | `0x4afe70` | `0x6a9465` | No | No |  |
| `FUN_005df8f0` | `—` | `0x5df8f0` | `0x6a9472` | No | No |  |
| `FUN_0060a8d0` | `—` | `0x60a8d0` | `0x6a9485` | No | No |  |
| `FUN_004ad3f0` | `—` | `0x4ad3f0` | `0x6a949f` | No | No |  |
| `FUN_004ad830` | `—` | `0x4ad830` | `0x6a94c7` | No | No |  |
| `FUN_004b35a0` | `—` | `0x4b35a0` | `0x6a94df` | No | No |  |
| `FUN_004b5ac0` | `—` | `0x4b5ac0` | `0x6a94fa` | No | No |  |
| `FUN_004ab420` | `—` | `0x4ab420` | `0x6a951f` | No | No |  |
| `FUN_004ad960` | `—` | `0x4ad960` | `0x6a9533` | No | No |  |
| `FUN_004ad420` | `—` | `0x4ad420` | `0x6a9547` | No | No |  |
| `FUN_0055e710` | `—` | `0x55e710` | `0x6a95c3` | No | No |  |
| `FUN_00542ce0` | `—` | `0x542ce0` | `0x6a964e` | No | No |  |
| `FUN_00408c75` | `—` | `0x408c75` | `0x6a9662` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6b21d1` | FUN_006b1880 | — | UNCONDITIONAL_CALL | Yes | Yes |
