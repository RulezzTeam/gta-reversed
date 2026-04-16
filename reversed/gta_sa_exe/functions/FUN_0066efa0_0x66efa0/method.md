# Function: `FUN_0066efa0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x66efa0` |
| **Signature** | `undefined FUN_0066efa0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 65 | **Edges:** 105

```mermaid
flowchart TD
    BB0["Block 0\n0x66efa0\n0x66efe4"]
    BB1["Block 1\n0x66efe6\n0x66efef"]
    BB2["Block 2\n0x66eff3\n0x66f00c"]
    BB3["Block 3\n0x66f013\n0x66f013"]
    BB4["Block 4\n0x66f00e\n0x66f011"]
    BB5["Block 5\n0x66f016\n0x66f027"]
    BB6["Block 6\n0x66f029\n0x66f02e"]
    BB7["Block 7\n0x66f035\n0x66f035"]
    BB8["Block 8\n0x66f030\n0x66f033"]
    BB9["Block 9\n0x66f038\n0x66f053"]
    BB10["Block 10\n0x66f055\n0x66f05d"]
    BB11["Block 11\n0x66f05f\n0x66f05f"]
    BB12["Block 12\n0x66f062\n0x66f072"]
    BB13["Block 13\n0x66f078\n0x66f07e"]
    BB14["Block 14\n0x66f084\n0x66f088"]
    BB15["Block 15\n0x66f147\n0x66f14e"]
    BB16["Block 16\n0x66f154\n0x66f158"]
    BB17["Block 17\n0x66f15e\n0x66f164"]
    BB18["Block 18\n0x66f16a\n0x66f179"]
    BB19["Block 19\n0x66f17f\n0x66f1bc"]
    BB20["Block 20\n0x66f1be\n0x66f1be"]
    BB21["Block 21\n0x66f1c1\n0x66f207"]
    BB22["Block 22\n0x66f209\n0x66f209"]
    BB23["Block 23\n0x66f08e\n0x66f094"]
    BB24["Block 24\n0x66f09a\n0x66f0a9"]
    BB25["Block 25\n0x66f0af\n0x66f0f1"]
    BB26["Block 26\n0x66f0f8\n0x66f0f8"]
    BB27["Block 27\n0x66f0f3\n0x66f0f6"]
    BB28["Block 28\n0x66f0fb\n0x66f133"]
    BB29["Block 29\n0x66f139\n0x66f142"]
    BB30["Block 30\n0x66f210\n0x66f21d"]
    BB31["Block 31\n0x66f2bd\n0x66f2c3"]
    BB32["Block 32\n0x66f2c9\n0x66f2cf"]
    BB33["Block 33\n0x66f2d5\n0x66f2e2"]
    BB34["Block 34\n0x66f2e8\n0x66f337"]
    BB35["Block 35\n0x66f394\n0x66f396"]
    BB36["Block 36\n0x66f398\n0x66f3b5"]
    BB37["Block 37\n0x66f3b7\n0x66f3c5"]
    BB38["Block 38\n0x66f3cc\n0x66f3cc"]
    BB39["Block 39\n0x66f3c7\n0x66f3ca"]
    BB40["Block 40\n0x66f3cf\n0x66f3e8"]
    BB41["Block 41\n0x66f339\n0x66f33b"]
    BB42["Block 42\n0x66f341\n0x66f35e"]
    BB43["Block 43\n0x66f364\n0x66f372"]
    BB44["Block 44\n0x66f379\n0x66f379"]
    BB45["Block 45\n0x66f374\n0x66f377"]
    BB46["Block 46\n0x66f37c\n0x66f392"]
    BB47["Block 47\n0x66f223\n0x66f22c"]
    BB48["Block 48\n0x66f232\n0x66f241"]
    BB49["Block 49\n0x66f243\n0x66f24f"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB5
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB10
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB9
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB15
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB15
    BB14 -->|"branch false"| BB23
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB30
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB30
    BB16 -->|"branch true"| BB17
    BB17 -->|"branch false"| BB30
    BB17 -->|"branch true"| BB18
    BB18 -->|"branch false"| BB30
    BB18 -->|"branch true"| BB19
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB20
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"branch false"| BB30
    BB21 -->|"branch true"| BB22
    BB22 -->|"fallthrough"| BB30
    BB23 -->|"branch false"| BB30
    BB23 -->|"branch true"| BB24
    BB24 -->|"branch false"| BB30
    BB24 -->|"branch true"| BB25
    BB25 -->|"branch false"| BB27
    BB25 -->|"branch true"| BB26
    BB26 -->|"fallthrough"| BB28
    BB27 -->|"fallthrough"| BB28
    BB28 -->|"branch false"| BB30
    BB28 -->|"branch true"| BB29
    BB29 -->|"fallthrough"| BB30
    BB30 -->|"branch false"| BB31
    BB30 -->|"branch true"| BB47
    BB31 -->|"branch true"| BB32
    BB32 -->|"branch true"| BB33
    BB33 -->|"branch true"| BB34
    BB34 -->|"branch false"| BB41
    BB34 -->|"branch true"| BB35
    BB35 -->|"branch true"| BB36
    BB36 -->|"branch true"| BB37
    BB37 -->|"branch false"| BB39
    BB37 -->|"branch true"| BB38
    BB38 -->|"fallthrough"| BB40
    BB39 -->|"fallthrough"| BB40
    BB41 -->|"branch true"| BB42
    BB42 -->|"branch true"| BB43
    BB43 -->|"branch false"| BB45
    BB43 -->|"branch true"| BB44
    BB44 -->|"fallthrough"| BB46
    BB45 -->|"fallthrough"| BB46
    BB47 -->|"branch true"| BB48
    BB48 -->|"branch true"| BB49
    MORE["... 15 more blocks not shown"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x66efa0 | 0x66efe4 | 0 | 2 |
| 1 | 0x66efe6 | 0x66efef | 1 | 1 |
| 2 | 0x66eff3 | 0x66f00c | 2 | 2 |
| 3 | 0x66f013 | 0x66f013 | 1 | 1 |
| 4 | 0x66f00e | 0x66f011 | 1 | 1 |
| 5 | 0x66f016 | 0x66f027 | 2 | 2 |
| 6 | 0x66f029 | 0x66f02e | 1 | 2 |
| 7 | 0x66f035 | 0x66f035 | 1 | 1 |
| 8 | 0x66f030 | 0x66f033 | 1 | 1 |
| 9 | 0x66f038 | 0x66f053 | 2 | 1 |
| 10 | 0x66f055 | 0x66f05d | 2 | 2 |
| 11 | 0x66f05f | 0x66f05f | 1 | 1 |
| 12 | 0x66f062 | 0x66f072 | 2 | 2 |
| 13 | 0x66f078 | 0x66f07e | 1 | 2 |
| 14 | 0x66f084 | 0x66f088 | 1 | 2 |
| 15 | 0x66f147 | 0x66f14e | 3 | 2 |
| 16 | 0x66f154 | 0x66f158 | 1 | 2 |
| 17 | 0x66f15e | 0x66f164 | 1 | 2 |
| 18 | 0x66f16a | 0x66f179 | 1 | 2 |
| 19 | 0x66f17f | 0x66f1bc | 1 | 2 |
| 20 | 0x66f1be | 0x66f1be | 1 | 1 |
| 21 | 0x66f1c1 | 0x66f207 | 2 | 2 |
| 22 | 0x66f209 | 0x66f209 | 1 | 1 |
| 23 | 0x66f08e | 0x66f094 | 1 | 2 |
| 24 | 0x66f09a | 0x66f0a9 | 1 | 2 |
| 25 | 0x66f0af | 0x66f0f1 | 1 | 2 |
| 26 | 0x66f0f8 | 0x66f0f8 | 1 | 1 |
| 27 | 0x66f0f3 | 0x66f0f6 | 1 | 1 |
| 28 | 0x66f0fb | 0x66f133 | 2 | 2 |
| 29 | 0x66f139 | 0x66f142 | 1 | 1 |
| 30 | 0x66f210 | 0x66f21d | 10 | 2 |
| 31 | 0x66f2bd | 0x66f2c3 | 1 | 2 |
| 32 | 0x66f2c9 | 0x66f2cf | 1 | 2 |
| 33 | 0x66f2d5 | 0x66f2e2 | 1 | 2 |
| 34 | 0x66f2e8 | 0x66f337 | 1 | 2 |
| 35 | 0x66f394 | 0x66f396 | 1 | 2 |
| 36 | 0x66f398 | 0x66f3b5 | 1 | 2 |
| 37 | 0x66f3b7 | 0x66f3c5 | 1 | 2 |
| 38 | 0x66f3cc | 0x66f3cc | 1 | 1 |
| 39 | 0x66f3c7 | 0x66f3ca | 1 | 1 |
| 40 | 0x66f3cf | 0x66f3e8 | 2 | 1 |
| 41 | 0x66f339 | 0x66f33b | 1 | 2 |
| 42 | 0x66f341 | 0x66f35e | 1 | 2 |
| 43 | 0x66f364 | 0x66f372 | 1 | 2 |
| 44 | 0x66f379 | 0x66f379 | 1 | 1 |
| 45 | 0x66f374 | 0x66f377 | 1 | 1 |
| 46 | 0x66f37c | 0x66f392 | 2 | 1 |
| 47 | 0x66f223 | 0x66f22c | 1 | 2 |
| 48 | 0x66f232 | 0x66f241 | 2 | 2 |
| 49 | 0x66f243 | 0x66f24f | 1 | 2 |
| 50 | 0x66f251 | 0x66f262 | 1 | 1 |
| 51 | 0x66f267 | 0x66f29c | 3 | 2 |
| 52 | 0x66f2aa | 0x66f2ad | 1 | 2 |
| 53 | 0x66f2b3 | 0x66f2b8 | 1 | 1 |
| 54 | 0x66f29e | 0x66f2a3 | 1 | 2 |
| 55 | 0x66f3ed | 0x66f3fd | 13 | 2 |
| 56 | 0x66f3ff | 0x66f401 | 1 | 2 |
| 57 | 0x66f403 | 0x66f40a | 1 | 1 |
| 58 | 0x66f410 | 0x66f413 | 2 | 2 |
| 59 | 0x66f415 | 0x66f41d | 1 | 2 |
| 60 | 0x66f429 | 0x66f429 | 2 | 1 |
| 61 | 0x66f41f | 0x66f425 | 2 | 2 |
| 62 | 0x66f42c | 0x66f42f | 3 | 2 |
| 63 | 0x66f431 | 0x66f438 | 1 | 1 |
| 64 | 0x66f43b | 0x66f442 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cStack_1d` | local | 24 |
| `cVar6` | local | 4 |
| `fStack_10` | local | 26 |
| `fStack_14` | local | 24 |
| `fStack_18` | local | 24 |
| `fStack_8` | local | 7 |
| `fStack_c` | local | 7 |
| `fVar10` | local | 2 |
| `fVar11` | local | 1 |
| `fVar3` | local | 1 |
| `fVar4` | local | 1 |
| `iVar7` | local | 18 |
| `iVar9` | local | 5 |
| `in_ECX` | local | 1 |
| `param_1` | param | 7 |
| `pfVar8` | local | 4 |
| `piVar1` | local | 4 |
| `piVar5` | local | 3 |
| `uStack_1c` | local | 16 |
| `uStack_4` | local | 23 |
| `uVar2` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x5696c0, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x66ef20, 8) |
| call_arg | callee: (ram, 0x452760, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x667310, 8) |
| call_arg | callee: (ram, 0x40fe00, 8) |
| call_arg | callee: (ram, 0x4082c0, 8) |
| call_arg | callee: (ram, 0x4082c0, 8) |
| global_write | addr: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x667310, 8) |
| global_write | addr: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x598240, 8) |
| call_arg | callee: (ram, 0x667310, 8) |
| call_arg | callee: (ram, 0x66ef20, 8) |
| global_write | addr: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x598620, 8) |
| call_arg | callee: (ram, 0x667310, 8) |
| call_arg | callee: (ram, 0x5983d0, 8) |
| call_arg | callee: (ram, 0x44d230, 8) |
| global_write | addr: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x452760, 8) |
| call_arg | callee: (ram, 0x44d230, 8) |
| global_write | addr: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x452760, 8) |
| call_arg | callee: (ram, 0x667900, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |

## Call Graph

```mermaid
flowchart LR
    FUN_0066efa0["FUN_0066efa0"]
    FUN_00671750_caller["FUN_00671750"]
    FUN_00671750_caller --> FUN_0066efa0
    FUN_005696c0_callee["FUN_005696c0"]
    FUN_0066efa0 -->|"call"| FUN_005696c0_callee
    FUN_0066ef20_callee["FUN_0066ef20"]
    FUN_0066efa0 -->|"call"| FUN_0066ef20_callee
    thunk_FUN_0156b7d0_callee["thunk_FUN_0156b7d0"]
    FUN_0066efa0 -->|"call"| thunk_FUN_0156b7d0_callee
    FUN_00667310_callee["FUN_00667310"]
    FUN_0066efa0 -->|"call"| FUN_00667310_callee
    FUN_0040fe00_callee["FUN_0040fe00"]
    FUN_0066efa0 -->|"call"| FUN_0040fe00_callee
    FUN_004082c0_callee["FUN_004082c0"]
    FUN_0066efa0 -->|"call"| FUN_004082c0_callee
    FUN_004082c0_callee["FUN_004082c0"]
    FUN_0066efa0 -->|"call"| FUN_004082c0_callee
    FUN_00667310_callee["FUN_00667310"]
    FUN_0066efa0 -->|"call"| FUN_00667310_callee
    FUN_00598240_callee["FUN_00598240"]
    FUN_0066efa0 -->|"call"| FUN_00598240_callee
    FUN_00667310_callee["FUN_00667310"]
    FUN_0066efa0 -->|"call"| FUN_00667310_callee
    FUN_0066ef20_callee["FUN_0066ef20"]
    FUN_0066efa0 -->|"call"| FUN_0066ef20_callee
    FUN_00598620_callee["FUN_00598620"]
    FUN_0066efa0 -->|"call"| FUN_00598620_callee
    FUN_00667310_callee["FUN_00667310"]
    FUN_0066efa0 -->|"call"| FUN_00667310_callee
    FUN_005983d0_callee["FUN_005983d0"]
    FUN_0066efa0 -->|"call"| FUN_005983d0_callee
    thunk_FUN_01569710_callee["thunk_FUN_01569710"]
    FUN_0066efa0 -->|"call"| thunk_FUN_01569710_callee
    thunk_FUN_0156b7d0_callee["thunk_FUN_0156b7d0"]
    FUN_0066efa0 -->|"call"| thunk_FUN_0156b7d0_callee
    thunk_FUN_01569710_callee["thunk_FUN_01569710"]
    FUN_0066efa0 -->|"call"| thunk_FUN_01569710_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00671750` | `—` | `0x671750` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_005696c0` | `—` | `0x5696c0` | `0x66efd6` | No | No |  |
| `FUN_0066ef20` | `—` | `0x66ef20` | `0x66f020` | No | No |  |
| `thunk_FUN_0156b7d0` | `—` | `0x452760` | `0x66f049` | No | Yes | FUN_0156b7d0 |
| `FUN_00667310` | `—` | `0x667310` | `0x66f0cc` | No | No |  |
| `FUN_0040fe00` | `—` | `0x40fe00` | `0x66f101` | No | No |  |
| `FUN_004082c0` | `—` | `0x4082c0` | `0x66f112` | No | No |  |
| `FUN_004082c0` | `—` | `0x4082c0` | `0x66f11f` | No | No |  |
| `FUN_00667310` | `—` | `0x667310` | `0x66f19c` | No | No |  |
| `FUN_00598240` | `—` | `0x598240` | `0x66f216` | No | No |  |
| `FUN_00667310` | `—` | `0x667310` | `0x66f262` | No | No |  |
| `FUN_0066ef20` | `—` | `0x66ef20` | `0x66f294` | No | No |  |
| `FUN_00598620` | `—` | `0x598620` | `0x66f2ee` | No | No |  |
| `FUN_00667310` | `—` | `0x667310` | `0x66f313` | No | No |  |
| `FUN_005983d0` | `—` | `0x5983d0` | `0x66f330` | No | No |  |
| `thunk_FUN_01569710` | `—` | `0x44d230` | `0x66f357` | No | Yes | FUN_01569710 |
| `thunk_FUN_0156b7d0` | `—` | `0x452760` | `0x66f38d` | No | Yes | FUN_0156b7d0 |
| `thunk_FUN_01569710` | `—` | `0x44d230` | `0x66f3ae` | No | Yes | FUN_01569710 |
| `thunk_FUN_0156b7d0` | `—` | `0x452760` | `0x66f3e0` | No | Yes | FUN_0156b7d0 |
| `FUN_00667900` | `—` | `0x667900` | `0x66f3e8` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6717e9` | FUN_00671750 | — | UNCONDITIONAL_CALL | Yes | Yes |
