# Function: `FUN_00444817`

| Property | Value |
| -------- | ----- |
| **Address** | `0x444817` |
| **Signature** | `undefined FUN_00444817(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 79 | **Edges:** 127

```mermaid
flowchart TD
    BB0["Block 0\n0x444817\n0x444850"]
    BB1["Block 1\n0x444856\n0x444865"]
    BB2["Block 2\n0x44486b\n0x4448b1"]
    BB3["Block 3\n0x4448b7\n0x4448c8"]
    BB4["Block 4\n0x4448ca\n0x4448ed"]
    BB5["Block 5\n0x4448f0\n0x4448f8"]
    BB6["Block 6\n0x4448fa\n0x444905"]
    BB7["Block 7\n0x444907\n0x444925"]
    BB8["Block 8\n0x444928\n0x444946"]
    BB9["Block 9\n0x4449c2\n0x4449dc"]
    BB10["Block 10\n0x4449ac\n0x4449c0"]
    BB11["Block 11\n0x444990\n0x4449aa"]
    BB12["Block 12\n0x444978\n0x44498e"]
    BB13["Block 13\n0x444964\n0x444976"]
    BB14["Block 14\n0x44494d\n0x44495f"]
    BB15["Block 15\n0x4449e6\n0x4449ee"]
    BB16["Block 16\n0x4449f0\n0x4449f5"]
    BB17["Block 17\n0x444a21\n0x444a2c"]
    BB18["Block 18\n0x4449f7\n0x4449f8"]
    BB19["Block 19\n0x444a10\n0x444a1f"]
    BB20["Block 20\n0x4449fa\n0x444a0e"]
    BB21["Block 21\n0x444a30\n0x444a3b"]
    BB22["Block 22\n0x444a41\n0x444a4c"]
    BB23["Block 23\n0x445383\n0x445393"]
    BB24["Block 24\n0x444a52\n0x444a5d"]
    BB25["Block 25\n0x444a63\n0x444a73"]
    BB26["Block 26\n0x444a79\n0x444aa7"]
    BB27["Block 27\n0x444ab0\n0x444ab8"]
    BB28["Block 28\n0x444ac0\n0x444ac6"]
    BB29["Block 29\n0x444aca\n0x444acc"]
    BB30["Block 30\n0x444ad1\n0x444b41"]
    BB31["Block 31\n0x444b47\n0x444b5d"]
    BB32["Block 32\n0x444bc1\n0x444bc3"]
    BB33["Block 33\n0x444bc5\n0x444bdd"]
    BB34["Block 34\n0x444b5f\n0x444bbd"]
    BB35["Block 35\n0x444bdf\n0x444be2"]
    BB36["Block 36\n0x444be8\n0x444bea"]
    BB37["Block 37\n0x444bf0\n0x444c96"]
    BB38["Block 38\n0x444c98\n0x444c98"]
    BB39["Block 39\n0x444c9d\n0x444ca0"]
    BB40["Block 40\n0x444ca9\n0x444cab"]
    BB41["Block 41\n0x444ca2\n0x444ca7"]
    BB42["Block 42\n0x444cb1\n0x444ccb"]
    BB43["Block 43\n0x444cd0\n0x444d94"]
    BB44["Block 44\n0x444d9a\n0x444dec"]
    BB45["Block 45\n0x444e0b\n0x444e0b"]
    BB46["Block 46\n0x444dee\n0x444e09"]
    BB47["Block 47\n0x444e0d\n0x444e4c"]
    BB48["Block 48\n0x444e64\n0x444e64"]
    BB49["Block 49\n0x444e4e\n0x444e62"]
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB8
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"switch case"| BB14
    BB8 -->|"switch case"| BB13
    BB8 -->|"switch case"| BB12
    BB8 -->|"switch case"| BB11
    BB8 -->|"switch case"| BB10
    BB8 -->|"switch case"| BB9
    BB8 -->|"switch case"| BB15
    BB9 -->|"fallthrough"| BB15
    BB10 -->|"fallthrough"| BB15
    BB11 -->|"fallthrough"| BB15
    BB12 -->|"fallthrough"| BB15
    BB13 -->|"fallthrough"| BB15
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB21
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB21
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB19
    BB19 -->|"fallthrough"| BB21
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"branch false"| BB23
    BB21 -->|"branch true"| BB22
    BB22 -->|"branch false"| BB23
    BB22 -->|"branch true"| BB24
    BB24 -->|"branch true"| BB25
    BB25 -->|"branch true"| BB26
    BB26 -->|"fallthrough"| BB27
    BB27 -->|"branch false"| BB29
    BB27 -->|"branch true"| BB28
    BB28 -->|"fallthrough"| BB29
    BB29 -->|"fallthrough"| BB30
    BB30 -->|"branch false"| BB35
    BB30 -->|"branch true"| BB31
    BB31 -->|"branch false"| BB32
    BB31 -->|"branch true"| BB34
    BB32 -->|"branch false"| BB35
    BB32 -->|"branch true"| BB33
    BB33 -->|"fallthrough"| BB35
    BB34 -->|"branch false"| BB35
    BB34 -->|"branch true"| BB37
    BB35 -->|"branch false"| BB36
    BB35 -->|"branch true"| BB30
    BB36 -->|"branch true"| BB37
    BB37 -->|"branch false"| BB39
    BB37 -->|"branch true"| BB38
    BB38 -->|"fallthrough"| BB39
    BB39 -->|"branch false"| BB40
    BB39 -->|"branch true"| BB41
    BB40 -->|"branch true"| BB42
    BB41 -->|"fallthrough"| BB42
    BB42 -->|"fallthrough"| BB43
    BB43 -->|"branch true"| BB44
    BB44 -->|"branch false"| BB46
    BB44 -->|"branch true"| BB45
    BB45 -->|"fallthrough"| BB47
    BB46 -->|"fallthrough"| BB47
    BB47 -->|"branch false"| BB49
    BB47 -->|"branch true"| BB48
    MORE["... 29 more blocks not shown"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x444817 | 0x444850 | 0 | 2 |
| 1 | 0x444856 | 0x444865 | 1 | 2 |
| 2 | 0x44486b | 0x4448b1 | 1 | 2 |
| 3 | 0x4448b7 | 0x4448c8 | 1 | 2 |
| 4 | 0x4448ca | 0x4448ed | 1 | 1 |
| 5 | 0x4448f0 | 0x4448f8 | 2 | 2 |
| 6 | 0x4448fa | 0x444905 | 1 | 2 |
| 7 | 0x444907 | 0x444925 | 1 | 1 |
| 8 | 0x444928 | 0x444946 | 3 | 7 |
| 9 | 0x4449c2 | 0x4449dc | 1 | 1 |
| 10 | 0x4449ac | 0x4449c0 | 1 | 1 |
| 11 | 0x444990 | 0x4449aa | 1 | 1 |
| 12 | 0x444978 | 0x44498e | 1 | 1 |
| 13 | 0x444964 | 0x444976 | 1 | 1 |
| 14 | 0x44494d | 0x44495f | 1 | 1 |
| 15 | 0x4449e6 | 0x4449ee | 7 | 2 |
| 16 | 0x4449f0 | 0x4449f5 | 1 | 2 |
| 17 | 0x444a21 | 0x444a2c | 1 | 1 |
| 18 | 0x4449f7 | 0x4449f8 | 1 | 2 |
| 19 | 0x444a10 | 0x444a1f | 1 | 1 |
| 20 | 0x4449fa | 0x444a0e | 1 | 1 |
| 21 | 0x444a30 | 0x444a3b | 4 | 2 |
| 22 | 0x444a41 | 0x444a4c | 1 | 2 |
| 23 | 0x445383 | 0x445393 | 2 | 1 |
| 24 | 0x444a52 | 0x444a5d | 1 | 2 |
| 25 | 0x444a63 | 0x444a73 | 1 | 2 |
| 26 | 0x444a79 | 0x444aa7 | 1 | 1 |
| 27 | 0x444ab0 | 0x444ab8 | 2 | 2 |
| 28 | 0x444ac0 | 0x444ac6 | 1 | 1 |
| 29 | 0x444aca | 0x444acc | 2 | 1 |
| 30 | 0x444ad1 | 0x444b41 | 2 | 2 |
| 31 | 0x444b47 | 0x444b5d | 1 | 2 |
| 32 | 0x444bc1 | 0x444bc3 | 1 | 2 |
| 33 | 0x444bc5 | 0x444bdd | 1 | 1 |
| 34 | 0x444b5f | 0x444bbd | 1 | 2 |
| 35 | 0x444bdf | 0x444be2 | 4 | 2 |
| 36 | 0x444be8 | 0x444bea | 1 | 2 |
| 37 | 0x444bf0 | 0x444c96 | 2 | 2 |
| 38 | 0x444c98 | 0x444c98 | 1 | 1 |
| 39 | 0x444c9d | 0x444ca0 | 2 | 2 |
| 40 | 0x444ca9 | 0x444cab | 1 | 2 |
| 41 | 0x444ca2 | 0x444ca7 | 1 | 1 |
| 42 | 0x444cb1 | 0x444ccb | 2 | 1 |
| 43 | 0x444cd0 | 0x444d94 | 2 | 2 |
| 44 | 0x444d9a | 0x444dec | 1 | 2 |
| 45 | 0x444e0b | 0x444e0b | 1 | 1 |
| 46 | 0x444dee | 0x444e09 | 1 | 1 |
| 47 | 0x444e0d | 0x444e4c | 2 | 2 |
| 48 | 0x444e64 | 0x444e64 | 1 | 1 |
| 49 | 0x444e4e | 0x444e62 | 1 | 1 |
| 50 | 0x444e66 | 0x444ec7 | 2 | 2 |
| 51 | 0x444ec9 | 0x444ec9 | 1 | 1 |
| 52 | 0x444ecd | 0x444f7f | 2 | 1 |
| 53 | 0x444f84 | 0x444f97 | 2 | 2 |
| 54 | 0x444f9d | 0x44503b | 2 | 2 |
| 55 | 0x44503d | 0x44503e | 1 | 2 |
| 56 | 0x445073 | 0x445073 | 2 | 2 |
| 57 | 0x445040 | 0x445041 | 1 | 2 |
| 58 | 0x445043 | 0x44504f | 1 | 2 |
| 59 | 0x445051 | 0x445051 | 1 | 1 |
| 60 | 0x44507c | 0x44509d | 3 | 1 |
| 61 | 0x4450a0 | 0x4450ac | 4 | 2 |
| 62 | 0x4450b2 | 0x4450b8 | 1 | 2 |
| 63 | 0x4450be | 0x4450c5 | 1 | 2 |
| 64 | 0x4450cb | 0x4450d2 | 1 | 2 |
| 65 | 0x4450d8 | 0x4450eb | 1 | 2 |
| 66 | 0x4450f1 | 0x4450fc | 1 | 2 |
| 67 | 0x445102 | 0x445134 | 1 | 2 |
| 68 | 0x44513a | 0x44520c | 1 | 2 |
| 69 | 0x44520e | 0x44521b | 1 | 1 |
| 70 | 0x445220 | 0x44522c | 2 | 1 |
| 71 | 0x445230 | 0x445235 | 2 | 2 |
| 72 | 0x44523b | 0x445279 | 1 | 2 |
| 73 | 0x44527b | 0x44529d | 1 | 1 |
| 74 | 0x4452a2 | 0x4452ef | 2 | 1 |
| 75 | 0x4452f4 | 0x4452fd | 2 | 2 |
| 76 | 0x445303 | 0x445379 | 1 | 1 |
| 77 | 0x44537f | 0x4453b0 | 6 | 0 |
| 78 | 0x445396 | 0x4453b0 | 7 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `afStack_28` | local | 78 |
| `auStack_34` | local | 64 |
| `auStack_3c` | local | 64 |
| `bVar16` | local | 3 |
| `bVar5` | local | 5 |
| `bVar6` | local | 7 |
| `cVar7` | local | 8 |
| `fStack_38` | local | 78 |
| `fStack_40` | local | 66 |
| `fStack_44` | local | 66 |
| `fStack_48` | local | 66 |
| `fStack_4c` | local | 79 |
| `fStack_50` | local | 79 |
| `fStack_54` | local | 79 |
| `fStack_64` | local | 80 |
| `fStack_68` | local | 80 |
| `fStack_6c` | local | 80 |
| `fStack_70` | local | 53 |
| `fStack_74` | local | 53 |
| `fStack_78` | local | 53 |
| `fStack_7c` | local | 53 |
| `fStack_80` | local | 53 |
| `fStack_84` | local | 53 |
| `fVar1` | local | 2 |
| `fVar19` | local | 3 |
| `fVar2` | local | 3 |
| `fVar3` | local | 2 |
| `fVar4` | local | 1 |
| `iStack_2c` | local | 79 |
| `iStack_88` | local | 3 |
| `iStack_8c` | local | 4 |
| `iStack_ac` | local | 7 |
| `iStack_b4` | local | 3 |
| `iVar11` | local | 14 |
| `iVar17` | local | 12 |
| `iVar18` | local | 25 |
| `iVar9` | local | 7 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |
| `pcVar24` | local | 4 |
| `puVar13` | local | 1 |
| `pvStack_4` | local | 82 |
| `uStack_30` | local | 53 |
| `uStack_bc` | local | 12 |
| `uStack_c0` | local | 12 |
| `uVar10` | local | 17 |
| `uVar12` | local | 2 |
| `uVar14` | local | 6 |
| `uVar15` | local | 7 |
| `uVar20` | local | 2 |
| `uVar21` | local | 2 |
| `uVar22` | local | 6 |
| `uVar23` | local | 2 |
| `uVar8` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_3 | int |
| parameter | param_4 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x56e010, 8) |
| call_arg | callee: (ram, 0x56e210, 8) |
| call_arg | callee: (ram, 0x44dd10, 8) |
| call_arg | callee: (ram, 0x4439d0, 8) |
| call_arg | callee: (ram, 0x4087e0, 8) |
| call_arg | callee: (ram, 0x4439d0, 8) |
| call_arg | callee: (ram, 0x406e80, 8) |
| call_arg | callee: (ram, 0x4087e0, 8) |
| call_arg | callee: (ram, 0x4439d0, 8) |
| call_arg | callee: (ram, 0x4439d0, 8) |
| call_arg | callee: (ram, 0x424210, 8) |
| call_arg | callee: (ram, 0x420d40, 8) |
| call_arg | callee: (ram, 0x59c910, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x821b1e, 8) |
| call_arg | callee: (ram, 0x821b1e, 8) |
| call_arg | callee: (ram, 0x443a20, 8) |
| call_arg | callee: (ram, 0x5696c0, 8) |
| call_arg | callee: (ram, 0x5e4720, 8) |
| call_arg | callee: (ram, 0x5ddb70, 8) |
| call_arg | callee: (ram, 0x4241c0, 8) |
| call_arg | callee: (ram, 0x5e47e0, 8) |
| call_arg | callee: (ram, 0x563220, 8) |
| call_arg | callee: (ram, 0x61a5a0, 8) |
| call_arg | callee: (ram, 0x620e30, 8) |
| call_arg | callee: (ram, 0x4b0a00, 8) |
| call_arg | callee: (ram, 0x4ab420, 8) |
| call_arg | callee: (ram, 0x41bd90, 8) |
| call_arg | callee: (ram, 0x5e6080, 8) |
| call_arg | callee: (ram, 0x5e6280, 8) |

