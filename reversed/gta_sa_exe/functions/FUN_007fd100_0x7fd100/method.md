# Function: `FUN_007fd100`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7fd100` |
| **Signature** | `undefined FUN_007fd100(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 86 | **Edges:** 135

```mermaid
flowchart TD
    BB0["Block 0\n0x7fd100\n0x7fd129"]
    BB1["Block 1\n0x7fd12e\n0x7fd12e"]
    BB2["Block 2\n0x7fd12e\n0x7fd12e"]
    BB3["Block 3\n0x7fd130\n0x7fd153"]
    BB4["Block 4\n0x7fd155\n0x7fd16b"]
    BB5["Block 5\n0x7fd16d\n0x7fd17c"]
    BB6["Block 6\n0x7fd182\n0x7fd182"]
    BB7["Block 7\n0x7fd182\n0x7fd182"]
    BB8["Block 8\n0x7fd184\n0x7fd189"]
    BB9["Block 9\n0x7fd18e\n0x7fd18e"]
    BB10["Block 10\n0x7fd193\n0x7fd19c"]
    BB11["Block 11\n0x7fd19e\n0x7fd19f"]
    BB12["Block 12\n0x7fd1a1\n0x7fd1ad"]
    BB13["Block 13\n0x7fd1b3\n0x7fd1b3"]
    BB14["Block 14\n0x7fd1b3\n0x7fd1b3"]
    BB15["Block 15\n0x7fd1b5\n0x7fd1c1"]
    BB16["Block 16\n0x7fd1c6\n0x7fd1c6"]
    BB17["Block 17\n0x7fd1c6\n0x7fd1c6"]
    BB18["Block 18\n0x7fd1c8\n0x7fd1fa"]
    BB19["Block 19\n0x7fd1fc\n0x7fd208"]
    BB20["Block 20\n0x7fd20a\n0x7fd21c"]
    BB21["Block 21\n0x7fd222\n0x7fd22f"]
    BB22["Block 22\n0x7fd231\n0x7fd23d"]
    BB23["Block 23\n0x7fd23f\n0x7fd251"]
    BB24["Block 24\n0x7fd257\n0x7fd25f"]
    BB25["Block 25\n0x7fd261\n0x7fd266"]
    BB26["Block 26\n0x7fd2b4\n0x7fd2ba"]
    BB27["Block 27\n0x7fd2bc\n0x7fd2c9"]
    BB28["Block 28\n0x7fd2cb\n0x7fd2dd"]
    BB29["Block 29\n0x7fd2e3\n0x7fd2f8"]
    BB30["Block 30\n0x7fd268\n0x7fd27c"]
    BB31["Block 31\n0x7fd27e\n0x7fd28a"]
    BB32["Block 32\n0x7fd28c\n0x7fd29e"]
    BB33["Block 33\n0x7fd2a4\n0x7fd2aa"]
    BB34["Block 34\n0x7fd2ac\n0x7fd2b2"]
    BB35["Block 35\n0x7fd2ff\n0x7fd305"]
    BB36["Block 36\n0x7fd307\n0x7fd319"]
    BB37["Block 37\n0x7fd31f\n0x7fd32b"]
    BB38["Block 38\n0x7fd32d\n0x7fd339"]
    BB39["Block 39\n0x7fd33b\n0x7fd34d"]
    BB40["Block 40\n0x7fd353\n0x7fd35f"]
    BB41["Block 41\n0x7fd361\n0x7fd36d"]
    BB42["Block 42\n0x7fd36f\n0x7fd381"]
    BB43["Block 43\n0x7fd387\n0x7fd394"]
    BB44["Block 44\n0x7fd396\n0x7fd3a2"]
    BB45["Block 45\n0x7fd3a4\n0x7fd3b6"]
    BB46["Block 46\n0x7fd3bc\n0x7fd3d0"]
    BB47["Block 47\n0x7fd3d2\n0x7fd3de"]
    BB48["Block 48\n0x7fd3e0\n0x7fd3f2"]
    BB49["Block 49\n0x7fd3f8\n0x7fd405"]
    BB0 -->|"fallthrough"| BB2
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB2
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB4
    BB5 -->|"fallthrough"| BB7
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB7
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB10
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB9
    BB12 -->|"fallthrough"| BB14
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB14
    BB15 -->|"fallthrough"| BB17
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB17
    BB18 -->|"branch false"| BB21
    BB18 -->|"branch true"| BB19
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB20
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"branch false"| BB24
    BB21 -->|"branch true"| BB22
    BB22 -->|"branch false"| BB24
    BB22 -->|"branch true"| BB23
    BB23 -->|"fallthrough"| BB24
    BB24 -->|"branch false"| BB25
    BB24 -->|"branch true"| BB26
    BB25 -->|"branch false"| BB30
    BB25 -->|"branch true"| BB26
    BB26 -->|"branch false"| BB29
    BB26 -->|"branch true"| BB27
    BB27 -->|"branch false"| BB29
    BB27 -->|"branch true"| BB28
    BB28 -->|"fallthrough"| BB29
    BB29 -->|"branch false"| BB37
    BB29 -->|"branch true"| BB35
    BB30 -->|"branch false"| BB33
    BB30 -->|"branch true"| BB31
    BB31 -->|"branch false"| BB33
    BB31 -->|"branch true"| BB32
    BB32 -->|"fallthrough"| BB33
    BB33 -->|"branch false"| BB37
    BB33 -->|"branch true"| BB34
    BB34 -->|"fallthrough"| BB35
    BB35 -->|"branch false"| BB37
    BB35 -->|"branch true"| BB36
    BB36 -->|"fallthrough"| BB37
    BB37 -->|"branch false"| BB40
    BB37 -->|"branch true"| BB38
    BB38 -->|"branch false"| BB40
    BB38 -->|"branch true"| BB39
    BB39 -->|"fallthrough"| BB40
    BB40 -->|"branch false"| BB43
    BB40 -->|"branch true"| BB41
    BB41 -->|"branch false"| BB43
    BB41 -->|"branch true"| BB42
    BB42 -->|"fallthrough"| BB43
    BB43 -->|"branch false"| BB46
    BB43 -->|"branch true"| BB44
    BB44 -->|"branch false"| BB46
    BB44 -->|"branch true"| BB45
    BB45 -->|"fallthrough"| BB46
    BB46 -->|"branch false"| BB49
    BB46 -->|"branch true"| BB47
    BB47 -->|"branch false"| BB49
    BB47 -->|"branch true"| BB48
    BB48 -->|"fallthrough"| BB49
    MORE["... 36 more blocks not shown"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7fd100 | 0x7fd129 | 0 | 1 |
| 1 | 0x7fd12e | 0x7fd12e | 2 | 2 |
| 2 | 0x7fd12e | 0x7fd12e | 1 | 1 |
| 3 | 0x7fd130 | 0x7fd153 | 1 | 1 |
| 4 | 0x7fd155 | 0x7fd16b | 2 | 2 |
| 5 | 0x7fd16d | 0x7fd17c | 1 | 1 |
| 6 | 0x7fd182 | 0x7fd182 | 2 | 2 |
| 7 | 0x7fd182 | 0x7fd182 | 1 | 1 |
| 8 | 0x7fd184 | 0x7fd189 | 1 | 1 |
| 9 | 0x7fd18e | 0x7fd18e | 2 | 1 |
| 10 | 0x7fd193 | 0x7fd19c | 2 | 2 |
| 11 | 0x7fd19e | 0x7fd19f | 1 | 2 |
| 12 | 0x7fd1a1 | 0x7fd1ad | 1 | 1 |
| 13 | 0x7fd1b3 | 0x7fd1b3 | 2 | 2 |
| 14 | 0x7fd1b3 | 0x7fd1b3 | 1 | 1 |
| 15 | 0x7fd1b5 | 0x7fd1c1 | 1 | 1 |
| 16 | 0x7fd1c6 | 0x7fd1c6 | 2 | 2 |
| 17 | 0x7fd1c6 | 0x7fd1c6 | 1 | 1 |
| 18 | 0x7fd1c8 | 0x7fd1fa | 1 | 2 |
| 19 | 0x7fd1fc | 0x7fd208 | 1 | 2 |
| 20 | 0x7fd20a | 0x7fd21c | 1 | 1 |
| 21 | 0x7fd222 | 0x7fd22f | 3 | 2 |
| 22 | 0x7fd231 | 0x7fd23d | 1 | 2 |
| 23 | 0x7fd23f | 0x7fd251 | 1 | 1 |
| 24 | 0x7fd257 | 0x7fd25f | 3 | 2 |
| 25 | 0x7fd261 | 0x7fd266 | 1 | 2 |
| 26 | 0x7fd2b4 | 0x7fd2ba | 2 | 2 |
| 27 | 0x7fd2bc | 0x7fd2c9 | 1 | 2 |
| 28 | 0x7fd2cb | 0x7fd2dd | 1 | 1 |
| 29 | 0x7fd2e3 | 0x7fd2f8 | 3 | 2 |
| 30 | 0x7fd268 | 0x7fd27c | 1 | 2 |
| 31 | 0x7fd27e | 0x7fd28a | 1 | 2 |
| 32 | 0x7fd28c | 0x7fd29e | 1 | 1 |
| 33 | 0x7fd2a4 | 0x7fd2aa | 3 | 2 |
| 34 | 0x7fd2ac | 0x7fd2b2 | 1 | 1 |
| 35 | 0x7fd2ff | 0x7fd305 | 2 | 2 |
| 36 | 0x7fd307 | 0x7fd319 | 1 | 1 |
| 37 | 0x7fd31f | 0x7fd32b | 4 | 2 |
| 38 | 0x7fd32d | 0x7fd339 | 1 | 2 |
| 39 | 0x7fd33b | 0x7fd34d | 1 | 1 |
| 40 | 0x7fd353 | 0x7fd35f | 3 | 2 |
| 41 | 0x7fd361 | 0x7fd36d | 1 | 2 |
| 42 | 0x7fd36f | 0x7fd381 | 1 | 1 |
| 43 | 0x7fd387 | 0x7fd394 | 3 | 2 |
| 44 | 0x7fd396 | 0x7fd3a2 | 1 | 2 |
| 45 | 0x7fd3a4 | 0x7fd3b6 | 1 | 1 |
| 46 | 0x7fd3bc | 0x7fd3d0 | 3 | 2 |
| 47 | 0x7fd3d2 | 0x7fd3de | 1 | 2 |
| 48 | 0x7fd3e0 | 0x7fd3f2 | 1 | 1 |
| 49 | 0x7fd3f8 | 0x7fd405 | 3 | 2 |
| 50 | 0x7fd407 | 0x7fd414 | 1 | 2 |
| 51 | 0x7fd416 | 0x7fd428 | 1 | 1 |
| 52 | 0x7fd42e | 0x7fd434 | 3 | 2 |
| 53 | 0x7fd6ef | 0x7fd6fc | 1 | 2 |
| 54 | 0x7fd6fe | 0x7fd70c | 1 | 2 |
| 55 | 0x7fd70e | 0x7fd720 | 1 | 1 |
| 56 | 0x7fd726 | 0x7fd728 | 3 | 2 |
| 57 | 0x7fd72e | 0x7fd734 | 1 | 2 |
| 58 | 0x7fd73a | 0x7fd740 | 1 | 1 |
| 59 | 0x7fd43a | 0x7fd447 | 1 | 2 |
| 60 | 0x7fd449 | 0x7fd455 | 1 | 2 |
| 61 | 0x7fd457 | 0x7fd469 | 1 | 1 |
| 62 | 0x7fd46f | 0x7fd475 | 4 | 2 |
| 63 | 0x7fd477 | 0x7fd477 | 1 | 1 |
| 64 | 0x7fd47d | 0x7fd483 | 2 | 2 |
| 65 | 0x7fd485 | 0x7fd497 | 1 | 1 |
| 66 | 0x7fd49d | 0x7fd4aa | 4 | 2 |
| 67 | 0x7fd4ac | 0x7fd4b8 | 1 | 2 |
| 68 | 0x7fd4ba | 0x7fd4cc | 1 | 1 |
| 69 | 0x7fd4d2 | 0x7fd4e7 | 3 | 2 |
| 70 | 0x7fd4e9 | 0x7fd4f5 | 1 | 2 |
| 71 | 0x7fd4f7 | 0x7fd509 | 1 | 1 |
| 72 | 0x7fd50f | 0x7fd523 | 3 | 2 |
| 73 | 0x7fd525 | 0x7fd531 | 1 | 2 |
| 74 | 0x7fd533 | 0x7fd545 | 1 | 1 |
| 75 | 0x7fd54b | 0x7fd560 | 3 | 2 |
| 76 | 0x7fd562 | 0x7fd56e | 1 | 2 |
| 77 | 0x7fd570 | 0x7fd582 | 1 | 1 |
| 78 | 0x7fd588 | 0x7fd5cb | 3 | 1 |
| 79 | 0x7fd5d0 | 0x7fd662 | 2 | 2 |
| 80 | 0x7fd664 | 0x7fd675 | 1 | 1 |
| 81 | 0x7fd678 | 0x7fd682 | 2 | 2 |
| 82 | 0x7fd688 | 0x7fd6dd | 1 | 2 |
| 83 | 0x7fd745 | 0x7fd74d | 1 | 1 |
| 84 | 0x7fd6df | 0x7fd6ed | 1 | 1 |
| 85 | 0x7fd74e | 0x7fd809 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar2` | local | 1 |
| `iVar4` | local | 19 |
| `iVar6` | local | 3 |
| `iVar7` | local | 35 |
| `iVar9` | local | 9 |
| `piVar8` | local | 3 |
| `puVar5` | local | 19 |
| `uVar1` | local | 1 |
| `uVar10` | local | 4 |
| `uVar3` | local | 3 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x1c, 4) |
| global_write | addr: (register, 0x4, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (register, 0x1c, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (register, 0x0, 4) |
| global_write | addr: (register, 0x1c, 4) |
| global_write | addr: (register, 0x1c, 4) |
| global_write | addr: (unique, 0x6f00, 4) |
| global_write | addr: (unique, 0x6f00, 4) |
| global_write | addr: (unique, 0x6f00, 4) |
| global_write | addr: (unique, 0x6f00, 4) |
| global_write | addr: (unique, 0x6f00, 4) |
| global_write | addr: (unique, 0x6f00, 4) |
| global_write | addr: (unique, 0x6f00, 4) |
| global_write | addr: (unique, 0x6f00, 4) |
| global_write | addr: (unique, 0x6f00, 4) |
| global_write | addr: (unique, 0x6f00, 4) |
| global_write | addr: (unique, 0x6f00, 4) |
| global_write | addr: (unique, 0x6f00, 4) |
| global_write | addr: (unique, 0x6f00, 4) |
| global_write | addr: (unique, 0x6f00, 4) |
| global_write | addr: (unique, 0x6f00, 4) |
| call_arg | callee: (ram, 0x7fc2d0, 8) |
| call_arg | callee: (ram, 0x7fc2d0, 8) |
| call_arg | callee: (ram, 0x7fc2d0, 8) |
| call_arg | callee: (ram, 0x7fc2d0, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x7fc3c0, 8) |

## Call Graph

```mermaid
flowchart LR
    FUN_007fd100["FUN_007fd100"]
    FUN_007f8a90_caller["FUN_007f8a90"]
    FUN_007f8a90_caller --> FUN_007fd100
    FUN_007f8640_caller["FUN_007f8640"]
    FUN_007f8640_caller --> FUN_007fd100
    FUN_007f8300_caller["FUN_007f8300"]
    FUN_007f8300_caller --> FUN_007fd100
    FUN_007fc2d0_callee["FUN_007fc2d0"]
    FUN_007fd100 -->|"call"| FUN_007fc2d0_callee
    FUN_007fc2d0_callee["FUN_007fc2d0"]
    FUN_007fd100 -->|"call"| FUN_007fc2d0_callee
    FUN_007fc2d0_callee["FUN_007fc2d0"]
    FUN_007fd100 -->|"call"| FUN_007fc2d0_callee
    FUN_007fc2d0_callee["FUN_007fc2d0"]
    FUN_007fd100 -->|"call"| FUN_007fc2d0_callee
    None_callee[""]
    FUN_007fd100 --->|"indirect"| None_callee
    FUN_007fc3c0_callee["FUN_007fc3c0"]
    FUN_007fd100 -->|"call"| FUN_007fc3c0_callee
    FUN_007fc3c0_callee["FUN_007fc3c0"]
    FUN_007fd100 -->|"call"| FUN_007fc3c0_callee
    FUN_007fc3c0_callee["FUN_007fc3c0"]
    FUN_007fd100 -->|"call"| FUN_007fc3c0_callee
    FUN_007fc3c0_callee["FUN_007fc3c0"]
    FUN_007fd100 -->|"call"| FUN_007fc3c0_callee
    FUN_007fc3c0_callee["FUN_007fc3c0"]
    FUN_007fd100 -->|"call"| FUN_007fc3c0_callee
    FUN_007fc3c0_callee["FUN_007fc3c0"]
    FUN_007fd100 -->|"call"| FUN_007fc3c0_callee
    FUN_007fc3c0_callee["FUN_007fc3c0"]
    FUN_007fd100 -->|"call"| FUN_007fc3c0_callee
    FUN_007fc340_callee["FUN_007fc340"]
    FUN_007fd100 -->|"call"| FUN_007fc340_callee
    FUN_007fc340_callee["FUN_007fc340"]
    FUN_007fd100 -->|"call"| FUN_007fc340_callee
    FUN_007fc2d0_callee["FUN_007fc2d0"]
    FUN_007fd100 -->|"call"| FUN_007fc2d0_callee
    FUN_007fc2d0_callee["FUN_007fc2d0"]
    FUN_007fd100 -->|"call"| FUN_007fc2d0_callee
    FUN_007fc2d0_callee["FUN_007fc2d0"]
    FUN_007fd100 -->|"call"| FUN_007fc2d0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_007f8a90` | `—` | `0x7f8a90` |
| `FUN_007f8640` | `—` | `0x7f8640` |
| `FUN_007f8300` | `—` | `0x7f8300` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_007fc2d0` | `—` | `0x7fc2d0` | `0x7fd598` | No | No |  |
| `FUN_007fc2d0` | `—` | `0x7fc2d0` | `0x7fd5a6` | No | No |  |
| `FUN_007fc2d0` | `—` | `0x7fc2d0` | `0x7fd5b4` | No | No |  |
| `FUN_007fc2d0` | `—` | `0x7fc2d0` | `0x7fd5c1` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x7fd5da` | Yes | No |  |
| `FUN_007fc3c0` | `—` | `0x7fc3c0` | `0x7fd5f0` | No | No |  |
| `FUN_007fc3c0` | `—` | `0x7fc3c0` | `0x7fd602` | No | No |  |
| `FUN_007fc3c0` | `—` | `0x7fc3c0` | `0x7fd614` | No | No |  |
| `FUN_007fc3c0` | `—` | `0x7fc3c0` | `0x7fd626` | No | No |  |
| `FUN_007fc3c0` | `—` | `0x7fc3c0` | `0x7fd639` | No | No |  |
| `FUN_007fc3c0` | `—` | `0x7fc3c0` | `0x7fd645` | No | No |  |
| `FUN_007fc3c0` | `—` | `0x7fc3c0` | `0x7fd654` | No | No |  |
| `FUN_007fc340` | `—` | `0x7fc340` | `0x7fd667` | No | No |  |
| `FUN_007fc340` | `—` | `0x7fc340` | `0x7fd670` | No | No |  |
| `FUN_007fc2d0` | `—` | `0x7fc2d0` | `0x7fd698` | No | No |  |
| `FUN_007fc2d0` | `—` | `0x7fc2d0` | `0x7fd6ad` | No | No |  |
| `FUN_007fc2d0` | `—` | `0x7fc2d0` | `0x7fd6c1` | No | No |  |
| `FUN_007fc2d0` | `—` | `0x7fc2d0` | `0x7fd6cd` | No | No |  |
| `FUN_007fc2d0` | `—` | `0x7fc2d0` | `0x7fd6e2` | No | No |  |
| `FUN_007fc2d0` | `—` | `0x7fc2d0` | `0x7fd748` | No | No |  |
| `FUN_007fc2d0` | `—` | `0x7fc2d0` | `0x7fd750` | No | No |  |
| `FUN_007fc2d0` | `—` | `0x7fc2d0` | `0x7fd764` | No | No |  |
| `FUN_007fc2d0` | `—` | `0x7fc2d0` | `0x7fd779` | No | No |  |
| `FUN_007fc340` | `—` | `0x7fc340` | `0x7fd782` | No | No |  |
| `FUN_007fc340` | `—` | `0x7fc340` | `0x7fd78b` | No | No |  |
| `FUN_007fc340` | `—` | `0x7fc340` | `0x7fd795` | No | No |  |
| `FUN_007fc340` | `—` | `0x7fc340` | `0x7fd79e` | No | No |  |
| `FUN_007fc2d0` | `—` | `0x7fc2d0` | `0x7fd7ac` | No | No |  |
| `FUN_007fc2d0` | `—` | `0x7fc2d0` | `0x7fd7b7` | No | No |  |
| `FUN_007fc2d0` | `—` | `0x7fc2d0` | `0x7fd7c2` | No | No |  |
| `FUN_007fc2d0` | `—` | `0x7fc2d0` | `0x7fd7d1` | No | No |  |
| `FUN_007fc2d0` | `—` | `0x7fc2d0` | `0x7fd7d9` | No | No |  |
| `FUN_007fc2d0` | `—` | `0x7fc2d0` | `0x7fd7e4` | No | No |  |
| `FUN_007fc2d0` | `—` | `0x7fc2d0` | `0x7fd7f0` | No | No |  |
| `FUN_007fc2d0` | `—` | `0x7fc2d0` | `0x7fd7fb` | No | No |  |
| `FUN_007fc200` | `—` | `0x7fc200` | `0x7fd809` | No | No |  |

## Global Variable Accesses

### Reads

| Symbol | Address | Section | P-code Seq |
| --- | --- | --- | --- |
| `DAT_00c97c28` | `0xc97c28` | .data | 3816 |

## Reference Graph

**Incoming:** 13 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x7f8726` | FUN_007f8640 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7f882d` | FUN_007f8640 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7f8bdc` | FUN_007f8a90 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7f8cef` | FUN_007f8a90 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7f8405` | FUN_007f8300 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7f79f3` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7f7bbd` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7f92ab` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7f9475` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7f97ed` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7f9a71` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7f9b9e` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7f8265` | — | — | UNCONDITIONAL_CALL | Yes | Yes |

## Memory Section Accesses

| Section | Flags | Reads | Writes |
| --- | --- | --- | --- |
| .data | rw | 1 | 0 |
