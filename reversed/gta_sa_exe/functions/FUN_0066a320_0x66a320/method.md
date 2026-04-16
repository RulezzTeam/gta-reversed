# Function: `FUN_0066a320`

| Property | Value |
| -------- | ----- |
| **Address** | `0x66a320` |
| **Signature** | `undefined FUN_0066a320(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 93 | **Edges:** 134

```mermaid
flowchart TD
    BB0["Block 0\n0x66a320\n0x66a34d"]
    BB1["Block 1\n0x66a352\n0x66a357"]
    BB2["Block 2\n0x66a359\n0x66a35f"]
    BB3["Block 3\n0x66a366\n0x66a366"]
    BB4["Block 4\n0x66a361\n0x66a364"]
    BB5["Block 5\n0x66a369\n0x66a385"]
    BB6["Block 6\n0x66a389\n0x66a38e"]
    BB7["Block 7\n0x66a390\n0x66a396"]
    BB8["Block 8\n0x66a39d\n0x66a39d"]
    BB9["Block 9\n0x66a398\n0x66a39b"]
    BB10["Block 10\n0x66a3a0\n0x66a3bc"]
    BB11["Block 11\n0x66a3c0\n0x66a3c4"]
    BB12["Block 12\n0x66a3c6\n0x66a3cc"]
    BB13["Block 13\n0x66a3d3\n0x66a3d3"]
    BB14["Block 14\n0x66a3ce\n0x66a3d1"]
    BB15["Block 15\n0x66a3d6\n0x66a3f2"]
    BB16["Block 16\n0x66a3f6\n0x66a3fb"]
    BB17["Block 17\n0x66a3fd\n0x66a403"]
    BB18["Block 18\n0x66a40a\n0x66a40a"]
    BB19["Block 19\n0x66a405\n0x66a408"]
    BB20["Block 20\n0x66a40d\n0x66a429"]
    BB21["Block 21\n0x66a42d\n0x66a432"]
    BB22["Block 22\n0x66a434\n0x66a43a"]
    BB23["Block 23\n0x66a441\n0x66a441"]
    BB24["Block 24\n0x66a43c\n0x66a43f"]
    BB25["Block 25\n0x66a444\n0x66a460"]
    BB26["Block 26\n0x66a464\n0x66a469"]
    BB27["Block 27\n0x66a46b\n0x66a471"]
    BB28["Block 28\n0x66a478\n0x66a478"]
    BB29["Block 29\n0x66a473\n0x66a476"]
    BB30["Block 30\n0x66a47b\n0x66a497"]
    BB31["Block 31\n0x66a49b\n0x66a4a0"]
    BB32["Block 32\n0x66a4a2\n0x66a4a8"]
    BB33["Block 33\n0x66a4af\n0x66a4af"]
    BB34["Block 34\n0x66a4aa\n0x66a4ad"]
    BB35["Block 35\n0x66a4b2\n0x66a4ce"]
    BB36["Block 36\n0x66a4d2\n0x66a4d7"]
    BB37["Block 37\n0x66a4d9\n0x66a4df"]
    BB38["Block 38\n0x66a4e6\n0x66a4e6"]
    BB39["Block 39\n0x66a4e1\n0x66a4e4"]
    BB40["Block 40\n0x66a4e9\n0x66a505"]
    BB41["Block 41\n0x66a509\n0x66a50d"]
    BB42["Block 42\n0x66a513\n0x66a54e"]
    BB43["Block 43\n0x66a550\n0x66a555"]
    BB44["Block 44\n0x66a557\n0x66a55c"]
    BB45["Block 45\n0x66a563\n0x66a563"]
    BB46["Block 46\n0x66a55e\n0x66a561"]
    BB47["Block 47\n0x66a566\n0x66a58c"]
    BB48["Block 48\n0x66a58e\n0x66a590"]
    BB49["Block 49\n0x66a594\n0x66a599"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB6
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB5
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB11
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB10
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB16
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB15
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB21
    BB16 -->|"branch true"| BB17
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB18
    BB18 -->|"fallthrough"| BB20
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"branch false"| BB26
    BB21 -->|"branch true"| BB22
    BB22 -->|"branch false"| BB24
    BB22 -->|"branch true"| BB23
    BB23 -->|"fallthrough"| BB25
    BB24 -->|"fallthrough"| BB25
    BB25 -->|"fallthrough"| BB26
    BB26 -->|"branch false"| BB31
    BB26 -->|"branch true"| BB27
    BB27 -->|"branch false"| BB29
    BB27 -->|"branch true"| BB28
    BB28 -->|"fallthrough"| BB30
    BB29 -->|"fallthrough"| BB30
    BB30 -->|"fallthrough"| BB31
    BB31 -->|"branch false"| BB36
    BB31 -->|"branch true"| BB32
    BB32 -->|"branch false"| BB34
    BB32 -->|"branch true"| BB33
    BB33 -->|"fallthrough"| BB35
    BB34 -->|"fallthrough"| BB35
    BB35 -->|"fallthrough"| BB36
    BB36 -->|"branch false"| BB41
    BB36 -->|"branch true"| BB37
    BB37 -->|"branch false"| BB39
    BB37 -->|"branch true"| BB38
    BB38 -->|"fallthrough"| BB40
    BB39 -->|"fallthrough"| BB40
    BB40 -->|"fallthrough"| BB41
    BB41 -->|"branch false"| BB42
    BB41 -->|"branch true"| BB1
    BB42 -->|"fallthrough"| BB43
    BB43 -->|"branch false"| BB49
    BB43 -->|"branch true"| BB44
    BB44 -->|"branch false"| BB46
    BB44 -->|"branch true"| BB45
    BB45 -->|"fallthrough"| BB47
    BB46 -->|"fallthrough"| BB47
    BB47 -->|"branch false"| BB49
    BB47 -->|"branch true"| BB48
    BB48 -->|"fallthrough"| BB49
    MORE["... 43 more blocks not shown"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x66a320 | 0x66a34d | 0 | 1 |
| 1 | 0x66a352 | 0x66a357 | 2 | 2 |
| 2 | 0x66a359 | 0x66a35f | 1 | 2 |
| 3 | 0x66a366 | 0x66a366 | 1 | 1 |
| 4 | 0x66a361 | 0x66a364 | 1 | 1 |
| 5 | 0x66a369 | 0x66a385 | 2 | 1 |
| 6 | 0x66a389 | 0x66a38e | 2 | 2 |
| 7 | 0x66a390 | 0x66a396 | 1 | 2 |
| 8 | 0x66a39d | 0x66a39d | 1 | 1 |
| 9 | 0x66a398 | 0x66a39b | 1 | 1 |
| 10 | 0x66a3a0 | 0x66a3bc | 2 | 1 |
| 11 | 0x66a3c0 | 0x66a3c4 | 2 | 2 |
| 12 | 0x66a3c6 | 0x66a3cc | 1 | 2 |
| 13 | 0x66a3d3 | 0x66a3d3 | 1 | 1 |
| 14 | 0x66a3ce | 0x66a3d1 | 1 | 1 |
| 15 | 0x66a3d6 | 0x66a3f2 | 2 | 1 |
| 16 | 0x66a3f6 | 0x66a3fb | 2 | 2 |
| 17 | 0x66a3fd | 0x66a403 | 1 | 2 |
| 18 | 0x66a40a | 0x66a40a | 1 | 1 |
| 19 | 0x66a405 | 0x66a408 | 1 | 1 |
| 20 | 0x66a40d | 0x66a429 | 2 | 1 |
| 21 | 0x66a42d | 0x66a432 | 2 | 2 |
| 22 | 0x66a434 | 0x66a43a | 1 | 2 |
| 23 | 0x66a441 | 0x66a441 | 1 | 1 |
| 24 | 0x66a43c | 0x66a43f | 1 | 1 |
| 25 | 0x66a444 | 0x66a460 | 2 | 1 |
| 26 | 0x66a464 | 0x66a469 | 2 | 2 |
| 27 | 0x66a46b | 0x66a471 | 1 | 2 |
| 28 | 0x66a478 | 0x66a478 | 1 | 1 |
| 29 | 0x66a473 | 0x66a476 | 1 | 1 |
| 30 | 0x66a47b | 0x66a497 | 2 | 1 |
| 31 | 0x66a49b | 0x66a4a0 | 2 | 2 |
| 32 | 0x66a4a2 | 0x66a4a8 | 1 | 2 |
| 33 | 0x66a4af | 0x66a4af | 1 | 1 |
| 34 | 0x66a4aa | 0x66a4ad | 1 | 1 |
| 35 | 0x66a4b2 | 0x66a4ce | 2 | 1 |
| 36 | 0x66a4d2 | 0x66a4d7 | 2 | 2 |
| 37 | 0x66a4d9 | 0x66a4df | 1 | 2 |
| 38 | 0x66a4e6 | 0x66a4e6 | 1 | 1 |
| 39 | 0x66a4e1 | 0x66a4e4 | 1 | 1 |
| 40 | 0x66a4e9 | 0x66a505 | 2 | 1 |
| 41 | 0x66a509 | 0x66a50d | 2 | 2 |
| 42 | 0x66a513 | 0x66a54e | 1 | 1 |
| 43 | 0x66a550 | 0x66a555 | 2 | 2 |
| 44 | 0x66a557 | 0x66a55c | 1 | 2 |
| 45 | 0x66a563 | 0x66a563 | 1 | 1 |
| 46 | 0x66a55e | 0x66a561 | 1 | 1 |
| 47 | 0x66a566 | 0x66a58c | 2 | 2 |
| 48 | 0x66a58e | 0x66a590 | 1 | 1 |
| 49 | 0x66a594 | 0x66a599 | 3 | 2 |
| 50 | 0x66a59b | 0x66a5a0 | 1 | 2 |
| 51 | 0x66a5a7 | 0x66a5a7 | 1 | 1 |
| 52 | 0x66a5a2 | 0x66a5a5 | 1 | 1 |
| 53 | 0x66a5aa | 0x66a5d0 | 2 | 2 |
| 54 | 0x66a5d2 | 0x66a5d4 | 1 | 1 |
| 55 | 0x66a5d8 | 0x66a5dc | 3 | 2 |
| 56 | 0x66a5de | 0x66a5e3 | 1 | 2 |
| 57 | 0x66a5ea | 0x66a5ea | 1 | 1 |
| 58 | 0x66a5e5 | 0x66a5e8 | 1 | 1 |
| 59 | 0x66a5ed | 0x66a613 | 2 | 2 |
| 60 | 0x66a615 | 0x66a617 | 1 | 1 |
| 61 | 0x66a61b | 0x66a620 | 3 | 2 |
| 62 | 0x66a622 | 0x66a627 | 1 | 2 |
| 63 | 0x66a62e | 0x66a62e | 1 | 1 |
| 64 | 0x66a629 | 0x66a62c | 1 | 1 |
| 65 | 0x66a631 | 0x66a657 | 2 | 2 |
| 66 | 0x66a659 | 0x66a65b | 1 | 1 |
| 67 | 0x66a65f | 0x66a664 | 3 | 2 |
| 68 | 0x66a666 | 0x66a66b | 1 | 2 |
| 69 | 0x66a672 | 0x66a672 | 1 | 1 |
| 70 | 0x66a66d | 0x66a670 | 1 | 1 |
| 71 | 0x66a675 | 0x66a69b | 2 | 2 |
| 72 | 0x66a69d | 0x66a69f | 1 | 1 |
| 73 | 0x66a6a3 | 0x66a6a8 | 3 | 2 |
| 74 | 0x66a6aa | 0x66a6af | 1 | 2 |
| 75 | 0x66a6b6 | 0x66a6b6 | 1 | 1 |
| 76 | 0x66a6b1 | 0x66a6b4 | 1 | 1 |
| 77 | 0x66a6b9 | 0x66a6df | 2 | 2 |
| 78 | 0x66a6e1 | 0x66a6e3 | 1 | 1 |
| 79 | 0x66a6e7 | 0x66a6ec | 3 | 2 |
| 80 | 0x66a6ee | 0x66a6f3 | 1 | 2 |
| 81 | 0x66a6fa | 0x66a6fa | 1 | 1 |
| 82 | 0x66a6f5 | 0x66a6f8 | 1 | 1 |
| 83 | 0x66a6fd | 0x66a723 | 2 | 2 |
| 84 | 0x66a725 | 0x66a727 | 1 | 1 |
| 85 | 0x66a72b | 0x66a730 | 3 | 2 |
| 86 | 0x66a732 | 0x66a737 | 1 | 2 |
| 87 | 0x66a73e | 0x66a73e | 1 | 1 |
| 88 | 0x66a739 | 0x66a73c | 1 | 1 |
| 89 | 0x66a741 | 0x66a767 | 2 | 2 |
| 90 | 0x66a769 | 0x66a76b | 1 | 1 |
| 91 | 0x66a76f | 0x66a773 | 3 | 2 |
| 92 | 0x66a779 | 0x66a7a2 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `fStack_4` | local | 20 |
| `fStack_8` | local | 20 |
| `fStack_c` | local | 20 |
| `fVar2` | local | 35 |
| `fVar3` | local | 8 |
| `iVar1` | local | 8 |
| `iVar5` | local | 26 |
| `iVar6` | local | 6 |
| `param_2` | param | 1 |
| `pfVar4` | local | 48 |
| `piVar7` | local | 3 |
| `piVar8` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x40fd10, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0066a320["FUN_0066a320"]
    FUN_00672080_caller["FUN_00672080"]
    FUN_00672080_caller --> FUN_0066a320
    FUN_0040fd10_callee["FUN_0040fd10"]
    FUN_0066a320 -->|"call"| FUN_0040fd10_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00672080` | `—` | `0x672080` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0040fd10` | `—` | `0x40fd10` | `0x66a797` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x67214f` | FUN_00672080 | — | UNCONDITIONAL_CALL | Yes | Yes |
