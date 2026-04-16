# Function: `FUN_0050c360`

| Property | Value |
| -------- | ----- |
| **Address** | `0x50c360` |
| **Signature** | `undefined FUN_0050c360(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 75 | **Edges:** 122

```mermaid
flowchart TD
    BB0["Block 0\n0x50c360\n0x50c37d"]
    BB1["Block 1\n0x50c37f\n0x50c388"]
    BB2["Block 2\n0x50c38a\n0x50c3b4"]
    BB3["Block 3\n0x50c3b6\n0x50c3b6"]
    BB4["Block 4\n0x50c3ba\n0x50c3c1"]
    BB5["Block 5\n0x50c3c3\n0x50c3ce"]
    BB6["Block 6\n0x50c3d0\n0x50c3d3"]
    BB7["Block 7\n0x50c3d5\n0x50c3fa"]
    BB8["Block 8\n0x50c3fc\n0x50c400"]
    BB9["Block 9\n0x50c402\n0x50c403"]
    BB10["Block 10\n0x50c408\n0x50c417"]
    BB11["Block 11\n0x50c41c\n0x50c420"]
    BB12["Block 12\n0x50c422\n0x50c424"]
    BB13["Block 13\n0x50c426\n0x50c42b"]
    BB14["Block 14\n0x50c42d\n0x50c430"]
    BB15["Block 15\n0x50c432\n0x50c436"]
    BB16["Block 16\n0x50c7b6\n0x50c7ba"]
    BB17["Block 17\n0x50c43c\n0x50c44a"]
    BB18["Block 18\n0x50c44c\n0x50c453"]
    BB19["Block 19\n0x50c455\n0x50c46f"]
    BB20["Block 20\n0x50c471\n0x50c495"]
    BB21["Block 21\n0x50c4b9\n0x50c4bd"]
    BB22["Block 22\n0x50c4bf\n0x50c4c0"]
    BB23["Block 23\n0x50c4c5\n0x50c4ec"]
    BB24["Block 24\n0x50c4ee\n0x50c501"]
    BB25["Block 25\n0x50c503\n0x50c516"]
    BB26["Block 26\n0x50c518\n0x50c51d"]
    BB27["Block 27\n0x50c51f\n0x50c53b"]
    BB28["Block 28\n0x50c53d\n0x50c53f"]
    BB29["Block 29\n0x50c541\n0x50c542"]
    BB30["Block 30\n0x50c547\n0x50c572"]
    BB31["Block 31\n0x50c497\n0x50c49b"]
    BB32["Block 32\n0x50c49d\n0x50c49e"]
    BB33["Block 33\n0x50c4a3\n0x50c4b4"]
    BB34["Block 34\n0x50c573\n0x50c573"]
    BB35["Block 35\n0x50c578\n0x50c58f"]
    BB36["Block 36\n0x50c591\n0x50c599"]
    BB37["Block 37\n0x50c59b\n0x50c5bd"]
    BB38["Block 38\n0x50c5bf\n0x50c5bf"]
    BB39["Block 39\n0x50c5c1\n0x50c5db"]
    BB40["Block 40\n0x50c5dd\n0x50c5df"]
    BB41["Block 41\n0x50c5e1\n0x50c5e7"]
    BB42["Block 42\n0x50c5e9\n0x50c5f1"]
    BB43["Block 43\n0x50c5f3\n0x50c5f7"]
    BB44["Block 44\n0x50c5f9\n0x50c5fa"]
    BB45["Block 45\n0x50c5ff\n0x50c635"]
    BB46["Block 46\n0x50c637\n0x50c641"]
    BB47["Block 47\n0x50c643\n0x50c646"]
    BB48["Block 48\n0x50c64b\n0x50c667"]
    BB49["Block 49\n0x50c669\n0x50c66c"]
    BB0 -->|"branch false"| BB4
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB4
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB11
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB7
    BB6 -->|"branch false"| BB11
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB11
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB14
    BB13 -->|"branch false"| BB17
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB17
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB17
    BB17 -->|"branch false"| BB18
    BB17 -->|"branch true"| BB21
    BB18 -->|"branch false"| BB31
    BB18 -->|"branch true"| BB19
    BB19 -->|"branch false"| BB31
    BB19 -->|"branch true"| BB20
    BB20 -->|"branch false"| BB31
    BB20 -->|"branch true"| BB21
    BB21 -->|"branch false"| BB23
    BB21 -->|"branch true"| BB22
    BB22 -->|"fallthrough"| BB23
    BB23 -->|"branch false"| BB24
    BB23 -->|"branch true"| BB26
    BB24 -->|"branch false"| BB25
    BB24 -->|"branch true"| BB26
    BB25 -->|"branch false"| BB27
    BB25 -->|"branch true"| BB26
    BB26 -->|"fallthrough"| BB35
    BB27 -->|"branch false"| BB28
    BB27 -->|"branch true"| BB35
    BB28 -->|"branch false"| BB30
    BB28 -->|"branch true"| BB29
    BB29 -->|"fallthrough"| BB30
    BB30 -->|"fallthrough"| BB34
    BB31 -->|"branch false"| BB33
    BB31 -->|"branch true"| BB32
    BB32 -->|"fallthrough"| BB33
    BB33 -->|"fallthrough"| BB34
    BB34 -->|"fallthrough"| BB35
    BB35 -->|"branch false"| BB39
    BB35 -->|"branch true"| BB36
    BB36 -->|"branch false"| BB39
    BB36 -->|"branch true"| BB37
    BB37 -->|"branch false"| BB39
    BB37 -->|"branch true"| BB38
    BB38 -->|"fallthrough"| BB39
    BB39 -->|"branch false"| BB48
    BB39 -->|"branch true"| BB40
    BB40 -->|"branch false"| BB48
    BB40 -->|"branch true"| BB41
    BB41 -->|"branch false"| BB48
    BB41 -->|"branch true"| BB42
    BB42 -->|"branch false"| BB48
    BB42 -->|"branch true"| BB43
    BB43 -->|"branch false"| BB45
    BB43 -->|"branch true"| BB44
    BB44 -->|"fallthrough"| BB45
    BB45 -->|"branch false"| BB47
    BB45 -->|"branch true"| BB46
    BB46 -->|"fallthrough"| BB47
    BB47 -->|"fallthrough"| BB48
    BB48 -->|"branch false"| BB49
    MORE["... 25 more blocks not shown"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x50c360 | 0x50c37d | 0 | 2 |
| 1 | 0x50c37f | 0x50c388 | 1 | 2 |
| 2 | 0x50c38a | 0x50c3b4 | 1 | 2 |
| 3 | 0x50c3b6 | 0x50c3b6 | 1 | 1 |
| 4 | 0x50c3ba | 0x50c3c1 | 4 | 2 |
| 5 | 0x50c3c3 | 0x50c3ce | 1 | 2 |
| 6 | 0x50c3d0 | 0x50c3d3 | 1 | 2 |
| 7 | 0x50c3d5 | 0x50c3fa | 2 | 2 |
| 8 | 0x50c3fc | 0x50c400 | 1 | 2 |
| 9 | 0x50c402 | 0x50c403 | 1 | 1 |
| 10 | 0x50c408 | 0x50c417 | 2 | 1 |
| 11 | 0x50c41c | 0x50c420 | 4 | 2 |
| 12 | 0x50c422 | 0x50c424 | 1 | 2 |
| 13 | 0x50c426 | 0x50c42b | 2 | 2 |
| 14 | 0x50c42d | 0x50c430 | 2 | 2 |
| 15 | 0x50c432 | 0x50c436 | 1 | 2 |
| 16 | 0x50c7b6 | 0x50c7ba | 1 | 0 |
| 17 | 0x50c43c | 0x50c44a | 3 | 2 |
| 18 | 0x50c44c | 0x50c453 | 1 | 2 |
| 19 | 0x50c455 | 0x50c46f | 1 | 2 |
| 20 | 0x50c471 | 0x50c495 | 1 | 2 |
| 21 | 0x50c4b9 | 0x50c4bd | 2 | 2 |
| 22 | 0x50c4bf | 0x50c4c0 | 1 | 1 |
| 23 | 0x50c4c5 | 0x50c4ec | 2 | 2 |
| 24 | 0x50c4ee | 0x50c501 | 1 | 2 |
| 25 | 0x50c503 | 0x50c516 | 1 | 2 |
| 26 | 0x50c518 | 0x50c51d | 3 | 1 |
| 27 | 0x50c51f | 0x50c53b | 1 | 2 |
| 28 | 0x50c53d | 0x50c53f | 1 | 2 |
| 29 | 0x50c541 | 0x50c542 | 1 | 1 |
| 30 | 0x50c547 | 0x50c572 | 2 | 1 |
| 31 | 0x50c497 | 0x50c49b | 3 | 2 |
| 32 | 0x50c49d | 0x50c49e | 1 | 1 |
| 33 | 0x50c4a3 | 0x50c4b4 | 2 | 1 |
| 34 | 0x50c573 | 0x50c573 | 2 | 1 |
| 35 | 0x50c578 | 0x50c58f | 3 | 2 |
| 36 | 0x50c591 | 0x50c599 | 1 | 2 |
| 37 | 0x50c59b | 0x50c5bd | 1 | 2 |
| 38 | 0x50c5bf | 0x50c5bf | 1 | 1 |
| 39 | 0x50c5c1 | 0x50c5db | 4 | 2 |
| 40 | 0x50c5dd | 0x50c5df | 1 | 2 |
| 41 | 0x50c5e1 | 0x50c5e7 | 1 | 2 |
| 42 | 0x50c5e9 | 0x50c5f1 | 1 | 2 |
| 43 | 0x50c5f3 | 0x50c5f7 | 1 | 2 |
| 44 | 0x50c5f9 | 0x50c5fa | 1 | 1 |
| 45 | 0x50c5ff | 0x50c635 | 2 | 2 |
| 46 | 0x50c637 | 0x50c641 | 1 | 1 |
| 47 | 0x50c643 | 0x50c646 | 2 | 1 |
| 48 | 0x50c64b | 0x50c667 | 5 | 2 |
| 49 | 0x50c669 | 0x50c66c | 1 | 2 |
| 50 | 0x50c672 | 0x50c674 | 2 | 2 |
| 51 | 0x50c676 | 0x50c67c | 1 | 2 |
| 52 | 0x50c67e | 0x50c686 | 1 | 2 |
| 53 | 0x50c688 | 0x50c68c | 1 | 2 |
| 54 | 0x50c68e | 0x50c68f | 1 | 1 |
| 55 | 0x50c694 | 0x50c6b0 | 2 | 1 |
| 56 | 0x50c6b5 | 0x50c6d0 | 3 | 2 |
| 57 | 0x50c6d2 | 0x50c6d6 | 1 | 2 |
| 58 | 0x50c6d8 | 0x50c6d9 | 1 | 1 |
| 59 | 0x50c6de | 0x50c6ed | 2 | 1 |
| 60 | 0x50c6f2 | 0x50c70c | 4 | 2 |
| 61 | 0x50c70e | 0x50c712 | 1 | 2 |
| 62 | 0x50c714 | 0x50c715 | 1 | 1 |
| 63 | 0x50c71a | 0x50c729 | 2 | 1 |
| 64 | 0x50c72e | 0x50c748 | 2 | 2 |
| 65 | 0x50c74a | 0x50c74e | 1 | 2 |
| 66 | 0x50c750 | 0x50c751 | 1 | 1 |
| 67 | 0x50c756 | 0x50c765 | 2 | 1 |
| 68 | 0x50c76a | 0x50c775 | 2 | 2 |
| 69 | 0x50c777 | 0x50c77f | 1 | 2 |
| 70 | 0x50c781 | 0x50c794 | 1 | 2 |
| 71 | 0x50c796 | 0x50c79a | 1 | 2 |
| 72 | 0x50c79c | 0x50c79d | 1 | 1 |
| 73 | 0x50c7a2 | 0x50c7b1 | 2 | 1 |
| 74 | 0x50c7b6 | 0x50c7ba | 4 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar2` | local | 3 |
| `bVar8` | local | 7 |
| `cVar3` | local | 2 |
| `iVar4` | local | 19 |
| `iVar6` | local | 1 |
| `in_ECX` | local | 1 |
| `piVar1` | local | 1 |
| `piVar5` | local | 4 |
| `uVar7` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x56e210, 8) |
| call_arg | callee: (ram, 0x56e0d0, 8) |
| call_arg | callee: (ram, 0x571a00, 8) |
| call_arg | callee: (ram, 0x56e210, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x571b70, 8) |
| call_arg | callee: (ram, 0x56e0d0, 8) |
| call_arg | callee: (ram, 0x441390, 8) |
| call_arg | callee: (ram, 0x56e210, 8) |
| call_arg | callee: (ram, 0x6819d0, 8) |
| call_arg | callee: (ram, 0x56e210, 8) |
| call_arg | callee: (ram, 0x6819d0, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x571a00, 8) |
| call_arg | callee: (ram, 0x56e0d0, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x571a00, 8) |
| call_arg | callee: (ram, 0x56e210, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x571b70, 8) |
| call_arg | callee: (ram, 0x56e210, 8) |
| call_arg | callee: (ram, 0x56e210, 8) |
| call_arg | callee: (ram, 0x56e210, 8) |
| call_arg | callee: (ram, 0x571a00, 8) |
| global_write | addr: (unique, 0x7d00, 4) |
| call_arg | callee: (ram, 0x571b70, 8) |
| call_arg | callee: (ram, 0x56e210, 8) |
| call_arg | callee: (ram, 0x56e210, 8) |

## Call Graph

```mermaid
flowchart LR
    FUN_0050c360["FUN_0050c360"]
    FUN_0052b730_caller["FUN_0052b730"]
    FUN_0052b730_caller --> FUN_0050c360
    FUN_0056e210_callee["FUN_0056e210"]
    FUN_0050c360 -->|"call"| FUN_0056e210_callee
    FUN_0056e0d0_callee["FUN_0056e0d0"]
    FUN_0050c360 -->|"call"| FUN_0056e0d0_callee
    FUN_00571a00_callee["FUN_00571a00"]
    FUN_0050c360 -->|"call"| FUN_00571a00_callee
    FUN_0056e210_callee["FUN_0056e210"]
    FUN_0050c360 -->|"call"| FUN_0056e210_callee
    FUN_00571b70_callee["FUN_00571b70"]
    FUN_0050c360 -->|"call"| FUN_00571b70_callee
    FUN_0056e0d0_callee["FUN_0056e0d0"]
    FUN_0050c360 -->|"call"| FUN_0056e0d0_callee
    thunk_FUN_0156cf30_callee["thunk_FUN_0156cf30"]
    FUN_0050c360 -->|"call"| thunk_FUN_0156cf30_callee
    FUN_0056e210_callee["FUN_0056e210"]
    FUN_0050c360 -->|"call"| FUN_0056e210_callee
    FUN_006819d0_callee["FUN_006819d0"]
    FUN_0050c360 -->|"call"| FUN_006819d0_callee
    FUN_0056e210_callee["FUN_0056e210"]
    FUN_0050c360 -->|"call"| FUN_0056e210_callee
    FUN_006819d0_callee["FUN_006819d0"]
    FUN_0050c360 -->|"call"| FUN_006819d0_callee
    None_callee[""]
    FUN_0050c360 --->|"indirect"| None_callee
    FUN_00571a00_callee["FUN_00571a00"]
    FUN_0050c360 -->|"call"| FUN_00571a00_callee
    FUN_0056e0d0_callee["FUN_0056e0d0"]
    FUN_0050c360 -->|"call"| FUN_0056e0d0_callee
    FUN_00571a00_callee["FUN_00571a00"]
    FUN_0050c360 -->|"call"| FUN_00571a00_callee
    FUN_0056e210_callee["FUN_0056e210"]
    FUN_0050c360 -->|"call"| FUN_0056e210_callee
    FUN_00571b70_callee["FUN_00571b70"]
    FUN_0050c360 -->|"call"| FUN_00571b70_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0052b730` | `—` | `0x52b730` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0056e210` | `—` | `0x56e210` | `0x50c3d7` | No | No |  |
| `FUN_0056e0d0` | `—` | `0x56e0d0` | `0x50c3f0` | No | No |  |
| `FUN_00571a00` | `—` | `0x571a00` | `0x50c403` | No | No |  |
| `FUN_0056e210` | `—` | `0x56e210` | `0x50c40a` | No | No |  |
| `FUN_00571b70` | `—` | `0x571b70` | `0x50c417` | No | No |  |
| `FUN_0056e0d0` | `—` | `0x56e0d0` | `0x50c440` | No | No |  |
| `thunk_FUN_0156cf30` | `—` | `0x441390` | `0x50c44c` | No | Yes | FUN_0156cf30 |
| `FUN_0056e210` | `—` | `0x56e210` | `0x50c457` | No | No |  |
| `FUN_006819d0` | `—` | `0x6819d0` | `0x50c468` | No | No |  |
| `FUN_0056e210` | `—` | `0x56e210` | `0x50c473` | No | No |  |
| `FUN_006819d0` | `—` | `0x6819d0` | `0x50c484` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x50c48d` | Yes | No |  |
| `FUN_00571a00` | `—` | `0x571a00` | `0x50c49e` | No | No |  |
| `FUN_0056e0d0` | `—` | `0x56e0d0` | `0x50c4a7` | No | No |  |
| `FUN_00571a00` | `—` | `0x571a00` | `0x50c4c0` | No | No |  |
| `FUN_0056e210` | `—` | `0x56e210` | `0x50c4c7` | No | No |  |
| `FUN_00571b70` | `—` | `0x571b70` | `0x50c4d4` | No | No |  |
| `FUN_0056e210` | `—` | `0x56e210` | `0x50c4db` | No | No |  |
| `FUN_0056e210` | `—` | `0x56e210` | `0x50c4f0` | No | No |  |
| `FUN_0056e210` | `—` | `0x56e210` | `0x50c505` | No | No |  |
| `FUN_00571a00` | `—` | `0x571a00` | `0x50c542` | No | No |  |
| `FUN_00571b70` | `—` | `0x571b70` | `0x50c573` | No | No |  |
| `FUN_0056e210` | `—` | `0x56e210` | `0x50c59d` | No | No |  |
| `FUN_0056e210` | `—` | `0x56e210` | `0x50c5a8` | No | No |  |
| `FUN_006d1e20` | `—` | `0x6d1e20` | `0x50c5b6` | No | No |  |
| `FUN_00571a00` | `—` | `0x571a00` | `0x50c5fa` | No | No |  |
| `FUN_0056e210` | `—` | `0x56e210` | `0x50c639` | No | No |  |
| `FUN_00571b70` | `—` | `0x571b70` | `0x50c646` | No | No |  |
| `FUN_00571a00` | `—` | `0x571a00` | `0x50c68f` | No | No |  |
| `FUN_00571b70` | `—` | `0x571b70` | `0x50c6b0` | No | No |  |
| `FUN_00571a00` | `—` | `0x571a00` | `0x50c6d9` | No | No |  |
| `FUN_0056e210` | `—` | `0x56e210` | `0x50c6e0` | No | No |  |
| `FUN_00571b70` | `—` | `0x571b70` | `0x50c6ed` | No | No |  |
| `FUN_00571a00` | `—` | `0x571a00` | `0x50c715` | No | No |  |
| `FUN_0056e210` | `—` | `0x56e210` | `0x50c71c` | No | No |  |
| `FUN_00571b70` | `—` | `0x571b70` | `0x50c729` | No | No |  |
| `FUN_00571a00` | `—` | `0x571a00` | `0x50c751` | No | No |  |
| `FUN_0056e210` | `—` | `0x56e210` | `0x50c758` | No | No |  |
| `FUN_00571b70` | `—` | `0x571b70` | `0x50c765` | No | No |  |
| `FUN_0056e210` | `—` | `0x56e210` | `0x50c783` | No | No |  |
| `FUN_00571a00` | `—` | `0x571a00` | `0x50c79d` | No | No |  |
| `FUN_0056e210` | `—` | `0x56e210` | `0x50c7a4` | No | No |  |
| `FUN_00571b70` | `—` | `0x571b70` | `0x50c7b1` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x52b78c` | FUN_0052b730 | — | UNCONDITIONAL_CALL | Yes | Yes |
