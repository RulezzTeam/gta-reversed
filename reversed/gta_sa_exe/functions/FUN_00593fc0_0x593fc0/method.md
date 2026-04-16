# Function: `FUN_00593fc0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x593fc0` |
| **Signature** | `undefined FUN_00593fc0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 52 | **Edges:** 80

```mermaid
flowchart TD
    BB0["Block 0\n0x593fc0\n0x594034"]
    BB1["Block 1\n0x59403a\n0x594066"]
    BB2["Block 2\n0x59406c\n0x594072"]
    BB3["Block 3\n0x594092\n0x594095"]
    BB4["Block 4\n0x5940bd\n0x5940bf"]
    BB5["Block 5\n0x5940e4\n0x5940e7"]
    BB6["Block 6\n0x5940e9\n0x594102"]
    BB7["Block 7\n0x5940c1\n0x5940e2"]
    BB8["Block 8\n0x594097\n0x5940bb"]
    BB9["Block 9\n0x594074\n0x59408d"]
    BB10["Block 10\n0x594114\n0x594141"]
    BB11["Block 11\n0x594146\n0x594178"]
    BB12["Block 12\n0x59417e\n0x594184"]
    BB13["Block 13\n0x5941a6\n0x5941a9"]
    BB14["Block 14\n0x5941cb\n0x5941cd"]
    BB15["Block 15\n0x5941f7\n0x5941fa"]
    BB16["Block 16\n0x5941fc\n0x594217"]
    BB17["Block 17\n0x5941cf\n0x5941f5"]
    BB18["Block 18\n0x5941ab\n0x5941c9"]
    BB19["Block 19\n0x594186\n0x5941a1"]
    BB20["Block 20\n0x594229\n0x594256"]
    BB21["Block 21\n0x59425b\n0x5942d1"]
    BB22["Block 22\n0x59431d\n0x594320"]
    BB23["Block 23\n0x594322\n0x594325"]
    BB24["Block 24\n0x59432b\n0x594358"]
    BB25["Block 25\n0x59435a\n0x594370"]
    BB26["Block 26\n0x594375\n0x5943a2"]
    BB27["Block 27\n0x5943a4\n0x5943b4"]
    BB28["Block 28\n0x5942d3\n0x594300"]
    BB29["Block 29\n0x594306\n0x594318"]
    BB30["Block 30\n0x5943b6\n0x5943ba"]
    BB31["Block 31\n0x5943bf\n0x5943c7"]
    BB32["Block 32\n0x5943ee\n0x5943f0"]
    BB33["Block 33\n0x5943f2\n0x59441c"]
    BB34["Block 34\n0x59441e\n0x594427"]
    BB35["Block 35\n0x5943c9\n0x5943ec"]
    BB36["Block 36\n0x59442c\n0x594451"]
    BB37["Block 37\n0x594453\n0x59446a"]
    BB38["Block 38\n0x59446c\n0x5944c8"]
    BB39["Block 39\n0x5944cd\n0x5944f2"]
    BB40["Block 40\n0x5944f4\n0x594509"]
    BB41["Block 41\n0x59450b\n0x594565"]
    BB42["Block 42\n0x59456a\n0x59458f"]
    BB43["Block 43\n0x594591\n0x5945a6"]
    BB44["Block 44\n0x5945a8\n0x594602"]
    BB45["Block 45\n0x594607\n0x59462c"]
    BB46["Block 46\n0x59462e\n0x594643"]
    BB47["Block 47\n0x594645\n0x59469f"]
    BB48["Block 48\n0x5946a4\n0x5946c9"]
    BB49["Block 49\n0x5946cb\n0x5946e2"]
    BB0 -->|"branch false"| BB11
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB11
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB9
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB8
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB7
    BB5 -->|"branch false"| BB10
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB10
    BB7 -->|"fallthrough"| BB10
    BB8 -->|"fallthrough"| BB10
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB21
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB19
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB18
    BB14 -->|"branch false"| BB15
    BB14 -->|"branch true"| BB17
    BB15 -->|"branch false"| BB20
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB20
    BB17 -->|"fallthrough"| BB20
    BB18 -->|"fallthrough"| BB20
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"branch false"| BB22
    BB21 -->|"branch true"| BB28
    BB22 -->|"branch false"| BB26
    BB22 -->|"branch true"| BB23
    BB23 -->|"branch false"| BB24
    BB23 -->|"branch true"| BB31
    BB24 -->|"branch false"| BB26
    BB24 -->|"branch true"| BB25
    BB25 -->|"fallthrough"| BB26
    BB26 -->|"branch false"| BB27
    BB26 -->|"branch true"| BB31
    BB27 -->|"fallthrough"| BB30
    BB28 -->|"branch false"| BB29
    BB28 -->|"branch true"| BB31
    BB29 -->|"fallthrough"| BB30
    BB30 -->|"fallthrough"| BB31
    BB31 -->|"branch false"| BB35
    BB31 -->|"branch true"| BB32
    BB32 -->|"branch false"| BB33
    BB32 -->|"branch true"| BB34
    BB33 -->|"fallthrough"| BB36
    BB34 -->|"fallthrough"| BB36
    BB35 -->|"fallthrough"| BB36
    BB36 -->|"branch false"| BB39
    BB36 -->|"branch true"| BB37
    BB37 -->|"branch false"| BB39
    BB37 -->|"branch true"| BB38
    BB38 -->|"fallthrough"| BB39
    BB39 -->|"branch false"| BB42
    BB39 -->|"branch true"| BB40
    BB40 -->|"branch false"| BB42
    BB40 -->|"branch true"| BB41
    BB41 -->|"fallthrough"| BB42
    BB42 -->|"branch false"| BB45
    BB42 -->|"branch true"| BB43
    BB43 -->|"branch false"| BB45
    BB43 -->|"branch true"| BB44
    BB44 -->|"fallthrough"| BB45
    BB45 -->|"branch false"| BB48
    BB45 -->|"branch true"| BB46
    BB46 -->|"branch false"| BB48
    BB46 -->|"branch true"| BB47
    BB47 -->|"fallthrough"| BB48
    BB48 -->|"branch true"| BB49
    MORE["... 2 more blocks not shown"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x593fc0 | 0x594034 | 0 | 2 |
| 1 | 0x59403a | 0x594066 | 1 | 2 |
| 2 | 0x59406c | 0x594072 | 1 | 2 |
| 3 | 0x594092 | 0x594095 | 1 | 2 |
| 4 | 0x5940bd | 0x5940bf | 1 | 2 |
| 5 | 0x5940e4 | 0x5940e7 | 1 | 2 |
| 6 | 0x5940e9 | 0x594102 | 1 | 1 |
| 7 | 0x5940c1 | 0x5940e2 | 1 | 1 |
| 8 | 0x594097 | 0x5940bb | 1 | 1 |
| 9 | 0x594074 | 0x59408d | 1 | 1 |
| 10 | 0x594114 | 0x594141 | 5 | 1 |
| 11 | 0x594146 | 0x594178 | 3 | 2 |
| 12 | 0x59417e | 0x594184 | 1 | 2 |
| 13 | 0x5941a6 | 0x5941a9 | 1 | 2 |
| 14 | 0x5941cb | 0x5941cd | 1 | 2 |
| 15 | 0x5941f7 | 0x5941fa | 1 | 2 |
| 16 | 0x5941fc | 0x594217 | 1 | 1 |
| 17 | 0x5941cf | 0x5941f5 | 1 | 1 |
| 18 | 0x5941ab | 0x5941c9 | 1 | 1 |
| 19 | 0x594186 | 0x5941a1 | 1 | 1 |
| 20 | 0x594229 | 0x594256 | 5 | 1 |
| 21 | 0x59425b | 0x5942d1 | 2 | 2 |
| 22 | 0x59431d | 0x594320 | 1 | 2 |
| 23 | 0x594322 | 0x594325 | 1 | 2 |
| 24 | 0x59432b | 0x594358 | 1 | 2 |
| 25 | 0x59435a | 0x594370 | 1 | 1 |
| 26 | 0x594375 | 0x5943a2 | 3 | 2 |
| 27 | 0x5943a4 | 0x5943b4 | 1 | 1 |
| 28 | 0x5942d3 | 0x594300 | 1 | 2 |
| 29 | 0x594306 | 0x594318 | 1 | 1 |
| 30 | 0x5943b6 | 0x5943ba | 2 | 1 |
| 31 | 0x5943bf | 0x5943c7 | 4 | 2 |
| 32 | 0x5943ee | 0x5943f0 | 1 | 2 |
| 33 | 0x5943f2 | 0x59441c | 1 | 1 |
| 34 | 0x59441e | 0x594427 | 1 | 1 |
| 35 | 0x5943c9 | 0x5943ec | 1 | 1 |
| 36 | 0x59442c | 0x594451 | 3 | 2 |
| 37 | 0x594453 | 0x59446a | 1 | 2 |
| 38 | 0x59446c | 0x5944c8 | 1 | 1 |
| 39 | 0x5944cd | 0x5944f2 | 3 | 2 |
| 40 | 0x5944f4 | 0x594509 | 1 | 2 |
| 41 | 0x59450b | 0x594565 | 1 | 1 |
| 42 | 0x59456a | 0x59458f | 3 | 2 |
| 43 | 0x594591 | 0x5945a6 | 1 | 2 |
| 44 | 0x5945a8 | 0x594602 | 1 | 1 |
| 45 | 0x594607 | 0x59462c | 3 | 2 |
| 46 | 0x59462e | 0x594643 | 1 | 2 |
| 47 | 0x594645 | 0x59469f | 1 | 1 |
| 48 | 0x5946a4 | 0x5946c9 | 3 | 2 |
| 49 | 0x5946cb | 0x5946e2 | 1 | 2 |
| 50 | 0x5946e4 | 0x59473e | 1 | 1 |
| 51 | 0x594743 | 0x5947d9 | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `auStack_ec` | local | 75 |
| `bVar1` | local | 1 |
| `cVar3` | local | 5 |
| `fStack_74` | local | 68 |
| `fStack_78` | local | 68 |
| `fStack_ac` | local | 62 |
| `fStack_b0` | local | 62 |
| `iStack_54` | local | 67 |
| `iStack_58` | local | 67 |
| `iStack_88` | local | 66 |
| `iStack_8c` | local | 66 |
| `iStack_90` | local | 66 |
| `iStack_98` | local | 66 |
| `iStack_a8` | local | 67 |
| `iStack_b4` | local | 67 |
| `iStack_b8` | local | 62 |
| `iStack_f0` | local | 57 |
| `iVar5` | local | 12 |
| `iVar6` | local | 5 |
| `in_ECX` | local | 1 |
| `puStack_44` | local | 74 |
| `puStack_48` | local | 74 |
| `puStack_70` | local | 73 |
| `puStack_7c` | local | 78 |
| `puStack_80` | local | 73 |
| `puVar10` | local | 12 |
| `puVar14` | local | 3 |
| `puVar15` | local | 3 |
| `puVar9` | local | 12 |
| `uStack_100` | local | 57 |
| `uStack_34` | local | 71 |
| `uStack_38` | local | 71 |
| `uStack_3c` | local | 71 |
| `uStack_40` | local | 71 |
| `uStack_4c` | local | 69 |
| `uStack_50` | local | 67 |
| `uStack_5c` | local | 67 |
| `uStack_60` | local | 67 |
| `uStack_64` | local | 67 |
| `uStack_68` | local | 67 |
| `uStack_6c` | local | 70 |
| `uStack_84` | local | 67 |
| `uStack_94` | local | 66 |
| `uStack_9c` | local | 66 |
| `uStack_a0` | local | 66 |
| `uStack_a4` | local | 68 |
| `uStack_bc` | local | 60 |
| `uStack_c0` | local | 58 |
| `uStack_c4` | local | 58 |
| `uStack_c8` | local | 58 |
| `uStack_cc` | local | 58 |
| `uStack_f4` | local | 57 |
| `uStack_f8` | local | 57 |
| `uStack_fc` | local | 57 |
| `uVar11` | local | 3 |
| `uVar12` | local | 3 |
| `uVar13` | local | 3 |
| `uVar16` | local | 3 |
| `uVar2` | local | 1 |
| `uVar4` | local | 11 |
| `uVar7` | local | 1 |
| `uVar8` | local | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x591220, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x591700, 8) |
| call_arg | callee: (ram, 0x593120, 8) |
| call_arg | callee: (ram, 0x593120, 8) |
| call_arg | callee: (ram, 0x591e40, 8) |
| call_arg | callee: (ram, 0x591700, 8) |
| call_arg | callee: (ram, 0x593120, 8) |
| call_arg | callee: (ram, 0x591e40, 8) |
| call_arg | callee: (ram, 0x591700, 8) |
| call_arg | callee: (ram, 0x593120, 8) |
| call_arg | callee: (ram, 0x593120, 8) |
| call_arg | callee: (ram, 0x821b1e, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x593120, 8) |
| call_arg | callee: (ram, 0x593120, 8) |
| call_arg | callee: (ram, 0x593f10, 8) |
| call_arg | callee: (ram, 0x593120, 8) |
| call_arg | callee: (ram, 0x593f10, 8) |
| call_arg | callee: (ram, 0x821b1e, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x821b1e, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x407180, 8) |
| call_arg | callee: (ram, 0x821b1e, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x591c50, 8) |
| call_arg | callee: (ram, 0x5911e0, 8) |
| call_arg | callee: (ram, 0x5934e0, 8) |
| call_arg | callee: (ram, 0x591700, 8) |