## Call Graph

```mermaid
flowchart LR
    FUN_00444817["FUN_00444817"]
    FUN_00406ad9_caller["FUN_00406ad9"]
    FUN_00406ad9_caller --> FUN_00444817
    FUN_0056e010_callee["FUN_0056e010"]
    FUN_00444817 -->|"call"| FUN_0056e010_callee
    FUN_0056e210_callee["FUN_0056e210"]
    FUN_00444817 -->|"call"| FUN_0056e210_callee
    FUN_0044dd10_callee["FUN_0044dd10"]
    FUN_00444817 -->|"call"| FUN_0044dd10_callee
    FUN_004439d0_callee["FUN_004439d0"]
    FUN_00444817 -->|"call"| FUN_004439d0_callee
    FUN_004087e0_callee["FUN_004087e0"]
    FUN_00444817 -->|"call"| FUN_004087e0_callee
    FUN_004439d0_callee["FUN_004439d0"]
    FUN_00444817 -->|"call"| FUN_004439d0_callee
    thunk_FUN_01560e20_callee["thunk_FUN_01560e20"]
    FUN_00444817 -->|"call"| thunk_FUN_01560e20_callee
    FUN_004087e0_callee["FUN_004087e0"]
    FUN_00444817 -->|"call"| FUN_004087e0_callee
    FUN_004439d0_callee["FUN_004439d0"]
    FUN_00444817 -->|"call"| FUN_004439d0_callee
    FUN_004439d0_callee["FUN_004439d0"]
    FUN_00444817 -->|"call"| FUN_004439d0_callee
    FUN_00424210_callee["FUN_00424210"]
    FUN_00444817 -->|"call"| FUN_00424210_callee
    FUN_00420d40_callee["FUN_00420d40"]
    FUN_00444817 -->|"call"| FUN_00420d40_callee
    FUN_0059c910_callee["FUN_0059c910"]
    FUN_00444817 -->|"call"| FUN_0059c910_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_00444817 -->|"call"| FUN_00821b40_callee
    _rand_callee["_rand"]
    FUN_00444817 -->|"call"| _rand_callee
    _rand_callee["_rand"]
    FUN_00444817 -->|"call"| _rand_callee
    FUN_00443a20_callee["FUN_00443a20"]
    FUN_00444817 -->|"call"| FUN_00443a20_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00406ad9` | `—` | `0x406ad9` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0056e010` | `—` | `0x56e010` | `0x444836` | No | No |  |
| `FUN_0056e210` | `—` | `0x56e210` | `0x44483d` | No | No |  |
| `FUN_0044dd10` | `—` | `0x44dd10` | `0x4448aa` | No | No |  |
| `FUN_004439d0` | `—` | `0x4439d0` | `0x4448be` | No | No |  |
| `FUN_004087e0` | `—` | `0x4087e0` | `0x4448e2` | No | No |  |
| `FUN_004439d0` | `—` | `0x4439d0` | `0x4448fb` | No | No |  |
| `thunk_FUN_01560e20` | `—` | `0x406e80` | `0x444911` | No | Yes | FUN_01560e20 |
| `FUN_004087e0` | `—` | `0x4087e0` | `0x44491a` | No | No |  |
| `FUN_004439d0` | `—` | `0x4439d0` | `0x444a53` | No | No |  |
| `FUN_004439d0` | `—` | `0x4439d0` | `0x444a69` | No | No |  |
| `FUN_00424210` | `—` | `0x424210` | `0x444b37` | No | No |  |
| `FUN_00420d40` | `—` | `0x420d40` | `0x444b56` | No | No |  |
| `FUN_0059c910` | `—` | `0x59c910` | `0x444c35` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x444c88` | No | No |  |
| `_rand` | `—` | `0x821b1e` | `0x444d27` | No | No |  |
| `_rand` | `—` | `0x821b1e` | `0x444d54` | No | No |  |
| `FUN_00443a20` | `—` | `0x443a20` | `0x444d8a` | No | No |  |
| `FUN_005696c0` | `—` | `0x5696c0` | `0x444dbc` | No | No |  |
| `FUN_005e4720` | `—` | `0x5e4720` | `0x444dd3` | No | No |  |
| `FUN_005ddb70` | `—` | `0x5ddb70` | `0x444e02` | No | No |  |
| `FUN_004241c0` | `—` | `0x4241c0` | `0x444e1e` | No | No |  |
| `FUN_005e47e0` | `—` | `0x5e47e0` | `0x444e26` | No | No |  |
| `FUN_00563220` | `—` | `0x563220` | `0x444e2c` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x444e33` | No | No |  |
| `FUN_00620e30` | `—` | `0x620e30` | `0x444e5d` | No | No |  |
| `FUN_004b0a00` | `—` | `0x4b0a00` | `0x444e79` | No | No |  |
| `FUN_004ab420` | `—` | `0x4ab420` | `0x444e98` | No | No |  |
| `FUN_0041bd90` | `—` | `0x41bd90` | `0x444ea7` | No | No |  |
| `FUN_005e6080` | `—` | `0x5e6080` | `0x444ece` | No | No |  |
| `FUN_005e6280` | `—` | `0x5e6280` | `0x444ed6` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x444eed` | No | No |  |
| `thunk_FUN_0156cd40` | `—` | `0x4442d0` | `0x444f46` | No | Yes | FUN_0156cd40 |
| `FUN_005839a0` | `—` | `0x5839a0` | `0x444f4e` | No | No |  |
| `FUN_00583cc0` | `—` | `0x583cc0` | `0x444f58` | No | No |  |
| `FUN_00583ab0` | `—` | `0x583ab0` | `0x444f5f` | No | No |  |
| `FUN_004b0a50` | `—` | `0x4b0a50` | `0x444f7a` | No | No |  |
| `_rand` | `—` | `0x821b1e` | `0x444fb5` | No | No |  |
| `_rand` | `—` | `0x821b1e` | `0x444fdc` | No | No |  |
| `FUN_005696c0` | `—` | `0x5696c0` | `0x44501f` | No | No |  |
| `FUN_00456f20` | `—` | `0x456f20` | `0x445098` | No | No |  |
| `FUN_00614490` | `—` | `0x614490` | `0x4450df` | No | No |  |
| `FUN_0056e010` | `—` | `0x56e010` | `0x44510c` | No | No |  |
| `FUN_0042b7d0` | `—` | `0x42b7d0` | `0x445125` | No | No |  |
| `FUN_00571b70` | `—` | `0x571b70` | `0x445141` | No | No |  |
| `FUN_0056e010` | `—` | `0x56e010` | `0x445154` | No | No |  |
| `thunk_FUN_0156a4a0` | `—` | `0x42f870` | `0x445164` | No | Yes | FUN_0156a4a0 |
| `FUN_0056e210` | `—` | `0x56e210` | `0x445190` | No | No |  |
| `FUN_004217c0` | `—` | `0x4217c0` | `0x4451f7` | No | No |  |
| `FUN_00600b50` | `—` | `0x600b50` | `0x445216` | No | No |  |
| `FUN_005e89b0` | `—` | `0x5e89b0` | `0x445242` | No | No |  |
| `FUN_005e6280` | `—` | `0x5e6280` | `0x445252` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x445259` | No | No |  |
| `FUN_0056e210` | `—` | `0x56e210` | `0x445292` | No | No |  |
| `FUN_006217d0` | `—` | `0x6217d0` | `0x44529d` | No | No |  |
| `FUN_004b0a00` | `—` | `0x4b0a00` | `0x4452b5` | No | No |  |
| `FUN_004ab420` | `—` | `0x4ab420` | `0x4452da` | No | No |  |
| `FUN_004b0a50` | `—` | `0x4b0a50` | `0x4452ea` | No | No |  |
| `thunk_FUN_0156cd40` | `—` | `0x4442d0` | `0x445341` | No | Yes | FUN_0156cd40 |
| `FUN_005839a0` | `—` | `0x5839a0` | `0x445349` | No | No |  |
| `FUN_00583cc0` | `—` | `0x583cc0` | `0x445353` | No | No |  |
| `FUN_00583ab0` | `—` | `0x583ab0` | `0x44535a` | No | No |  |
| `FUN_004087e0` | `—` | `0x4087e0` | `0x445386` | No | No |  |
| `FUN_004087e0` | `—` | `0x4087e0` | `0x44538e` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x406aec` | FUN_00406ad9 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffdff000` | — | FUN_00444817 | — | READ | Yes | Yes |
