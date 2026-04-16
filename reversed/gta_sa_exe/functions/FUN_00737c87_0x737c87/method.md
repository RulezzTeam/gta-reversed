# Function: `FUN_00737c87`

| Property | Value |
| -------- | ----- |
| **Address** | `0x737c87` |
| **Signature** | `undefined FUN_00737c87(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 101 | **Edges:** 156

```mermaid
flowchart TD
    BB0["Block 0\n0x737c87\n0x737ce6"]
    BB1["Block 1\n0x738303\n0x73831e"]
    BB2["Block 2\n0x7382cf\n0x7382d4"]
    BB3["Block 3\n0x7382d9\n0x7382e4"]
    BB4["Block 4\n0x7382e6\n0x7382e8"]
    BB5["Block 5\n0x738320\n0x738330"]
    BB6["Block 6\n0x7382ea\n0x738301"]
    BB7["Block 7\n0x738338\n0x738366"]
    BB8["Block 8\n0x738086\n0x738089"]
    BB9["Block 9\n0x7380a5\n0x7380b3"]
    BB10["Block 10\n0x73808b\n0x7380a3"]
    BB11["Block 11\n0x7380bb\n0x7380c2"]
    BB12["Block 12\n0x73810b\n0x73810d"]
    BB13["Block 13\n0x738113\n0x73811c"]
    BB14["Block 14\n0x7381d3\n0x7381dc"]
    BB15["Block 15\n0x738262\n0x73826e"]
    BB16["Block 16\n0x7381e2\n0x738260"]
    BB17["Block 17\n0x738122\n0x7381ce"]
    BB18["Block 18\n0x7380c4\n0x738106"]
    BB19["Block 19\n0x738273\n0x7382ca"]
    BB20["Block 20\n0x737f87\n0x737fb9"]
    BB21["Block 21\n0x737fbb\n0x737fbb"]
    BB22["Block 22\n0x737fc3\n0x737fc8"]
    BB23["Block 23\n0x737fdc\n0x737fdf"]
    BB24["Block 24\n0x737fca\n0x737fda"]
    BB25["Block 25\n0x737fe3\n0x738081"]
    BB26["Block 26\n0x737ced\n0x737d0f"]
    BB27["Block 27\n0x737d1b\n0x737d2e"]
    BB28["Block 28\n0x737d11\n0x737d19"]
    BB29["Block 29\n0x737d32\n0x737d37"]
    BB30["Block 30\n0x737d4b\n0x737d4e"]
    BB31["Block 31\n0x737d39\n0x737d49"]
    BB32["Block 32\n0x737d52\n0x737dfd"]
    BB33["Block 33\n0x737e02\n0x737e24"]
    BB34["Block 34\n0x737e30\n0x737e43"]
    BB35["Block 35\n0x737e26\n0x737e2e"]
    BB36["Block 36\n0x737e47\n0x737e4a"]
    BB37["Block 37\n0x737e4c\n0x737e56"]
    BB38["Block 38\n0x737e5a\n0x737e5f"]
    BB39["Block 39\n0x737e73\n0x737e76"]
    BB40["Block 40\n0x737e61\n0x737e71"]
    BB41["Block 41\n0x737e7a\n0x737e81"]
    BB42["Block 42\n0x737e83\n0x737e9a"]
    BB43["Block 43\n0x737e9d\n0x737f41"]
    BB44["Block 44\n0x737f43\n0x737f60"]
    BB45["Block 45\n0x737f64\n0x737f74"]
    BB46["Block 46\n0x737f7a\n0x737f82"]
    BB47["Block 47\n0x73836a\n0x738373"]
    BB48["Block 48\n0x738375\n0x73837a"]
    BB49["Block 49\n0x738380\n0x738385"]
    BB0 -->|"switch case"| BB33
    BB0 -->|"switch case"| BB26
    BB0 -->|"switch case"| BB20
    BB0 -->|"switch case"| BB8
    BB0 -->|"switch case"| BB2
    BB0 -->|"switch case"| BB47
    BB0 -->|"switch case"| BB1
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB5
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB7
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"fallthrough"| BB47
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB10
    BB9 -->|"fallthrough"| BB11
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB18
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB17
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB19
    BB16 -->|"fallthrough"| BB19
    BB17 -->|"fallthrough"| BB19
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"fallthrough"| BB47
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB21
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"branch false"| BB24
    BB22 -->|"branch true"| BB23
    BB23 -->|"fallthrough"| BB25
    BB24 -->|"fallthrough"| BB25
    BB25 -->|"fallthrough"| BB47
    BB26 -->|"branch false"| BB27
    BB26 -->|"branch true"| BB28
    BB27 -->|"fallthrough"| BB29
    BB28 -->|"fallthrough"| BB29
    BB29 -->|"branch false"| BB31
    BB29 -->|"branch true"| BB30
    BB30 -->|"fallthrough"| BB32
    BB31 -->|"fallthrough"| BB32
    BB32 -->|"fallthrough"| BB47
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
    BB41 -->|"branch false"| BB43
    BB41 -->|"branch true"| BB42
    BB42 -->|"fallthrough"| BB43
    BB43 -->|"branch false"| BB45
    BB43 -->|"branch true"| BB44
    BB44 -->|"fallthrough"| BB45
    BB45 -->|"branch false"| BB47
    BB45 -->|"branch true"| BB46
    BB46 -->|"fallthrough"| BB47
    BB47 -->|"branch true"| BB48
    BB48 -->|"fallthrough"| BB49
    MORE["... 51 more blocks not shown"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x737c87 | 0x737ce6 | 0 | 7 |
| 1 | 0x738303 | 0x73831e | 1 | 1 |
| 2 | 0x7382cf | 0x7382d4 | 1 | 1 |
| 3 | 0x7382d9 | 0x7382e4 | 2 | 2 |
| 4 | 0x7382e6 | 0x7382e8 | 1 | 2 |
| 5 | 0x738320 | 0x738330 | 2 | 1 |
| 6 | 0x7382ea | 0x738301 | 1 | 1 |
| 7 | 0x738338 | 0x738366 | 2 | 1 |
| 8 | 0x738086 | 0x738089 | 1 | 2 |
| 9 | 0x7380a5 | 0x7380b3 | 1 | 1 |
| 10 | 0x73808b | 0x7380a3 | 1 | 1 |
| 11 | 0x7380bb | 0x7380c2 | 2 | 2 |
| 12 | 0x73810b | 0x73810d | 1 | 2 |
| 13 | 0x738113 | 0x73811c | 1 | 2 |
| 14 | 0x7381d3 | 0x7381dc | 2 | 2 |
| 15 | 0x738262 | 0x73826e | 1 | 1 |
| 16 | 0x7381e2 | 0x738260 | 1 | 1 |
| 17 | 0x738122 | 0x7381ce | 1 | 1 |
| 18 | 0x7380c4 | 0x738106 | 1 | 1 |
| 19 | 0x738273 | 0x7382ca | 4 | 1 |
| 20 | 0x737f87 | 0x737fb9 | 1 | 2 |
| 21 | 0x737fbb | 0x737fbb | 1 | 1 |
| 22 | 0x737fc3 | 0x737fc8 | 2 | 2 |
| 23 | 0x737fdc | 0x737fdf | 1 | 1 |
| 24 | 0x737fca | 0x737fda | 1 | 1 |
| 25 | 0x737fe3 | 0x738081 | 2 | 1 |
| 26 | 0x737ced | 0x737d0f | 1 | 2 |
| 27 | 0x737d1b | 0x737d2e | 1 | 1 |
| 28 | 0x737d11 | 0x737d19 | 1 | 1 |
| 29 | 0x737d32 | 0x737d37 | 2 | 2 |
| 30 | 0x737d4b | 0x737d4e | 1 | 1 |
| 31 | 0x737d39 | 0x737d49 | 1 | 1 |
| 32 | 0x737d52 | 0x737dfd | 2 | 1 |
| 33 | 0x737e02 | 0x737e24 | 1 | 2 |
| 34 | 0x737e30 | 0x737e43 | 1 | 1 |
| 35 | 0x737e26 | 0x737e2e | 1 | 1 |
| 36 | 0x737e47 | 0x737e4a | 2 | 2 |
| 37 | 0x737e4c | 0x737e56 | 1 | 1 |
| 38 | 0x737e5a | 0x737e5f | 2 | 2 |
| 39 | 0x737e73 | 0x737e76 | 1 | 1 |
| 40 | 0x737e61 | 0x737e71 | 1 | 1 |
| 41 | 0x737e7a | 0x737e81 | 2 | 2 |
| 42 | 0x737e83 | 0x737e9a | 1 | 1 |
| 43 | 0x737e9d | 0x737f41 | 2 | 2 |
| 44 | 0x737f43 | 0x737f60 | 1 | 1 |
| 45 | 0x737f64 | 0x737f74 | 2 | 2 |
| 46 | 0x737f7a | 0x737f82 | 1 | 1 |
| 47 | 0x73836a | 0x738373 | 7 | 2 |
| 48 | 0x738375 | 0x73837a | 1 | 1 |
| 49 | 0x738380 | 0x738385 | 2 | 2 |
| 50 | 0x738387 | 0x738390 | 1 | 2 |
| 51 | 0x738392 | 0x738395 | 2 | 2 |
| 52 | 0x73839b | 0x7383ae | 2 | 5 |
| 53 | 0x738515 | 0x738530 | 1 | 2 |
| 54 | 0x738543 | 0x738543 | 1 | 1 |
| 55 | 0x738532 | 0x738541 | 1 | 1 |
| 56 | 0x738545 | 0x738556 | 2 | 2 |
| 57 | 0x738558 | 0x738558 | 1 | 1 |
| 58 | 0x7384e6 | 0x738501 | 1 | 1 |
| 59 | 0x7384a0 | 0x7384b3 | 1 | 1 |
| 60 | 0x7384bb | 0x7384bd | 2 | 2 |
| 61 | 0x738503 | 0x738513 | 1 | 1 |
| 62 | 0x7384bf | 0x7384e4 | 1 | 1 |
| 63 | 0x7383b5 | 0x7383d2 | 1 | 2 |
| 64 | 0x7383ec | 0x7383ec | 1 | 1 |
| 65 | 0x7383d4 | 0x7383ea | 1 | 1 |
| 66 | 0x7383ee | 0x7383ff | 2 | 2 |
| 67 | 0x738405 | 0x738418 | 1 | 2 |
| 68 | 0x738451 | 0x738455 | 1 | 2 |
| 69 | 0x73845b | 0x738460 | 1 | 2 |
| 70 | 0x738466 | 0x73849b | 1 | 1 |
| 71 | 0x73841a | 0x73844c | 1 | 1 |
| 72 | 0x738562 | 0x738572 | 10 | 2 |
| 73 | 0x738574 | 0x73858a | 2 | 1 |
| 74 | 0x73858f | 0x738608 | 1 | 2 |
| 75 | 0x73860a | 0x73860c | 1 | 1 |
| 76 | 0x738616 | 0x738627 | 2 | 2 |
| 77 | 0x738629 | 0x73862a | 1 | 1 |
| 78 | 0x73862f | 0x738650 | 2 | 2 |
| 79 | 0x738657 | 0x738657 | 1 | 1 |
| 80 | 0x738652 | 0x738655 | 1 | 1 |
| 81 | 0x73865a | 0x73867a | 2 | 2 |
| 82 | 0x73867c | 0x73867f | 1 | 2 |
| 83 | 0x738681 | 0x738684 | 1 | 2 |
| 84 | 0x738686 | 0x7386ae | 1 | 2 |
| 85 | 0x7386b0 | 0x7386d2 | 1 | 2 |
| 86 | 0x7386d4 | 0x7386d6 | 1 | 1 |
| 87 | 0x7386db | 0x7386f1 | 6 | 2 |
| 88 | 0x7386f3 | 0x7386fe | 1 | 2 |
| 89 | 0x738700 | 0x738701 | 1 | 2 |
| 90 | 0x738703 | 0x738704 | 1 | 2 |
| 91 | 0x738706 | 0x73870e | 3 | 2 |
| 92 | 0x738710 | 0x738710 | 1 | 1 |
| 93 | 0x738716 | 0x738719 | 4 | 2 |
| 94 | 0x73871b | 0x73876e | 1 | 2 |
| 95 | 0x738770 | 0x73877e | 1 | 2 |
| 96 | 0x738787 | 0x738787 | 2 | 1 |
| 97 | 0x738780 | 0x738785 | 1 | 1 |
| 98 | 0x738789 | 0x73878f | 2 | 1 |
| 99 | 0x738792 | 0x7387b9 | 2 | 1 |
| 100 | 0x7387bb | 0x7387d3 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bStack_9d` | local | 3 |
| `bVar5` | local | 3 |
| `cStack_9e` | local | 4 |
| `cVar4` | local | 1 |
| `fStack_30` | local | 56 |
| `fStack_44` | local | 63 |
| `fStack_48` | local | 63 |
| `fStack_4c` | local | 63 |
| `fStack_94` | local | 11 |
| `fStack_98` | local | 11 |
| `fStack_9c` | local | 11 |
| `fStack_a4` | local | 11 |
| `fStack_a8` | local | 16 |
| `fVar13` | local | 3 |
| `fVar14` | local | 8 |
| `iStack_84` | local | 11 |
| `iVar10` | local | 20 |
| `iVar12` | local | 13 |
| `param_1` | param | 62 |
| `param_10` | param | 1 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |
| `param_5` | param | 1 |
| `param_6` | param | 1 |
| `param_7` | param | 1 |
| `param_8` | param | 1 |
| `param_9` | param | 1 |
| `pcVar1` | local | 1 |
| `pfVar7` | local | 1 |
| `piVar2` | local | 1 |
| `psVar3` | local | 1 |
| `puVar8` | local | 3 |
| `puVar9` | local | 6 |
| `pvStack_4` | local | 66 |
| `uStack_2c` | local | 56 |
| `uStack_34` | local | 56 |
| `uStack_38` | local | 65 |
| `uStack_3c` | local | 65 |
| `uStack_54` | local | 65 |
| `uStack_58` | local | 65 |
| `uStack_5c` | local | 65 |
| `uStack_64` | local | 67 |
| `uStack_68` | local | 67 |
| `uStack_6c` | local | 67 |
| `uStack_74` | local | 65 |
| `uStack_78` | local | 65 |
| `uStack_7c` | local | 65 |
| `uStack_80` | local | 5 |
| `uVar11` | local | 9 |
| `uVar15` | local | 3 |
| `uVar6` | local | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 |
| parameter | param_9 | undefined4 * |
| parameter | param_10 | int |
| parameter | param_7 | float |
| parameter | param_8 | float |
| parameter | param_5 | float |
| parameter | param_6 | float |
| parameter | param_3 | int |
| parameter | param_4 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (const, 0x66, 4) |
| call_arg | callee: (ram, 0x59af40, 8) |
| call_arg | callee: (ram, 0x59b390, 8) |
| call_arg | callee: (const, 0x69, 4) |
| call_arg | callee: (const, 0x63, 4) |
| call_arg | callee: (const, 0x66, 4) |
| call_arg | callee: (ram, 0x53cb50, 8) |
| call_arg | callee: (ram, 0x59af40, 8) |
| call_arg | callee: (ram, 0x59b390, 8) |
| call_arg | callee: (const, 0x69, 4) |
| call_arg | callee: (const, 0x63, 4) |
| call_arg | callee: (const, 0x66, 4) |
| call_arg | callee: (ram, 0x59af40, 8) |
| call_arg | callee: (ram, 0x59b390, 8) |
| call_arg | callee: (const, 0x69, 4) |
| call_arg | callee: (const, 0x63, 4) |
| call_arg | callee: (ram, 0x411990, 8) |
| call_arg | callee: (ram, 0x59bbc0, 8) |
| call_arg | callee: (ram, 0x4082c0, 8) |
| call_arg | callee: (ram, 0x5df8f0, 8) |
| call_arg | callee: (ram, 0x59c730, 8) |
| call_arg | callee: (ram, 0x411990, 8) |
| call_arg | callee: (ram, 0x59c730, 8) |
| call_arg | callee: (ram, 0x411990, 8) |
| call_arg | callee: (ram, 0x59bbc0, 8) |
| call_arg | callee: (ram, 0x59c790, 8) |
| call_arg | callee: (ram, 0x4087e0, 8) |
| call_arg | callee: (ram, 0x411990, 8) |
| call_arg | callee: (ram, 0x59bbc0, 8) |
| call_arg | callee: (ram, 0x5a1ee0, 8) |

## Call Graph

```mermaid
flowchart LR
    FUN_00737c87["FUN_00737c87"]
    FUN_00401c3d_caller["FUN_00401c3d"]
    FUN_00401c3d_caller --> FUN_00737c87
    None_callee[""]
    FUN_00737c87 -->|"call"| None_callee
    FUN_0059af40_callee["FUN_0059af40"]
    FUN_00737c87 -->|"call"| FUN_0059af40_callee
    FUN_0059b390_callee["FUN_0059b390"]
    FUN_00737c87 -->|"call"| FUN_0059b390_callee
    None_callee[""]
    FUN_00737c87 -->|"call"| None_callee
    None_callee[""]
    FUN_00737c87 -->|"call"| None_callee
    None_callee[""]
    FUN_00737c87 -->|"call"| None_callee
    FUN_0053cb50_callee["FUN_0053cb50"]
    FUN_00737c87 -->|"call"| FUN_0053cb50_callee
    FUN_0059af40_callee["FUN_0059af40"]
    FUN_00737c87 -->|"call"| FUN_0059af40_callee
    FUN_0059b390_callee["FUN_0059b390"]
    FUN_00737c87 -->|"call"| FUN_0059b390_callee
    None_callee[""]
    FUN_00737c87 -->|"call"| None_callee
    None_callee[""]
    FUN_00737c87 -->|"call"| None_callee
    None_callee[""]
    FUN_00737c87 -->|"call"| None_callee
    FUN_0059af40_callee["FUN_0059af40"]
    FUN_00737c87 -->|"call"| FUN_0059af40_callee
    FUN_0059b390_callee["FUN_0059b390"]
    FUN_00737c87 -->|"call"| FUN_0059b390_callee
    None_callee[""]
    FUN_00737c87 -->|"call"| None_callee
    None_callee[""]
    FUN_00737c87 -->|"call"| None_callee
    FUN_00411990_callee["FUN_00411990"]
    FUN_00737c87 -->|"call"| FUN_00411990_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00401c3d` | `—` | `0x401c3d` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0x66, 4)` | `—` | `(const, 0x66, 4)` | `0x737d43` | No | No |  |
| `FUN_0059af40` | `—` | `0x59af40` | `0x737d59` | No | No |  |
| `FUN_0059b390` | `—` | `0x59b390` | `0x737d67` | No | No |  |
| `(const, 0x69, 4)` | `—` | `(const, 0x69, 4)` | `0x737daa` | No | No |  |
| `(const, 0x63, 4)` | `—` | `(const, 0x63, 4)` | `0x737db0` | No | No |  |
| `(const, 0x66, 4)` | `—` | `(const, 0x66, 4)` | `0x737e6b` | No | No |  |
| `FUN_0053cb50` | `—` | `0x53cb50` | `0x737e91` | No | No |  |
| `FUN_0059af40` | `—` | `0x59af40` | `0x737ea4` | No | No |  |
| `FUN_0059b390` | `—` | `0x59b390` | `0x737eb2` | No | No |  |
| `(const, 0x69, 4)` | `—` | `(const, 0x69, 4)` | `0x737eee` | No | No |  |
| `(const, 0x63, 4)` | `—` | `(const, 0x63, 4)` | `0x737ef4` | No | No |  |
| `(const, 0x66, 4)` | `—` | `(const, 0x66, 4)` | `0x737fd4` | No | No |  |
| `FUN_0059af40` | `—` | `0x59af40` | `0x737fea` | No | No |  |
| `FUN_0059b390` | `—` | `0x59b390` | `0x737ff8` | No | No |  |
| `(const, 0x69, 4)` | `—` | `(const, 0x69, 4)` | `0x73802e` | No | No |  |
| `(const, 0x63, 4)` | `—` | `(const, 0x63, 4)` | `0x738034` | No | No |  |
| `FUN_00411990` | `—` | `0x411990` | `0x7380c6` | No | No |  |
| `FUN_0059bbc0` | `—` | `0x59bbc0` | `0x7380d0` | No | No |  |
| `FUN_004082c0` | `—` | `0x4082c0` | `0x7380f9` | No | No |  |
| `FUN_005df8f0` | `—` | `0x5df8f0` | `0x738115` | No | No |  |
| `FUN_0059c730` | `—` | `0x59c730` | `0x738181` | No | No |  |
| `FUN_00411990` | `—` | `0x411990` | `0x7381f8` | No | No |  |
| `FUN_0059c730` | `—` | `0x59c730` | `0x738223` | No | No |  |
| `FUN_00411990` | `—` | `0x411990` | `0x738264` | No | No |  |
| `FUN_0059bbc0` | `—` | `0x59bbc0` | `0x73826e` | No | No |  |
| `FUN_0059c790` | `—` | `0x59c790` | `0x7382a9` | No | No |  |
| `FUN_004087e0` | `—` | `0x4087e0` | `0x73830c` | No | No |  |
| `FUN_00411990` | `—` | `0x411990` | `0x73833a` | No | No |  |
| `FUN_0059bbc0` | `—` | `0x59bbc0` | `0x738344` | No | No |  |
| `FUN_005a1ee0` | `—` | `0x5a1ee0` | `0x7383ba` | No | No |  |
| `FUN_00743c60` | `—` | `0x743c60` | `0x7383d7` | No | No |  |
| `FUN_005a4030` | `—` | `0x5a4030` | `0x7383e5` | No | No |  |
| `thunk_FUN_01561730` | `—` | `0x40f870` | `0x738423` | No | Yes | FUN_01561730 |
| `FUN_0040fd10` | `—` | `0x40fd10` | `0x738447` | No | No |  |
| `FUN_0072f420` | `—` | `0x72f420` | `0x73846f` | No | No |  |
| `FUN_0040fd10` | `—` | `0x40fd10` | `0x738496` | No | No |  |
| `FUN_005a1ee0` | `—` | `0x5a1ee0` | `0x7384a5` | No | No |  |
| `FUN_00743c60` | `—` | `0x743c60` | `0x7384c2` | No | No |  |
| `FUN_005a4030` | `—` | `0x5a4030` | `0x7384d0` | No | No |  |
| `FUN_005a1ee0` | `—` | `0x5a1ee0` | `0x7384eb` | No | No |  |
| `FUN_005a1ee0` | `—` | `0x5a1ee0` | `0x73851a` | No | No |  |
| `FUN_005a4030` | `—` | `0x5a4030` | `0x73853c` | No | No |  |
| `FUN_0059acd0` | `—` | `0x59acd0` | `0x738583` | No | No |  |
| `FUN_00571b70` | `—` | `0x571b70` | `0x7385ad` | No | No |  |
| `FUN_0054f610` | `—` | `0x54f610` | `0x7385b9` | No | No |  |
| `FUN_00571b70` | `—` | `0x571b70` | `0x73862a` | No | No |  |
| `FUN_00563220` | `—` | `0x563220` | `0x738639` | No | No |  |
| `FUN_00571b70` | `—` | `0x571b70` | `0x738644` | No | No |  |
| `thunk_FUN_01565110` | `—` | `0x46a2d0` | `0x7386a7` | No | Yes | FUN_01565110 |
| `FUN_004a9be0` | `—` | `0x4a9be0` | `0x7386c5` | No | No |  |
| `FUN_004aa2f0` | `—` | `0x4aa2f0` | `0x7386d6` | No | No |  |
| `FUN_005839a0` | `—` | `0x5839a0` | `0x738753` | No | No |  |
| `FUN_00583cc0` | `—` | `0x583cc0` | `0x73875d` | No | No |  |
| `FUN_0056e210` | `—` | `0x56e210` | `0x738764` | No | No |  |
| `FUN_0056e0d0` | `—` | `0x56e0d0` | `0x738774` | No | No |  |
| `FUN_00583ab0` | `—` | `0x583ab0` | `0x73878a` | No | No |  |
| `FUN_00506f40` | `—` | `0x506f40` | `0x7387a0` | No | No |  |
| `FUN_0059acd0` | `—` | `0x59acd0` | `0x7387b4` | No | No |  |

## Global Variable Accesses

### Reads

| Symbol | Address | Section | P-code Seq |
| --- | --- | --- | --- |
| `DAT_00b7449c` | `0xb7449c` | .data | 2122 |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x401c52` | FUN_00401c3d | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffdff000` | — | FUN_00737c87 | — | READ | Yes | Yes |

## Memory Section Accesses

| Section | Flags | Reads | Writes |
| --- | --- | --- | --- |
| .data | rw | 1 | 0 |