## Call Graph

```mermaid
flowchart LR
    FUN_00593fc0["FUN_00593fc0"]
    FUN_00593bf0_caller["FUN_00593bf0"]
    FUN_00593bf0_caller --> FUN_00593fc0
    FUN_00591220_callee["FUN_00591220"]
    FUN_00593fc0 -->|"call"| FUN_00591220_callee
    FUN_00591700_callee["FUN_00591700"]
    FUN_00593fc0 -->|"call"| FUN_00591700_callee
    FUN_00593120_callee["FUN_00593120"]
    FUN_00593fc0 -->|"call"| FUN_00593120_callee
    FUN_00593120_callee["FUN_00593120"]
    FUN_00593fc0 -->|"call"| FUN_00593120_callee
    FUN_00591e40_callee["FUN_00591e40"]
    FUN_00593fc0 -->|"call"| FUN_00591e40_callee
    FUN_00591700_callee["FUN_00591700"]
    FUN_00593fc0 -->|"call"| FUN_00591700_callee
    FUN_00593120_callee["FUN_00593120"]
    FUN_00593fc0 -->|"call"| FUN_00593120_callee
    FUN_00591e40_callee["FUN_00591e40"]
    FUN_00593fc0 -->|"call"| FUN_00591e40_callee
    FUN_00591700_callee["FUN_00591700"]
    FUN_00593fc0 -->|"call"| FUN_00591700_callee
    FUN_00593120_callee["FUN_00593120"]
    FUN_00593fc0 -->|"call"| FUN_00593120_callee
    FUN_00593120_callee["FUN_00593120"]
    FUN_00593fc0 -->|"call"| FUN_00593120_callee
    _rand_callee["_rand"]
    FUN_00593fc0 -->|"call"| _rand_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_00593fc0 -->|"call"| FUN_00821b40_callee
    FUN_00593120_callee["FUN_00593120"]
    FUN_00593fc0 -->|"call"| FUN_00593120_callee
    FUN_00593120_callee["FUN_00593120"]
    FUN_00593fc0 -->|"call"| FUN_00593120_callee
    FUN_00593f10_callee["FUN_00593f10"]
    FUN_00593fc0 -->|"call"| FUN_00593f10_callee
    FUN_00593120_callee["FUN_00593120"]
    FUN_00593fc0 -->|"call"| FUN_00593120_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00593bf0` | `—` | `0x593bf0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00591220` | `—` | `0x591220` | `0x593fdf` | No | No |  |
