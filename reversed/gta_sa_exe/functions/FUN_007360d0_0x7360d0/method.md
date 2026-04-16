# Function: `FUN_007360d0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7360d0` |
| **Signature** | `undefined FUN_007360d0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 83 | **Edges:** 133

```mermaid
flowchart TD
    BB0["Block 0\n0x7360d0\n0x7360e2"]
    BB1["Block 1\n0x7360e7\n0x7360eb"]
    BB2["Block 2\n0x7360ed\n0x7360f4"]
    BB3["Block 3\n0x7360f6\n0x7360fd"]
    BB4["Block 4\n0x7360ff\n0x7360ff"]
    BB5["Block 5\n0x736105\n0x73610a"]
    BB6["Block 6\n0x736110\n0x73611e"]
    BB7["Block 7\n0x736120\n0x736120"]
    BB8["Block 8\n0x736126\n0x73612e"]
    BB9["Block 9\n0x736130\n0x736130"]
    BB10["Block 10\n0x736134\n0x7361bf"]
    BB11["Block 11\n0x7361c5\n0x7361d4"]
    BB12["Block 12\n0x7361da\n0x7361e9"]
    BB13["Block 13\n0x7361ef\n0x7361fe"]
    BB14["Block 14\n0x736204\n0x736251"]
    BB15["Block 15\n0x736257\n0x736282"]
    BB16["Block 16\n0x7363f2\n0x7363f4"]
    BB17["Block 17\n0x736501\n0x736517"]
    BB18["Block 18\n0x736519\n0x736545"]
    BB19["Block 19\n0x73654a\n0x736552"]
    BB20["Block 20\n0x736554\n0x73655b"]
    BB21["Block 21\n0x73655d\n0x736563"]
    BB22["Block 22\n0x736569\n0x736570"]
    BB23["Block 23\n0x736576\n0x73657d"]
    BB24["Block 24\n0x7365ed\n0x7365f1"]
    BB25["Block 25\n0x7365f7\n0x73660b"]
    BB26["Block 26\n0x73667c\n0x736680"]
    BB27["Block 27\n0x73660d\n0x736616"]
    BB28["Block 28\n0x736618\n0x736626"]
    BB29["Block 29\n0x736628\n0x736633"]
    BB30["Block 30\n0x736638\n0x736641"]
    BB31["Block 31\n0x736643\n0x73666e"]
    BB32["Block 32\n0x736673\n0x73667a"]
    BB33["Block 33\n0x736681\n0x736697"]
    BB34["Block 34\n0x73657f\n0x73658b"]
    BB35["Block 35\n0x7365a3\n0x7365a6"]
    BB36["Block 36\n0x7365a8\n0x7365c1"]
    BB37["Block 37\n0x73658d\n0x7365a1"]
    BB38["Block 38\n0x7365c4\n0x7365c6"]
    BB39["Block 39\n0x7365cb\n0x7365e8"]
    BB40["Block 40\n0x736699\n0x73669b"]
    BB41["Block 41\n0x73669d\n0x73669f"]
    BB42["Block 42\n0x7366a1\n0x7366aa"]
    BB43["Block 43\n0x7366ac\n0x7366b4"]
    BB44["Block 44\n0x7366b6\n0x7366ba"]
    BB45["Block 45\n0x7363fa\n0x7363fe"]
    BB46["Block 46\n0x736400\n0x736409"]
    BB47["Block 47\n0x73640b\n0x736411"]
    BB48["Block 48\n0x736417\n0x73641e"]
    BB49["Block 49\n0x736420\n0x736423"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB5
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB5
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB16
    BB16 -->|"branch false"| BB17
    BB16 -->|"branch true"| BB45
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB18
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"branch false"| BB20
    BB19 -->|"branch true"| BB22
    BB20 -->|"branch false"| BB21
    BB20 -->|"branch true"| BB22
    BB21 -->|"branch true"| BB22
    BB22 -->|"branch false"| BB40
    BB22 -->|"branch true"| BB23
    BB23 -->|"branch false"| BB34
    BB23 -->|"branch true"| BB24
    BB24 -->|"branch false"| BB25
    BB24 -->|"branch true"| BB26
    BB25 -->|"branch false"| BB27
    BB25 -->|"branch true"| BB26
    BB26 -->|"fallthrough"| BB33
    BB27 -->|"branch false"| BB30
    BB27 -->|"branch true"| BB28
    BB28 -->|"branch false"| BB30
    BB28 -->|"branch true"| BB29
    BB29 -->|"fallthrough"| BB30
    BB30 -->|"branch false"| BB32
    BB30 -->|"branch true"| BB31
    BB31 -->|"fallthrough"| BB32
    BB32 -->|"fallthrough"| BB33
    BB34 -->|"branch false"| BB35
    BB34 -->|"branch true"| BB37
    BB35 -->|"branch false"| BB39
    BB35 -->|"branch true"| BB36
    BB36 -->|"fallthrough"| BB38
    BB37 -->|"fallthrough"| BB38
    BB38 -->|"fallthrough"| BB39
    BB40 -->|"branch true"| BB41
    BB41 -->|"branch true"| BB42
    BB42 -->|"branch true"| BB43
    BB43 -->|"branch true"| BB44
    BB45 -->|"branch false"| BB46
    BB45 -->|"branch true"| BB48
    BB46 -->|"branch false"| BB47
    BB46 -->|"branch true"| BB48
    BB47 -->|"branch true"| BB48
    BB48 -->|"branch false"| BB49
    MORE["... 33 more blocks not shown"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7360d0 | 0x7360e2 | 0 | 1 |
| 1 | 0x7360e7 | 0x7360eb | 2 | 2 |
| 2 | 0x7360ed | 0x7360f4 | 1 | 2 |
| 3 | 0x7360f6 | 0x7360fd | 1 | 2 |
| 4 | 0x7360ff | 0x7360ff | 1 | 1 |
| 5 | 0x736105 | 0x73610a | 4 | 2 |
| 6 | 0x736110 | 0x73611e | 1 | 2 |
| 7 | 0x736120 | 0x736120 | 1 | 1 |
| 8 | 0x736126 | 0x73612e | 2 | 2 |
| 9 | 0x736130 | 0x736130 | 1 | 1 |
| 10 | 0x736134 | 0x7361bf | 2 | 2 |
| 11 | 0x7361c5 | 0x7361d4 | 1 | 2 |
| 12 | 0x7361da | 0x7361e9 | 1 | 2 |
| 13 | 0x7361ef | 0x7361fe | 1 | 2 |
| 14 | 0x736204 | 0x736251 | 1 | 2 |
| 15 | 0x736257 | 0x736282 | 1 | 2 |
| 16 | 0x7363f2 | 0x7363f4 | 1 | 2 |
| 17 | 0x736501 | 0x736517 | 1 | 2 |
| 18 | 0x736519 | 0x736545 | 1 | 1 |
| 19 | 0x73654a | 0x736552 | 2 | 2 |
| 20 | 0x736554 | 0x73655b | 1 | 2 |
| 21 | 0x73655d | 0x736563 | 1 | 2 |
| 22 | 0x736569 | 0x736570 | 3 | 2 |
| 23 | 0x736576 | 0x73657d | 1 | 2 |
| 24 | 0x7365ed | 0x7365f1 | 1 | 2 |
| 25 | 0x7365f7 | 0x73660b | 1 | 2 |
| 26 | 0x73667c | 0x736680 | 2 | 1 |
| 27 | 0x73660d | 0x736616 | 1 | 2 |
| 28 | 0x736618 | 0x736626 | 1 | 2 |
| 29 | 0x736628 | 0x736633 | 1 | 1 |
| 30 | 0x736638 | 0x736641 | 3 | 2 |
| 31 | 0x736643 | 0x73666e | 1 | 1 |
| 32 | 0x736673 | 0x73667a | 2 | 1 |
| 33 | 0x736681 | 0x736697 | 2 | 1 |
| 34 | 0x73657f | 0x73658b | 1 | 2 |
| 35 | 0x7365a3 | 0x7365a6 | 1 | 2 |
| 36 | 0x7365a8 | 0x7365c1 | 1 | 1 |
| 37 | 0x73658d | 0x7365a1 | 1 | 1 |
| 38 | 0x7365c4 | 0x7365c6 | 2 | 1 |
| 39 | 0x7365cb | 0x7365e8 | 2 | 1 |
| 40 | 0x736699 | 0x73669b | 1 | 2 |
| 41 | 0x73669d | 0x73669f | 1 | 2 |
| 42 | 0x7366a1 | 0x7366aa | 1 | 2 |
| 43 | 0x7366ac | 0x7366b4 | 1 | 2 |
| 44 | 0x7366b6 | 0x7366ba | 1 | 1 |
| 45 | 0x7363fa | 0x7363fe | 1 | 2 |
| 46 | 0x736400 | 0x736409 | 1 | 2 |
| 47 | 0x73640b | 0x736411 | 1 | 2 |
| 48 | 0x736417 | 0x73641e | 3 | 2 |
| 49 | 0x736420 | 0x736423 | 1 | 2 |
| 50 | 0x73644f | 0x736488 | 2 | 2 |
| 51 | 0x7364af | 0x7364c5 | 1 | 2 |
| 52 | 0x7364cb | 0x7364fc | 1 | 1 |
| 53 | 0x73648a | 0x7364aa | 1 | 1 |
| 54 | 0x736425 | 0x73644a | 1 | 1 |
| 55 | 0x736288 | 0x736297 | 1 | 2 |
| 56 | 0x73629d | 0x7362a0 | 1 | 2 |
| 57 | 0x7362a6 | 0x7362a8 | 1 | 2 |
| 58 | 0x7362ae | 0x7362b3 | 1 | 2 |
| 59 | 0x7362ba | 0x7362ba | 1 | 1 |
| 60 | 0x7362b5 | 0x7362b8 | 1 | 1 |
| 61 | 0x7362bd | 0x736317 | 2 | 2 |
| 62 | 0x736325 | 0x73632d | 1 | 1 |
| 63 | 0x736319 | 0x736323 | 1 | 1 |
| 64 | 0x73632f | 0x73634b | 2 | 1 |
| 65 | 0x73634f | 0x736356 | 4 | 2 |
| 66 | 0x73635c | 0x73637d | 1 | 2 |
| 67 | 0x73637f | 0x736397 | 1 | 2 |
| 68 | 0x7363a3 | 0x7363aa | 1 | 1 |
| 69 | 0x736399 | 0x7363a1 | 1 | 1 |
| 70 | 0x7363ab | 0x7363b7 | 2 | 2 |
| 71 | 0x7363b9 | 0x7363d1 | 1 | 1 |
| 72 | 0x7363d5 | 0x7363ed | 3 | 1 |
| 73 | 0x7366c4 | 0x7366c8 | 15 | 2 |
| 74 | 0x7366ce | 0x736726 | 1 | 2 |
| 75 | 0x736728 | 0x736751 | 1 | 1 |
| 76 | 0x73675a | 0x736779 | 3 | 1 |
| 77 | 0x73677c | 0x73679f | 2 | 2 |
| 78 | 0x7367a1 | 0x7367e8 | 1 | 1 |
| 79 | 0x7367eb | 0x736805 | 2 | 2 |
| 80 | 0x736807 | 0x736807 | 5 | 1 |
| 81 | 0x73680b | 0x736814 | 3 | 2 |
| 82 | 0x73681a | 0x736824 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bStack_58` | local | 52 |
| `bVar5` | local | 2 |
| `cVar4` | local | 7 |
| `fStack_1c` | local | 53 |
| `fStack_20` | local | 53 |
| `fStack_30` | local | 53 |
| `fStack_34` | local | 53 |
| `fStack_38` | local | 53 |
| `fStack_3c` | local | 53 |
| `fStack_40` | local | 53 |
| `fStack_44` | local | 53 |
| `fStack_48` | local | 53 |
| `fStack_4c` | local | 53 |
| `fStack_50` | local | 53 |
| `fStack_64` | local | 52 |
| `fStack_68` | local | 52 |
| `fStack_6c` | local | 52 |
| `fStack_74` | local | 52 |
| `fStack_78` | local | 52 |
| `fStack_7c` | local | 52 |
| `fStack_80` | local | 54 |
| `fStack_84` | local | 54 |
| `fStack_88` | local | 54 |
| `fStack_8c` | local | 54 |
| `fVar11` | local | 3 |
| `fVar12` | local | 8 |
| `iVar14` | local | 8 |
| `iVar9` | local | 12 |
| `pfVar1` | local | 1 |
| `piStack_90` | local | 52 |
| `piVar10` | local | 3 |
| `piVar2` | local | 1 |
| `piVar3` | local | 2 |
| `piVar7` | local | 3 |
| `puVar8` | local | 2 |
| `uStack_28` | local | 53 |
| `uStack_2c` | local | 53 |
| `uStack_54` | local | 52 |
| `uStack_55` | local | 52 |
| `uStack_57` | local | 52 |
| `uStack_59` | local | 52 |
| `uVar13` | local | 6 |
| `uVar6` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5e4220, 8) |
| global_write | addr: (register, 0x1c, 4) |
| global_write | addr: (unique, 0x10000657, 4) |
| call_arg | callee: (ram, 0x56ba00, 8) |
| call_arg | callee: (ram, 0x73f480, 8) |
| call_arg | callee: (ram, 0x40fe60, 8) |
| call_arg | callee: (ram, 0x5def60, 8) |
| call_arg | callee: (ram, 0x73a530, 8) |
| call_arg | callee: (ram, 0x532010, 8) |
| call_arg | callee: (ram, 0x56d230, 8) |
| call_arg | callee: (ram, 0x49eb00, 8) |
| call_arg | callee: (ram, 0x4d6a70, 8) |
| call_arg | callee: (ram, 0x4d4610, 8) |
| call_arg | callee: (ram, 0x4cea80, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x49f300, 8) |
| call_arg | callee: (ram, 0x6d7c90, 8) |
| call_arg | callee: (ram, 0x53a050, 8) |
| call_arg | callee: (ram, 0x420d40, 8) |
| call_arg | callee: (ram, 0x59f0c0, 8) |
| call_arg | callee: (ram, 0x49f3d0, 8) |
| call_arg | callee: (ram, 0x420d40, 8) |
| call_arg | callee: (ram, 0x59f0c0, 8) |
| call_arg | callee: (ram, 0x49f3d0, 8) |
| call_arg | callee: (ram, 0x5a0d90, 8) |
| call_arg | callee: (ram, 0x5a0d90, 8) |
| call_arg | callee: (ram, 0x4633e0, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x542800, 8) |

## Call Graph

```mermaid
flowchart LR
    FUN_007360d0["FUN_007360d0"]
    FUN_0073a360_caller["FUN_0073a360"]
    FUN_0073a360_caller --> FUN_007360d0
    FUN_005e4220_callee["FUN_005e4220"]
    FUN_007360d0 -->|"call"| FUN_005e4220_callee
    FUN_0056ba00_callee["FUN_0056ba00"]
    FUN_007360d0 -->|"call"| FUN_0056ba00_callee
    thunk_FUN_004019ce_callee["thunk_FUN_004019ce"]
    FUN_007360d0 -->|"call"| thunk_FUN_004019ce_callee
    FUN_0040fe60_callee["FUN_0040fe60"]
    FUN_007360d0 -->|"call"| FUN_0040fe60_callee
    FUN_005def60_callee["FUN_005def60"]
    FUN_007360d0 -->|"call"| FUN_005def60_callee
    FUN_0073a530_callee["FUN_0073a530"]
    FUN_007360d0 -->|"call"| FUN_0073a530_callee
    FUN_00532010_callee["FUN_00532010"]
    FUN_007360d0 -->|"call"| FUN_00532010_callee
    FUN_0056d230_callee["FUN_0056d230"]
    FUN_007360d0 -->|"call"| FUN_0056d230_callee
    FUN_0049eb00_callee["FUN_0049eb00"]
    FUN_007360d0 -->|"call"| FUN_0049eb00_callee
    FUN_004d6a70_callee["FUN_004d6a70"]
    FUN_007360d0 -->|"call"| FUN_004d6a70_callee
    FUN_004d4610_callee["FUN_004d4610"]
    FUN_007360d0 -->|"call"| FUN_004d4610_callee
    FUN_004cea80_callee["FUN_004cea80"]
    FUN_007360d0 -->|"call"| FUN_004cea80_callee
    None_callee[""]
    FUN_007360d0 --->|"indirect"| None_callee
    FUN_0049f300_callee["FUN_0049f300"]
    FUN_007360d0 -->|"call"| FUN_0049f300_callee
    FUN_006d7c90_callee["FUN_006d7c90"]
    FUN_007360d0 -->|"call"| FUN_006d7c90_callee
    FUN_0053a050_callee["FUN_0053a050"]
    FUN_007360d0 -->|"call"| FUN_0053a050_callee
    FUN_00420d40_callee["FUN_00420d40"]
    FUN_007360d0 -->|"call"| FUN_00420d40_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0073a360` | `—` | `0x73a360` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_005e4220` | `—` | `0x5e4220` | `0x7360f6` | No | No |  |
| `FUN_0056ba00` | `—` | `0x56ba00` | `0x736247` | No | No |  |
| `thunk_FUN_004019ce` | `—` | `0x73f480` | `0x73626f` | No | Yes | FUN_004019ce |
| `FUN_0040fe60` | `—` | `0x40fe60` | `0x7362cb` | No | No |  |
| `FUN_005def60` | `—` | `0x5def60` | `0x7362ea` | No | No |  |
| `FUN_0073a530` | `—` | `0x73a530` | `0x736306` | No | No |  |
| `FUN_00532010` | `—` | `0x532010` | `0x73632f` | No | No |  |
| `FUN_0056d230` | `—` | `0x56d230` | `0x73634f` | No | No |  |
| `FUN_0049eb00` | `—` | `0x49eb00` | `0x736374` | No | No |  |
| `FUN_004d6a70` | `—` | `0x4d6a70` | `0x736388` | No | No |  |
| `FUN_004d4610` | `—` | `0x4d4610` | `0x7363ab` | No | No |  |
| `FUN_004cea80` | `—` | `0x4cea80` | `0x7363bd` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x736430` | Yes | No |  |
| `FUN_0049f300` | `—` | `0x49f300` | `0x736445` | No | No |  |
| `FUN_006d7c90` | `—` | `0x6d7c90` | `0x73647f` | No | No |  |
| `FUN_0053a050` | `—` | `0x53a050` | `0x7364a5` | No | No |  |
| `FUN_00420d40` | `—` | `0x420d40` | `0x7364be` | No | No |  |
| `FUN_0059f0c0` | `—` | `0x59f0c0` | `0x7364d5` | No | No |  |
| `FUN_0049f3d0` | `—` | `0x49f3d0` | `0x7364f7` | No | No |  |
| `FUN_00420d40` | `—` | `0x420d40` | `0x736510` | No | No |  |
| `FUN_0059f0c0` | `—` | `0x59f0c0` | `0x736523` | No | No |  |
| `FUN_0049f3d0` | `—` | `0x49f3d0` | `0x736545` | No | No |  |
| `thunk_FUN_0040191e` | `—` | `0x5a0d90` | `0x7365c6` | No | Yes | FUN_0040191e |
| `thunk_FUN_0040191e` | `—` | `0x5a0d90` | `0x7365e3` | No | Yes | FUN_0040191e |
| `thunk_FUN_015619f0` | `—` | `0x4633e0` | `0x73660f` | No | Yes | FUN_015619f0 |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x73662e` | Yes | No |  |
| `FUN_00542800` | `—` | `0x542800` | `0x736633` | No | No |  |
| `thunk_FUN_015619f0` | `—` | `0x4633e0` | `0x73663a` | No | Yes | FUN_015619f0 |
| `FUN_0040fe90` | `—` | `0x40fe90` | `0x736655` | No | No |  |
| `FUN_005429f0` | `—` | `0x5429f0` | `0x73666e` | No | No |  |
| `thunk_FUN_0040191e` | `—` | `0x5a0d90` | `0x736692` | No | Yes | FUN_0040191e |
| `FUN_0059c910` | `—` | `0x59c910` | `0x7366f6` | No | No |  |
| `FUN_00821e70` | `—` | `0x821e70` | `0x73672e` | No | No |  |
| `FUN_00506ec0` | `—` | `0x506ec0` | `0x736751` | No | No |  |
| `FUN_0071c0d0` | `—` | `0x71c0d0` | `0x736774` | No | No |  |
| `FUN_006c6890` | `—` | `0x6c6890` | `0x7367e3` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x73a36f` | FUN_0073a360 | — | UNCONDITIONAL_CALL | Yes | Yes |
