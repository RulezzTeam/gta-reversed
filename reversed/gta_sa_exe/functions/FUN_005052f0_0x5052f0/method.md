# Function: `FUN_005052f0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5052f0` |
| **Signature** | `undefined FUN_005052f0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 55 | **Edges:** 85

```mermaid
flowchart TD
    BB0["Block 0\n0x5052f0\n0x50538c"]
    BB1["Block 1\n0x505392\n0x5053a6"]
    BB2["Block 2\n0x5053ac\n0x5053be"]
    BB3["Block 3\n0x50546e\n0x505475"]
    BB4["Block 4\n0x5053c4\n0x50546c"]
    BB5["Block 5\n0x50547a\n0x50548a"]
    BB6["Block 6\n0x50548c\n0x50549e"]
    BB7["Block 7\n0x5054f5\n0x5054fc"]
    BB8["Block 8\n0x5054a0\n0x5054f3"]
    BB9["Block 9\n0x505501\n0x505511"]
    BB10["Block 10\n0x505513\n0x505523"]
    BB11["Block 11\n0x505584\n0x50558d"]
    BB12["Block 12\n0x505525\n0x505582"]
    BB13["Block 13\n0x505592\n0x5055a3"]
    BB14["Block 14\n0x5055a9\n0x5055b0"]
    BB15["Block 15\n0x5055b2\n0x5055b9"]
    BB16["Block 16\n0x5055bb\n0x5055c2"]
    BB17["Block 17\n0x50562e\n0x50562e"]
    BB18["Block 18\n0x5055c4\n0x5055d5"]
    BB19["Block 19\n0x5055d7\n0x5055d7"]
    BB20["Block 20\n0x5055e1\n0x5055f8"]
    BB21["Block 21\n0x5055fa\n0x5055fc"]
    BB22["Block 22\n0x505602\n0x50562c"]
    BB23["Block 23\n0x505634\n0x50563f"]
    BB24["Block 24\n0x5056bd\n0x5056c8"]
    BB25["Block 25\n0x5056ca\n0x5056dd"]
    BB26["Block 26\n0x505641\n0x505654"]
    BB27["Block 27\n0x50565a\n0x50565c"]
    BB28["Block 28\n0x505662\n0x50566d"]
    BB29["Block 29\n0x50566f\n0x505680"]
    BB30["Block 30\n0x505682\n0x505694"]
    BB31["Block 31\n0x505696\n0x50569b"]
    BB32["Block 32\n0x5056a0\n0x5056a8"]
    BB33["Block 33\n0x5056ae\n0x5056b8"]
    BB34["Block 34\n0x5056ee\n0x5056f6"]
    BB35["Block 35\n0x505762\n0x505795"]
    BB36["Block 36\n0x50579b\n0x5057a6"]
    BB37["Block 37\n0x5057a8\n0x5057a8"]
    BB38["Block 38\n0x5057ad\n0x5057dd"]
    BB39["Block 39\n0x5057e9\n0x5057f1"]
    BB40["Block 40\n0x5057f5\n0x505844"]
    BB41["Block 41\n0x5056f8\n0x505708"]
    BB42["Block 42\n0x50570e\n0x50575d"]
    BB43["Block 43\n0x50584b\n0x505853"]
    BB44["Block 44\n0x5058d9\n0x505913"]
    BB45["Block 45\n0x505919\n0x505924"]
    BB46["Block 46\n0x505926\n0x505926"]
    BB47["Block 47\n0x50592b\n0x50595b"]
    BB48["Block 48\n0x50596b\n0x505973"]
    BB49["Block 49\n0x50595d\n0x505969"]
    BB0 -->|"branch false"| BB13
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB5
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB5
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB9
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB9
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB13
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB13
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB17
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB17
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB17
    BB16 -->|"branch true"| BB18
    BB17 -->|"fallthrough"| BB23
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB19
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB21
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"fallthrough"| BB23
    BB23 -->|"branch false"| BB26
    BB23 -->|"branch true"| BB24
    BB24 -->|"branch false"| BB28
    BB24 -->|"branch true"| BB25
    BB25 -->|"branch false"| BB28
    BB25 -->|"branch true"| BB27
    BB26 -->|"branch false"| BB28
    BB26 -->|"branch true"| BB27
    BB27 -->|"fallthrough"| BB28
    BB28 -->|"branch false"| BB34
    BB28 -->|"branch true"| BB29
    BB29 -->|"branch false"| BB34
    BB29 -->|"branch true"| BB30
    BB30 -->|"branch false"| BB32
    BB30 -->|"branch true"| BB31
    BB31 -->|"fallthrough"| BB32
    BB32 -->|"branch true"| BB33
    BB34 -->|"branch false"| BB35
    BB34 -->|"branch true"| BB41
    BB35 -->|"branch false"| BB43
    BB35 -->|"branch true"| BB36
    BB36 -->|"branch false"| BB38
    BB36 -->|"branch true"| BB37
    BB37 -->|"fallthrough"| BB38
    BB38 -->|"branch false"| BB40
    BB38 -->|"branch true"| BB39
    BB39 -->|"fallthrough"| BB40
    BB40 -->|"fallthrough"| BB43
    BB41 -->|"branch true"| BB42
    BB42 -->|"fallthrough"| BB43
    BB43 -->|"branch true"| BB44
    BB44 -->|"branch true"| BB45
    BB45 -->|"branch false"| BB47
    BB45 -->|"branch true"| BB46
    BB46 -->|"fallthrough"| BB47
    BB47 -->|"branch false"| BB49
    BB47 -->|"branch true"| BB48
    MORE["... 5 more blocks not shown"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5052f0 | 0x50538c | 0 | 2 |
| 1 | 0x505392 | 0x5053a6 | 1 | 2 |
| 2 | 0x5053ac | 0x5053be | 1 | 2 |
| 3 | 0x50546e | 0x505475 | 1 | 1 |
| 4 | 0x5053c4 | 0x50546c | 1 | 1 |
| 5 | 0x50547a | 0x50548a | 3 | 2 |
| 6 | 0x50548c | 0x50549e | 1 | 2 |
| 7 | 0x5054f5 | 0x5054fc | 1 | 1 |
| 8 | 0x5054a0 | 0x5054f3 | 1 | 1 |
| 9 | 0x505501 | 0x505511 | 3 | 2 |
| 10 | 0x505513 | 0x505523 | 1 | 2 |
| 11 | 0x505584 | 0x50558d | 1 | 1 |
| 12 | 0x505525 | 0x505582 | 1 | 1 |
| 13 | 0x505592 | 0x5055a3 | 4 | 2 |
| 14 | 0x5055a9 | 0x5055b0 | 1 | 2 |
| 15 | 0x5055b2 | 0x5055b9 | 1 | 2 |
| 16 | 0x5055bb | 0x5055c2 | 1 | 2 |
| 17 | 0x50562e | 0x50562e | 4 | 1 |
| 18 | 0x5055c4 | 0x5055d5 | 1 | 2 |
| 19 | 0x5055d7 | 0x5055d7 | 1 | 1 |
| 20 | 0x5055e1 | 0x5055f8 | 2 | 2 |
| 21 | 0x5055fa | 0x5055fc | 1 | 1 |
| 22 | 0x505602 | 0x50562c | 2 | 1 |
| 23 | 0x505634 | 0x50563f | 2 | 2 |
| 24 | 0x5056bd | 0x5056c8 | 1 | 2 |
| 25 | 0x5056ca | 0x5056dd | 1 | 2 |
| 26 | 0x505641 | 0x505654 | 1 | 2 |
| 27 | 0x50565a | 0x50565c | 2 | 1 |
| 28 | 0x505662 | 0x50566d | 4 | 2 |
| 29 | 0x50566f | 0x505680 | 1 | 2 |
| 30 | 0x505682 | 0x505694 | 1 | 2 |
| 31 | 0x505696 | 0x50569b | 1 | 1 |
| 32 | 0x5056a0 | 0x5056a8 | 2 | 2 |
| 33 | 0x5056ae | 0x5056b8 | 1 | 1 |
| 34 | 0x5056ee | 0x5056f6 | 2 | 2 |
| 35 | 0x505762 | 0x505795 | 1 | 2 |
| 36 | 0x50579b | 0x5057a6 | 1 | 2 |
| 37 | 0x5057a8 | 0x5057a8 | 1 | 1 |
| 38 | 0x5057ad | 0x5057dd | 2 | 2 |
| 39 | 0x5057e9 | 0x5057f1 | 1 | 1 |
| 40 | 0x5057f5 | 0x505844 | 2 | 1 |
| 41 | 0x5056f8 | 0x505708 | 1 | 2 |
| 42 | 0x50570e | 0x50575d | 1 | 1 |
| 43 | 0x50584b | 0x505853 | 3 | 2 |
| 44 | 0x5058d9 | 0x505913 | 1 | 2 |
| 45 | 0x505919 | 0x505924 | 1 | 2 |
| 46 | 0x505926 | 0x505926 | 1 | 1 |
| 47 | 0x50592b | 0x50595b | 2 | 2 |
| 48 | 0x50596b | 0x505973 | 1 | 1 |
| 49 | 0x50595d | 0x505969 | 1 | 1 |
| 50 | 0x505977 | 0x5059c6 | 2 | 1 |
| 51 | 0x505859 | 0x505869 | 1 | 2 |
| 52 | 0x50587e | 0x5058d4 | 1 | 1 |
| 53 | 0x50586b | 0x505879 | 2 | 1 |
| 54 | 0x5059cd | 0x5059f9 | 6 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar2` | local | 11 |
| `fVar1` | local | 6 |
| `fVar7` | local | 2 |
| `fVar8` | local | 2 |
| `iVar6` | local | 6 |
| `in_ECX` | local | 1 |
| `puStack_8` | local | 51 |
| `pvStack_c` | local | 51 |
| `sVar3` | local | 3 |
| `uStack_2a` | local | 50 |
| `uStack_4` | local | 51 |
| `uStack_74` | local | 53 |
| `uStack_78` | local | 52 |
| `uStack_84` | local | 51 |
| `uStack_b4` | local | 1 |
| `uVar4` | local | 3 |
| `uVar5` | local | 6 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4ef570, 8) |
| call_arg | callee: (ram, 0x4d88c0, 8) |
| call_arg | callee: (ram, 0x4efe50, 8) |
| call_arg | callee: (ram, 0x4efb10, 8) |
| call_arg | callee: (ram, 0x4efe50, 8) |
| call_arg | callee: (ram, 0x4efb10, 8) |
| call_arg | callee: (ram, 0x4d88a0, 8) |
| call_arg | callee: (ram, 0x4ef570, 8) |
| call_arg | callee: (ram, 0x4d88c0, 8) |
| call_arg | callee: (ram, 0x4efe50, 8) |
| call_arg | callee: (ram, 0x4efb10, 8) |
| call_arg | callee: (ram, 0x4d88a0, 8) |
| call_arg | callee: (ram, 0x4ef570, 8) |
| call_arg | callee: (ram, 0x4d88c0, 8) |
| call_arg | callee: (ram, 0x4efe50, 8) |
| call_arg | callee: (ram, 0x4efb10, 8) |
| call_arg | callee: (ram, 0x4d88a0, 8) |
| call_arg | callee: (ram, 0x72ddc0, 8) |
| call_arg | callee: (ram, 0x72ddb0, 8) |
| call_arg | callee: (ram, 0x4f2960, 8) |
| call_arg | callee: (ram, 0x4f2960, 8) |
| call_arg | callee: (ram, 0x4d88c0, 8) |
| call_arg | callee: (ram, 0x4f28a0, 8) |
| call_arg | callee: (ram, 0x4f2cb0, 8) |
| call_arg | callee: (ram, 0x4f29a0, 8) |
| call_arg | callee: (ram, 0x4f2ca0, 8) |
| call_arg | callee: (ram, 0x4d9c50, 8) |
| call_arg | callee: (ram, 0x4d9c80, 8) |
| call_arg | callee: (ram, 0x4efe50, 8) |
| call_arg | callee: (ram, 0x4efb10, 8) |

## Call Graph

```mermaid
flowchart LR
    FUN_005052f0["FUN_005052f0"]
    FUN_0072b850_caller["FUN_0072b850"]
    FUN_0072b850_caller --> FUN_005052f0
    FUN_004ef570_callee["FUN_004ef570"]
    FUN_005052f0 -->|"call"| FUN_004ef570_callee
    FUN_004d88c0_callee["FUN_004d88c0"]
    FUN_005052f0 -->|"call"| FUN_004d88c0_callee
    FUN_004efe50_callee["FUN_004efe50"]
    FUN_005052f0 -->|"call"| FUN_004efe50_callee
    FUN_004efb10_callee["FUN_004efb10"]
    FUN_005052f0 -->|"call"| FUN_004efb10_callee
    FUN_004efe50_callee["FUN_004efe50"]
    FUN_005052f0 -->|"call"| FUN_004efe50_callee
    FUN_004efb10_callee["FUN_004efb10"]
    FUN_005052f0 -->|"call"| FUN_004efb10_callee
    FUN_004d88a0_callee["FUN_004d88a0"]
    FUN_005052f0 -->|"call"| FUN_004d88a0_callee
    FUN_004ef570_callee["FUN_004ef570"]
    FUN_005052f0 -->|"call"| FUN_004ef570_callee
    FUN_004d88c0_callee["FUN_004d88c0"]
    FUN_005052f0 -->|"call"| FUN_004d88c0_callee
    FUN_004efe50_callee["FUN_004efe50"]
    FUN_005052f0 -->|"call"| FUN_004efe50_callee
    FUN_004efb10_callee["FUN_004efb10"]
    FUN_005052f0 -->|"call"| FUN_004efb10_callee
    FUN_004d88a0_callee["FUN_004d88a0"]
    FUN_005052f0 -->|"call"| FUN_004d88a0_callee
    FUN_004ef570_callee["FUN_004ef570"]
    FUN_005052f0 -->|"call"| FUN_004ef570_callee
    FUN_004d88c0_callee["FUN_004d88c0"]
    FUN_005052f0 -->|"call"| FUN_004d88c0_callee
    FUN_004efe50_callee["FUN_004efe50"]
    FUN_005052f0 -->|"call"| FUN_004efe50_callee
    FUN_004efb10_callee["FUN_004efb10"]
    FUN_005052f0 -->|"call"| FUN_004efb10_callee
    FUN_004d88a0_callee["FUN_004d88a0"]
    FUN_005052f0 -->|"call"| FUN_004d88a0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0072b850` | `—` | `0x72b850` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_004ef570` | `—` | `0x4ef570` | `0x50539e` | No | No |  |
| `FUN_004d88c0` | `—` | `0x4d88c0` | `0x5053b5` | No | No |  |
| `FUN_004efe50` | `—` | `0x4efe50` | `0x5053fb` | No | No |  |
| `FUN_004efb10` | `—` | `0x4efb10` | `0x50540e` | No | No |  |
| `FUN_004efe50` | `—` | `0x4efe50` | `0x505454` | No | No |  |
| `FUN_004efb10` | `—` | `0x4efb10` | `0x505467` | No | No |  |
| `FUN_004d88a0` | `—` | `0x4d88a0` | `0x505475` | No | No |  |
| `FUN_004ef570` | `—` | `0x4ef570` | `0x505482` | No | No |  |
| `FUN_004d88c0` | `—` | `0x4d88c0` | `0x505495` | No | No |  |
| `FUN_004efe50` | `—` | `0x4efe50` | `0x5054d7` | No | No |  |
| `FUN_004efb10` | `—` | `0x4efb10` | `0x5054ee` | No | No |  |
| `FUN_004d88a0` | `—` | `0x4d88a0` | `0x5054fc` | No | No |  |
| `FUN_004ef570` | `—` | `0x4ef570` | `0x505509` | No | No |  |
| `FUN_004d88c0` | `—` | `0x4d88c0` | `0x50551c` | No | No |  |
| `FUN_004efe50` | `—` | `0x4efe50` | `0x505566` | No | No |  |
| `FUN_004efb10` | `—` | `0x4efb10` | `0x50557d` | No | No |  |
| `FUN_004d88a0` | `—` | `0x4d88a0` | `0x50558d` | No | No |  |
| `FUN_0072ddc0` | `—` | `0x72ddc0` | `0x5055a9` | No | No |  |
| `FUN_0072ddb0` | `—` | `0x72ddb0` | `0x5055b2` | No | No |  |
| `FUN_004f2960` | `—` | `0x4f2960` | `0x50569b` | No | No |  |
| `FUN_004f2960` | `—` | `0x4f2960` | `0x5056b3` | No | No |  |
| `FUN_004d88c0` | `—` | `0x4d88c0` | `0x505701` | No | No |  |
| `FUN_004f28a0` | `—` | `0x4f28a0` | `0x505725` | No | No |  |
| `FUN_004f2cb0` | `—` | `0x4f2cb0` | `0x505758` | No | No |  |
| `FUN_004f29a0` | `—` | `0x4f29a0` | `0x505784` | No | No |  |
| `FUN_004f2ca0` | `—` | `0x4f2ca0` | `0x50578e` | No | No |  |
| `FUN_004d9c50` | `—` | `0x4d9c50` | `0x5057b7` | No | No |  |
| `FUN_004d9c80` | `—` | `0x4d9c80` | `0x5057d3` | No | No |  |
| `FUN_004efe50` | `—` | `0x4efe50` | `0x505826` | No | No |  |
| `FUN_004efb10` | `—` | `0x4efb10` | `0x50583f` | No | No |  |
| `FUN_004d88c0` | `—` | `0x4d88c0` | `0x505862` | No | No |  |
| `FUN_004d88a0` | `—` | `0x4d88a0` | `0x505874` | No | No |  |
| `FUN_004f28a0` | `—` | `0x4f28a0` | `0x505895` | No | No |  |
| `FUN_004f2cb0` | `—` | `0x4f2cb0` | `0x5058cf` | No | No |  |
| `FUN_004f29a0` | `—` | `0x4f29a0` | `0x505902` | No | No |  |
| `FUN_004f2ca0` | `—` | `0x4f2ca0` | `0x50590c` | No | No |  |
| `FUN_004d9c50` | `—` | `0x4d9c50` | `0x505935` | No | No |  |
| `FUN_004d9c80` | `—` | `0x4d9c80` | `0x505951` | No | No |  |
| `FUN_004efe50` | `—` | `0x4efe50` | `0x5059a8` | No | No |  |
| `FUN_004efb10` | `—` | `0x4efb10` | `0x5059c1` | No | No |  |
| `FUN_004ef660` | `—` | `0x4ef660` | `0x5059dc` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x72c890` | FUN_0072b850 | — | UNCONDITIONAL_CALL | Yes | Yes |