| `FUN_00591700` | `—` | `0x591700` | `0x593fff` | No | No |  |
| `FUN_00593120` | `—` | `0x593120` | `0x594027` | No | No |  |
| `FUN_00593120` | `—` | `0x593120` | `0x59405f` | No | No |  |
| `FUN_00591e40` | `—` | `0x591e40` | `0x59412b` | No | No |  |
| `FUN_00591700` | `—` | `0x591700` | `0x59413c` | No | No |  |
| `FUN_00593120` | `—` | `0x593120` | `0x594171` | No | No |  |
| `FUN_00591e40` | `—` | `0x591e40` | `0x594240` | No | No |  |
| `FUN_00591700` | `—` | `0x591700` | `0x594251` | No | No |  |
| `FUN_00593120` | `—` | `0x593120` | `0x59427e` | No | No |  |
| `FUN_00593120` | `—` | `0x593120` | `0x5942a6` | No | No |  |
| `_rand` | `—` | `0x821b1e` | `0x5942ab` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x5942c9` | No | No |  |
| `FUN_00593120` | `—` | `0x593120` | `0x5942f9` | No | No |  |
| `FUN_00593120` | `—` | `0x593120` | `0x594351` | No | No |  |
| `FUN_00593f10` | `—` | `0x593f10` | `0x594370` | No | No |  |
| `FUN_00593120` | `—` | `0x593120` | `0x59439b` | No | No |  |
| `FUN_00593f10` | `—` | `0x593f10` | `0x5943ba` | No | No |  |
| `_rand` | `—` | `0x821b1e` | `0x5943c9` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x5943e7` | No | No |  |
| `_rand` | `—` | `0x821b1e` | `0x5943f2` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x594410` | No | No |  |
| `FUN_00407180` | `—` | `0x407180` | `0x594422` | No | No |  |
| `_rand` | `—` | `0x821b1e` | `0x59442c` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x59444a` | No | No |  |
| `FUN_00591c50` | `—` | `0x591c50` | `0x594463` | No | No |  |
| `FUN_005911e0` | `—` | `0x5911e0` | `0x594480` | No | No |  |
| `FUN_005934e0` | `—` | `0x5934e0` | `0x5944af` | No | No |  |
| `FUN_00591700` | `—` | `0x591700` | `0x5944c8` | No | No |  |
| `_rand` | `—` | `0x821b1e` | `0x5944cd` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x5944eb` | No | No |  |
| `FUN_00591c50` | `—` | `0x591c50` | `0x594502` | No | No |  |
| `FUN_005911e0` | `—` | `0x5911e0` | `0x59451f` | No | No |  |
| `FUN_005934e0` | `—` | `0x5934e0` | `0x59454e` | No | No |  |
| `FUN_00591700` | `—` | `0x591700` | `0x594565` | No | No |  |
| `_rand` | `—` | `0x821b1e` | `0x59456a` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x594588` | No | No |  |
| `FUN_00591c50` | `—` | `0x591c50` | `0x59459f` | No | No |  |
| `FUN_005911e0` | `—` | `0x5911e0` | `0x5945bc` | No | No |  |
| `FUN_005934e0` | `—` | `0x5934e0` | `0x5945eb` | No | No |  |
| `FUN_00591700` | `—` | `0x591700` | `0x594602` | No | No |  |
| `_rand` | `—` | `0x821b1e` | `0x594607` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x594625` | No | No |  |
| `FUN_00591c50` | `—` | `0x591c50` | `0x59463c` | No | No |  |
| `FUN_005911e0` | `—` | `0x5911e0` | `0x594659` | No | No |  |
| `FUN_005934e0` | `—` | `0x5934e0` | `0x594688` | No | No |  |
| `FUN_00591700` | `—` | `0x591700` | `0x59469f` | No | No |  |
| `_rand` | `—` | `0x821b1e` | `0x5946a4` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x5946c2` | No | No |  |
| `FUN_00591c50` | `—` | `0x591c50` | `0x5946db` | No | No |  |
| `FUN_005911e0` | `—` | `0x5911e0` | `0x5946f8` | No | No |  |
| `FUN_005934e0` | `—` | `0x5934e0` | `0x594727` | No | No |  |
| `FUN_00591700` | `—` | `0x591700` | `0x59473e` | No | No |  |
| `FUN_005911e0` | `—` | `0x5911e0` | `0x594756` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x594798` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x5947c4` | No | No |  |
| `FUN_00592aa0` | `—` | `0x592aa0` | `0x5947cd` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x593d2a` | FUN_00593bf0 | — | UNCONDITIONAL_CALL | Yes | Yes |
