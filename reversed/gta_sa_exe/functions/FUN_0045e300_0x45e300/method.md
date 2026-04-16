# Function: `FUN_0045e300`

| Property | Value |
| -------- | ----- |
| **Address** | `0x45e300` |
| **Signature** | `undefined FUN_0045e300(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 87 | **Edges:** 141

```mermaid
flowchart TD
    BB0["Block 0\n0x45e300\n0x45e327"]
    BB1["Block 1\n0x45e329\n0x45e32b"]
    BB2["Block 2\n0x45e330\n0x45e337"]
    BB3["Block 3\n0x45e339\n0x45e33e"]
    BB4["Block 4\n0x45e340\n0x45e344"]
    BB5["Block 5\n0x45e346\n0x45e351"]
    BB6["Block 6\n0x45e367\n0x45e367"]
    BB7["Block 7\n0x45e35d\n0x45e360"]
    BB8["Block 8\n0x45e362\n0x45e365"]
    BB9["Block 9\n0x45e358\n0x45e35b"]
    BB10["Block 10\n0x45e36a\n0x45e373"]
    BB11["Block 11\n0x45e375\n0x45e37c"]
    BB12["Block 12\n0x45e37e\n0x45e37e"]
    BB13["Block 13\n0x45e380\n0x45e387"]
    BB14["Block 14\n0x45e389\n0x45e38d"]
    BB15["Block 15\n0x45e38f\n0x45e394"]
    BB16["Block 16\n0x45e396\n0x45e39f"]
    BB17["Block 17\n0x45e3a1\n0x45e3ab"]
    BB18["Block 18\n0x45e3ad\n0x45e3ad"]
    BB19["Block 19\n0x45e3b0\n0x45e3b0"]
    BB20["Block 20\n0x45e3b3\n0x45e3bf"]
    BB21["Block 21\n0x45e3c1\n0x45e3c1"]
    BB22["Block 22\n0x45e3c6\n0x45e3cb"]
    BB23["Block 23\n0x45e3cd\n0x45e3cd"]
    BB24["Block 24\n0x45e3d0\n0x45e3d3"]
    BB25["Block 25\n0x45e3d5\n0x45e3d5"]
    BB26["Block 26\n0x45e3d8\n0x45e3dd"]
    BB27["Block 27\n0x45e3df\n0x45e3df"]
    BB28["Block 28\n0x45e3e2\n0x45e3e7"]
    BB29["Block 29\n0x45e3e9\n0x45e3e9"]
    BB30["Block 30\n0x45e3ec\n0x45e3f4"]
    BB31["Block 31\n0x45e3f6\n0x45e3f6"]
    BB32["Block 32\n0x45e3f9\n0x45e401"]
    BB33["Block 33\n0x45e403\n0x45e403"]
    BB34["Block 34\n0x45e406\n0x45e40e"]
    BB35["Block 35\n0x45e410\n0x45e410"]
    BB36["Block 36\n0x45e413\n0x45e41b"]
    BB37["Block 37\n0x45e41d\n0x45e41d"]
    BB38["Block 38\n0x45e420\n0x45e42a"]
    BB39["Block 39\n0x45e42c\n0x45e43b"]
    BB40["Block 40\n0x45e43d\n0x45e493"]
    BB41["Block 41\n0x45e498\n0x45e593"]
    BB42["Block 42\n0x45e599\n0x45e59d"]
    BB43["Block 43\n0x45e5a0\n0x45e5a7"]
    BB44["Block 44\n0x45e5ad\n0x45e5b3"]
    BB45["Block 45\n0x45e5b9\n0x45e5be"]
    BB46["Block 46\n0x45e5c4\n0x45e5d3"]
    BB47["Block 47\n0x45e5fe\n0x45e61b"]
    BB48["Block 48\n0x45e620\n0x45e63d"]
    BB49["Block 49\n0x45e6a8\n0x45e6c2"]
    BB0 -->|"branch false"| BB11
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB10
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB10
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB10
    BB4 -->|"branch true"| BB5
    BB5 -->|"switch case"| BB9
    BB5 -->|"switch case"| BB8
    BB5 -->|"switch case"| BB7
    BB5 -->|"switch case"| BB6
    BB5 -->|"switch case"| BB10
    BB6 -->|"fallthrough"| BB10
    BB7 -->|"fallthrough"| BB10
    BB8 -->|"fallthrough"| BB10
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB2
    BB11 -->|"branch false"| BB21
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB20
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB20
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB20
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB19
    BB16 -->|"branch true"| BB17
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB18
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"branch false"| BB21
    BB20 -->|"branch true"| BB13
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"branch false"| BB24
    BB22 -->|"branch true"| BB23
    BB23 -->|"fallthrough"| BB24
    BB24 -->|"branch false"| BB26
    BB24 -->|"branch true"| BB25
    BB25 -->|"fallthrough"| BB26
    BB26 -->|"branch false"| BB28
    BB26 -->|"branch true"| BB27
    BB27 -->|"fallthrough"| BB28
    BB28 -->|"branch false"| BB30
    BB28 -->|"branch true"| BB29
    BB29 -->|"fallthrough"| BB30
    BB30 -->|"branch false"| BB32
    BB30 -->|"branch true"| BB31
    BB31 -->|"fallthrough"| BB32
    BB32 -->|"branch false"| BB34
    BB32 -->|"branch true"| BB33
    BB33 -->|"fallthrough"| BB34
    BB34 -->|"branch false"| BB36
    BB34 -->|"branch true"| BB35
    BB35 -->|"fallthrough"| BB36
    BB36 -->|"branch false"| BB38
    BB36 -->|"branch true"| BB37
    BB37 -->|"fallthrough"| BB38
    BB38 -->|"branch false"| BB39
    BB38 -->|"branch true"| BB22
    BB39 -->|"branch false"| BB41
    BB39 -->|"branch true"| BB40
    BB40 -->|"fallthrough"| BB41
    BB41 -->|"branch true"| BB42
    BB42 -->|"fallthrough"| BB43
    BB43 -->|"branch true"| BB44
    BB44 -->|"branch true"| BB45
    BB45 -->|"branch true"| BB46
    BB46 -->|"switch case"| BB49
    BB46 -->|"switch case"| BB48
    BB46 -->|"switch case"| BB47
    MORE["... 37 more blocks not shown"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x45e300 | 0x45e327 | 0 | 2 |
| 1 | 0x45e329 | 0x45e32b | 1 | 1 |
| 2 | 0x45e330 | 0x45e337 | 2 | 2 |
| 3 | 0x45e339 | 0x45e33e | 1 | 2 |
| 4 | 0x45e340 | 0x45e344 | 1 | 2 |
| 5 | 0x45e346 | 0x45e351 | 1 | 5 |
| 6 | 0x45e367 | 0x45e367 | 1 | 1 |
| 7 | 0x45e35d | 0x45e360 | 1 | 1 |
| 8 | 0x45e362 | 0x45e365 | 1 | 1 |
| 9 | 0x45e358 | 0x45e35b | 1 | 1 |
| 10 | 0x45e36a | 0x45e373 | 8 | 2 |
| 11 | 0x45e375 | 0x45e37c | 2 | 2 |
| 12 | 0x45e37e | 0x45e37e | 1 | 1 |
| 13 | 0x45e380 | 0x45e387 | 2 | 2 |
| 14 | 0x45e389 | 0x45e38d | 1 | 2 |
| 15 | 0x45e38f | 0x45e394 | 1 | 2 |
| 16 | 0x45e396 | 0x45e39f | 1 | 2 |
| 17 | 0x45e3a1 | 0x45e3ab | 1 | 2 |
| 18 | 0x45e3ad | 0x45e3ad | 1 | 1 |
| 19 | 0x45e3b0 | 0x45e3b0 | 3 | 1 |
| 20 | 0x45e3b3 | 0x45e3bf | 4 | 2 |
| 21 | 0x45e3c1 | 0x45e3c1 | 2 | 1 |
| 22 | 0x45e3c6 | 0x45e3cb | 2 | 2 |
| 23 | 0x45e3cd | 0x45e3cd | 1 | 1 |
| 24 | 0x45e3d0 | 0x45e3d3 | 2 | 2 |
| 25 | 0x45e3d5 | 0x45e3d5 | 1 | 1 |
| 26 | 0x45e3d8 | 0x45e3dd | 2 | 2 |
| 27 | 0x45e3df | 0x45e3df | 1 | 1 |
| 28 | 0x45e3e2 | 0x45e3e7 | 2 | 2 |
| 29 | 0x45e3e9 | 0x45e3e9 | 1 | 1 |
| 30 | 0x45e3ec | 0x45e3f4 | 2 | 2 |
| 31 | 0x45e3f6 | 0x45e3f6 | 1 | 1 |
| 32 | 0x45e3f9 | 0x45e401 | 2 | 2 |
| 33 | 0x45e403 | 0x45e403 | 1 | 1 |
| 34 | 0x45e406 | 0x45e40e | 2 | 2 |
| 35 | 0x45e410 | 0x45e410 | 1 | 1 |
| 36 | 0x45e413 | 0x45e41b | 2 | 2 |
| 37 | 0x45e41d | 0x45e41d | 1 | 1 |
| 38 | 0x45e420 | 0x45e42a | 2 | 2 |
| 39 | 0x45e42c | 0x45e43b | 1 | 2 |
| 40 | 0x45e43d | 0x45e493 | 1 | 1 |
| 41 | 0x45e498 | 0x45e593 | 2 | 2 |
| 42 | 0x45e599 | 0x45e59d | 1 | 1 |
| 43 | 0x45e5a0 | 0x45e5a7 | 2 | 2 |
| 44 | 0x45e5ad | 0x45e5b3 | 1 | 2 |
| 45 | 0x45e5b9 | 0x45e5be | 1 | 2 |
| 46 | 0x45e5c4 | 0x45e5d3 | 1 | 7 |
| 47 | 0x45e5fe | 0x45e61b | 1 | 1 |
| 48 | 0x45e620 | 0x45e63d | 1 | 1 |
| 49 | 0x45e6a8 | 0x45e6c2 | 1 | 1 |
| 50 | 0x45e642 | 0x45e677 | 1 | 1 |
| 51 | 0x45e679 | 0x45e6a6 | 1 | 1 |
| 52 | 0x45e5da | 0x45e5f9 | 1 | 1 |
| 53 | 0x45e6ca | 0x45e6de | 10 | 2 |
| 54 | 0x45e6e4 | 0x45e6ef | 2 | 2 |
| 55 | 0x45e6f5 | 0x45e6f7 | 1 | 1 |
| 56 | 0x45e700 | 0x45e707 | 2 | 2 |
| 57 | 0x45e70d | 0x45e711 | 1 | 2 |
| 58 | 0x45e717 | 0x45e71c | 1 | 2 |
| 59 | 0x45e722 | 0x45e72b | 1 | 2 |
| 60 | 0x45e731 | 0x45e753 | 1 | 2 |
| 61 | 0x45e755 | 0x45e75a | 1 | 2 |
| 62 | 0x45e75c | 0x45e75c | 1 | 1 |
| 63 | 0x45e762 | 0x45e783 | 3 | 2 |
| 64 | 0x45e785 | 0x45e7ad | 1 | 1 |
| 65 | 0x45e7b2 | 0x45e7b2 | 2 | 1 |
| 66 | 0x45e7bc | 0x45e7c3 | 2 | 1 |
| 67 | 0x45e7c6 | 0x45e7d2 | 4 | 2 |
| 68 | 0x45e7d8 | 0x45e7da | 2 | 1 |
| 69 | 0x45e7e0 | 0x45e7e5 | 2 | 2 |
| 70 | 0x45e7e7 | 0x45e831 | 1 | 1 |
| 71 | 0x45e838 | 0x45e83d | 2 | 2 |
| 72 | 0x45e83f | 0x45e87b | 1 | 1 |
| 73 | 0x45e881 | 0x45e886 | 2 | 2 |
| 74 | 0x45e888 | 0x45e8c5 | 1 | 1 |
| 75 | 0x45e8cb | 0x45e8d3 | 2 | 2 |
| 76 | 0x45e8d5 | 0x45e924 | 1 | 1 |
| 77 | 0x45e92a | 0x45e932 | 2 | 2 |
| 78 | 0x45e934 | 0x45e983 | 1 | 1 |
| 79 | 0x45e989 | 0x45e991 | 2 | 2 |
| 80 | 0x45e993 | 0x45e9e2 | 1 | 1 |
| 81 | 0x45e9e8 | 0x45e9f0 | 2 | 2 |
| 82 | 0x45e9f2 | 0x45ea41 | 1 | 1 |
| 83 | 0x45ea47 | 0x45ea4f | 2 | 2 |
| 84 | 0x45ea51 | 0x45eaa0 | 1 | 1 |
| 85 | 0x45eaa6 | 0x45eab3 | 2 | 2 |
| 86 | 0x45eab9 | 0x45eb41 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar11` | local | 1 |
| `cVar4` | local | 5 |
| `iStack_14` | local | 3 |
| `iVar10` | local | 13 |
| `iVar12` | local | 35 |
| `iVar13` | local | 4 |
| `iVar14` | local | 7 |
| `iVar5` | local | 2 |
| `pcVar6` | local | 3 |
| `piVar2` | local | 1 |
| `piVar3` | local | 1 |
| `puVar8` | local | 4 |
| `puVar9` | local | 16 |
| `sVar1` | local | 1 |
| `uVar7` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5df8f0, 8) |
| global_write | addr: (unique, 0x6c00, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (register, 0x0, 4) |
| call_arg | callee: (ram, 0x45d430, 8) |
| global_write | addr: (unique, 0x6c00, 4) |
| call_arg | callee: (ram, 0x59add0, 8) |
| call_arg | callee: (ram, 0x56e010, 8) |
| global_write | addr: (unique, 0x100002e8, 4) |
| call_arg | callee: (ram, 0x56e010, 8) |
| global_write | addr: (unique, 0x100002f0, 4) |
| call_arg | callee: (ram, 0x56e010, 8) |
| global_write | addr: (unique, 0x100002f8, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6c00, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (register, 0x0, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x100002fc, 4) |
| global_write | addr: (register, 0x0, 4) |
| global_write | addr: (unique, 0x10000300, 4) |
| global_write | addr: (register, 0x4, 4) |
| call_arg | callee: (ram, 0x45b730, 8) |
| call_arg | callee: (ram, 0x45bf90, 8) |
| call_arg | callee: (ram, 0x45c070, 8) |
| global_write | addr: (unique, 0x6c00, 4) |
| call_arg | callee: (ram, 0x45b730, 8) |

## Call Graph

```mermaid
flowchart LR
    FUN_0045e300["FUN_0045e300"]
    FUN_00460500_caller["FUN_00460500"]
    FUN_00460500_caller --> FUN_0045e300
    FUN_005df8f0_callee["FUN_005df8f0"]
    FUN_0045e300 -->|"call"| FUN_005df8f0_callee
    thunk_FUN_004058d5_callee["thunk_FUN_004058d5"]
    FUN_0045e300 -->|"call"| thunk_FUN_004058d5_callee
    FUN_0059add0_callee["FUN_0059add0"]
    FUN_0045e300 -->|"call"| FUN_0059add0_callee
    FUN_0056e010_callee["FUN_0056e010"]
    FUN_0045e300 -->|"call"| FUN_0056e010_callee
    FUN_0056e010_callee["FUN_0056e010"]
    FUN_0045e300 -->|"call"| FUN_0056e010_callee
    FUN_0056e010_callee["FUN_0056e010"]
    FUN_0045e300 -->|"call"| FUN_0056e010_callee
    FUN_0045b730_callee["FUN_0045b730"]
    FUN_0045e300 -->|"call"| FUN_0045b730_callee
    FUN_0045bf90_callee["FUN_0045bf90"]
    FUN_0045e300 -->|"call"| FUN_0045bf90_callee
    FUN_0045c070_callee["FUN_0045c070"]
    FUN_0045e300 -->|"call"| FUN_0045c070_callee
    FUN_0045b730_callee["FUN_0045b730"]
    FUN_0045e300 -->|"call"| FUN_0045b730_callee
    FUN_0045b730_callee["FUN_0045b730"]
    FUN_0045e300 -->|"call"| FUN_0045b730_callee
    thunk_FUN_0156a610_callee["thunk_FUN_0156a610"]
    FUN_0045e300 -->|"call"| thunk_FUN_0156a610_callee
    FUN_005df8f0_callee["FUN_005df8f0"]
    FUN_0045e300 -->|"call"| FUN_005df8f0_callee
    FUN_0045c750_callee["FUN_0045c750"]
    FUN_0045e300 -->|"call"| FUN_0045c750_callee
    FUN_0045c940_callee["FUN_0045c940"]
    FUN_0045e300 -->|"call"| FUN_0045c940_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00460500` | `—` | `0x460500` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_005df8f0` | `—` | `0x5df8f0` | `0x45e3a4` | No | No |  |
| `thunk_FUN_004058d5` | `—` | `0x45d430` | `0x45e48e` | No | Yes | FUN_004058d5 |
| `FUN_0059add0` | `—` | `0x59add0` | `0x45e4ac` | No | No |  |
| `FUN_0056e010` | `—` | `0x56e010` | `0x45e4b8` | No | No |  |
| `FUN_0056e010` | `—` | `0x56e010` | `0x45e4c9` | No | No |  |
| `FUN_0056e010` | `—` | `0x56e010` | `0x45e4db` | No | No |  |
| `FUN_0045b730` | `—` | `0x45b730` | `0x45e5ec` | No | No |  |
| `FUN_0045bf90` | `—` | `0x45bf90` | `0x45e60e` | No | No |  |
| `FUN_0045c070` | `—` | `0x45c070` | `0x45e630` | No | No |  |
| `FUN_0045b730` | `—` | `0x45b730` | `0x45e658` | No | No |  |
| `FUN_0045b730` | `—` | `0x45b730` | `0x45e690` | No | No |  |
| `thunk_FUN_0156a610` | `—` | `0x45cd10` | `0x45e6b8` | No | Yes | FUN_0156a610 |
| `FUN_005df8f0` | `—` | `0x5df8f0` | `0x45e77c` | No | No |  |
| `FUN_0045c750` | `—` | `0x45c750` | `0x45e79d` | No | No |  |
| `FUN_0045c940` | `—` | `0x45c940` | `0x45e7be` | No | No |  |

## Global Variable Accesses

### Reads

| Symbol | Address | Section | P-code Seq |
| --- | --- | --- | --- |
| `DAT_00b74494` | `0xb74494` | .data | 21 |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x460580` | FUN_00460500 | — | UNCONDITIONAL_CALL | Yes | Yes |

## Memory Section Accesses

| Section | Flags | Reads | Writes |
| --- | --- | --- | --- |
| .data | rw | 1 | 0 |
