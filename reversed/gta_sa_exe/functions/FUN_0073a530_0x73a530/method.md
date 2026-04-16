# Function: `FUN_0073a530`

| Property | Value |
| -------- | ----- |
| **Address** | `0x73a530` |
| **Signature** | `undefined FUN_0073a530(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 42 | **Edges:** 68

```mermaid
flowchart TD
    BB0["Block 0\n0x73a530\n0x73a5c7"]
    BB1["Block 1\n0x73a5cd\n0x73a5d4"]
    BB2["Block 2\n0x73a5da\n0x73a5e1"]
    BB3["Block 3\n0x73a5e7\n0x73a5f7"]
    BB4["Block 4\n0x73a5f9\n0x73a613"]
    BB5["Block 5\n0x73a615\n0x73a62d"]
    BB6["Block 6\n0x73a639\n0x73a640"]
    BB7["Block 7\n0x73a62f\n0x73a637"]
    BB8["Block 8\n0x73a641\n0x73a64d"]
    BB9["Block 9\n0x73a653\n0x73a66e"]
    BB10["Block 10\n0x73a673\n0x73a67c"]
    BB11["Block 11\n0x73a682\n0x73a68e"]
    BB12["Block 12\n0x73a690\n0x73a6c2"]
    BB13["Block 13\n0x73a6c3\n0x73a6cf"]
    BB14["Block 14\n0x73a6d1\n0x73a6da"]
    BB15["Block 15\n0x73a6dd\n0x73a702"]
    BB16["Block 16\n0x73a704\n0x73a707"]
    BB17["Block 17\n0x73a70d\n0x73a70f"]
    BB18["Block 18\n0x73a715\n0x73a71e"]
    BB19["Block 19\n0x73a724\n0x73a72a"]
    BB20["Block 20\n0x73a730\n0x73a748"]
    BB21["Block 21\n0x73a751\n0x73a751"]
    BB22["Block 22\n0x73a74a\n0x73a74f"]
    BB23["Block 23\n0x73a756\n0x73a75d"]
    BB24["Block 24\n0x73a75f\n0x73a762"]
    BB25["Block 25\n0x73a7b0\n0x73a7b5"]
    BB26["Block 26\n0x73a7b7\n0x73a7bc"]
    BB27["Block 27\n0x73a7e8\n0x73a7e8"]
    BB28["Block 28\n0x73a7be\n0x73a7e6"]
    BB29["Block 29\n0x73a764\n0x73a773"]
    BB30["Block 30\n0x73a775\n0x73a788"]
    BB31["Block 31\n0x73a78b\n0x73a7ae"]
    BB32["Block 32\n0x73a7ed\n0x73a7f1"]
    BB33["Block 33\n0x73a7f3\n0x73a7fc"]
    BB34["Block 34\n0x73a7fe\n0x73a80e"]
    BB35["Block 35\n0x73a810\n0x73a81c"]
    BB36["Block 36\n0x73a82a\n0x73a842"]
    BB37["Block 37\n0x73a844\n0x73a855"]
    BB38["Block 38\n0x73a857\n0x73a867"]
    BB39["Block 39\n0x73a869\n0x73a883"]
    BB40["Block 40\n0x73a885\n0x73a895"]
    BB41["Block 41\n0x73a89a\n0x73a8cf"]
    BB0 -->|"branch false"| BB10
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB10
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB10
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB10
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB10
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB8
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB41
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB41
    BB10 -->|"branch false"| BB41
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB16
    BB15 -->|"branch true"| BB19
    BB16 -->|"branch false"| BB32
    BB16 -->|"branch true"| BB17
    BB17 -->|"branch false"| BB32
    BB17 -->|"branch true"| BB18
    BB18 -->|"branch false"| BB32
    BB18 -->|"branch true"| BB19
    BB19 -->|"branch false"| BB32
    BB19 -->|"branch true"| BB20
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB21
    BB21 -->|"fallthrough"| BB23
    BB22 -->|"fallthrough"| BB23
    BB23 -->|"branch false"| BB24
    BB23 -->|"branch true"| BB25
    BB24 -->|"branch false"| BB29
    BB24 -->|"branch true"| BB25
    BB25 -->|"branch false"| BB32
    BB25 -->|"branch true"| BB26
    BB26 -->|"branch false"| BB28
    BB26 -->|"branch true"| BB27
    BB27 -->|"fallthrough"| BB32
    BB28 -->|"fallthrough"| BB32
    BB29 -->|"branch false"| BB31
    BB29 -->|"branch true"| BB30
    BB30 -->|"fallthrough"| BB31
    BB31 -->|"fallthrough"| BB32
    BB32 -->|"branch false"| BB36
    BB32 -->|"branch true"| BB33
    BB33 -->|"branch false"| BB36
    BB33 -->|"branch true"| BB34
    BB34 -->|"branch false"| BB36
    BB34 -->|"branch true"| BB35
    BB35 -->|"fallthrough"| BB36
    BB36 -->|"branch false"| BB40
    BB36 -->|"branch true"| BB37
    BB37 -->|"branch false"| BB40
    BB37 -->|"branch true"| BB38
    BB38 -->|"branch false"| BB40
    BB38 -->|"branch true"| BB39
    BB39 -->|"branch false"| BB40
    BB39 -->|"branch true"| BB41
    BB40 -->|"fallthrough"| BB41
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x73a530 | 0x73a5c7 | 0 | 2 |
| 1 | 0x73a5cd | 0x73a5d4 | 1 | 2 |
| 2 | 0x73a5da | 0x73a5e1 | 1 | 2 |
| 3 | 0x73a5e7 | 0x73a5f7 | 1 | 2 |
| 4 | 0x73a5f9 | 0x73a613 | 1 | 2 |
| 5 | 0x73a615 | 0x73a62d | 1 | 2 |
| 6 | 0x73a639 | 0x73a640 | 1 | 1 |
| 7 | 0x73a62f | 0x73a637 | 1 | 1 |
| 8 | 0x73a641 | 0x73a64d | 2 | 2 |
| 9 | 0x73a653 | 0x73a66e | 1 | 1 |
| 10 | 0x73a673 | 0x73a67c | 5 | 2 |
| 11 | 0x73a682 | 0x73a68e | 1 | 2 |
| 12 | 0x73a690 | 0x73a6c2 | 1 | 0 |
| 13 | 0x73a6c3 | 0x73a6cf | 1 | 2 |
| 14 | 0x73a6d1 | 0x73a6da | 1 | 1 |
| 15 | 0x73a6dd | 0x73a702 | 2 | 2 |
| 16 | 0x73a704 | 0x73a707 | 1 | 2 |
| 17 | 0x73a70d | 0x73a70f | 1 | 2 |
| 18 | 0x73a715 | 0x73a71e | 1 | 2 |
| 19 | 0x73a724 | 0x73a72a | 2 | 2 |
| 20 | 0x73a730 | 0x73a748 | 1 | 2 |
| 21 | 0x73a751 | 0x73a751 | 1 | 1 |
| 22 | 0x73a74a | 0x73a74f | 1 | 1 |
| 23 | 0x73a756 | 0x73a75d | 2 | 2 |
| 24 | 0x73a75f | 0x73a762 | 1 | 2 |
| 25 | 0x73a7b0 | 0x73a7b5 | 2 | 2 |
| 26 | 0x73a7b7 | 0x73a7bc | 1 | 2 |
| 27 | 0x73a7e8 | 0x73a7e8 | 1 | 1 |
| 28 | 0x73a7be | 0x73a7e6 | 1 | 1 |
| 29 | 0x73a764 | 0x73a773 | 1 | 2 |
| 30 | 0x73a775 | 0x73a788 | 1 | 1 |
| 31 | 0x73a78b | 0x73a7ae | 2 | 1 |
| 32 | 0x73a7ed | 0x73a7f1 | 8 | 2 |
| 33 | 0x73a7f3 | 0x73a7fc | 1 | 2 |
| 34 | 0x73a7fe | 0x73a80e | 1 | 2 |
| 35 | 0x73a810 | 0x73a81c | 1 | 1 |
| 36 | 0x73a82a | 0x73a842 | 4 | 2 |
| 37 | 0x73a844 | 0x73a855 | 1 | 2 |
| 38 | 0x73a857 | 0x73a867 | 1 | 2 |
| 39 | 0x73a869 | 0x73a883 | 1 | 2 |
| 40 | 0x73a885 | 0x73a895 | 4 | 1 |
| 41 | 0x73a89a | 0x73a8cf | 5 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar1` | local | 4 |
| `iStack_20` | local | 11 |
| `iStack_40` | local | 1 |
| `iVar2` | local | 11 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |
| `param_5` | param | 1 |
| `param_6` | param | 2 |
| `piVar3` | local | 4 |
| `puStack_8` | local | 41 |
| `pvStack_28` | local | 41 |
| `pvStack_c` | local | 41 |
| `uStack_38` | local | 1 |
| `uStack_3c` | local | 1 |
| `uStack_4` | local | 42 |
| `uStack_44` | local | 1 |
| `uVar4` | local | 3 |
| `uVar5` | local | 3 |
| `uVar6` | local | 38 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |
| parameter | param_6 | undefined4 |
| parameter | param_3 | int |
| parameter | param_2 | int |
| parameter | param_5 | undefined4 |
| parameter | param_4 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4ad3f0, 8) |
| call_arg | callee: (ram, 0x4ad830, 8) |
| call_arg | callee: (ram, 0x56d230, 8) |
| call_arg | callee: (ram, 0x56d270, 8) |
| call_arg | callee: (ram, 0x6819d0, 8) |
| call_arg | callee: (ram, 0x6819d0, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x4d6a70, 8) |
| call_arg | callee: (ram, 0x4d4610, 8) |
| call_arg | callee: (ram, 0x4cea80, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x5e0170, 8) |
| call_arg | callee: (ram, 0x4b35a0, 8) |
| call_arg | callee: (ram, 0x4ad960, 8) |
| call_arg | callee: (ram, 0x4ad420, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 1)' |
| call_arg | callee: (ram, 0x56e210, 8) |
| call_arg | callee: (ram, 0x532010, 8) |
| call_arg | callee: (ram, 0x4b5ac0, 8) |
| call_arg | callee: (ram, 0x743c60, 8) |
| call_arg | callee: (ram, 0x4b3a60, 8) |
| call_arg | callee: (ram, 0x4b3fc0, 8) |
| call_arg | callee: (ram, 0x4d68b0, 8) |
| call_arg | callee: (ram, 0x4d3aa0, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x4cea80, 8) |
| call_arg | callee: (ram, 0x4d4610, 8) |
| global_write | addr: (unique, 0x6600, 4) |

## Call Graph

```mermaid
flowchart LR
    FUN_0073a530["FUN_0073a530"]
    FUN_00607e30_caller["FUN_00607e30"]
    FUN_00607e30_caller --> FUN_0073a530
    FUN_00739e60_caller["FUN_00739e60"]
    FUN_00739e60_caller --> FUN_0073a530
    FUN_0060a8d0_caller["FUN_0060a8d0"]
    FUN_0060a8d0_caller --> FUN_0073a530
    FUN_0073b550_caller["FUN_0073b550"]
    FUN_0073b550_caller --> FUN_0073a530
    FUN_00565800_caller["FUN_00565800"]
    FUN_00565800_caller --> FUN_0073a530
    FUN_0061cba0_caller["FUN_0061cba0"]
    FUN_0061cba0_caller --> FUN_0073a530
    FUN_0073af18_caller["FUN_0073af18"]
    FUN_0073af18_caller --> FUN_0073a530
    FUN_007360d0_caller["FUN_007360d0"]
    FUN_007360d0_caller --> FUN_0073a530
    FUN_00567750_caller["FUN_00567750"]
    FUN_00567750_caller --> FUN_0073a530
    FUN_00604500_caller["FUN_00604500"]
    FUN_00604500_caller --> FUN_0073a530
    FUN_004ad3f0_callee["FUN_004ad3f0"]
    FUN_0073a530 -->|"call"| FUN_004ad3f0_callee
    FUN_004ad830_callee["FUN_004ad830"]
    FUN_0073a530 -->|"call"| FUN_004ad830_callee
    FUN_0056d230_callee["FUN_0056d230"]
    FUN_0073a530 -->|"call"| FUN_0056d230_callee
    FUN_0056d270_callee["FUN_0056d270"]
    FUN_0073a530 -->|"call"| FUN_0056d270_callee
    FUN_006819d0_callee["FUN_006819d0"]
    FUN_0073a530 -->|"call"| FUN_006819d0_callee
    FUN_006819d0_callee["FUN_006819d0"]
    FUN_0073a530 -->|"call"| FUN_006819d0_callee
    None_callee[""]
    FUN_0073a530 --->|"indirect"| None_callee
    FUN_004d6a70_callee["FUN_004d6a70"]
    FUN_0073a530 -->|"call"| FUN_004d6a70_callee
    FUN_004d4610_callee["FUN_004d4610"]
    FUN_0073a530 -->|"call"| FUN_004d4610_callee
    FUN_004cea80_callee["FUN_004cea80"]
    FUN_0073a530 -->|"call"| FUN_004cea80_callee
    FUN_005e0170_callee["FUN_005e0170"]
    FUN_0073a530 -->|"call"| FUN_005e0170_callee
    FUN_004b35a0_callee["FUN_004b35a0"]
    FUN_0073a530 -->|"call"| FUN_004b35a0_callee
    FUN_004ad960_callee["FUN_004ad960"]
    FUN_0073a530 -->|"call"| FUN_004ad960_callee
    FUN_004ad420_callee["FUN_004ad420"]
    FUN_0073a530 -->|"call"| FUN_004ad420_callee
    FUN_0056e210_callee["FUN_0056e210"]
    FUN_0073a530 -->|"call"| FUN_0056e210_callee
    FUN_00532010_callee["FUN_00532010"]
    FUN_0073a530 -->|"call"| FUN_00532010_callee
    FUN_004b5ac0_callee["FUN_004b5ac0"]
    FUN_0073a530 -->|"call"| FUN_004b5ac0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00607e30` | `—` | `0x607e30` |
| `FUN_00739e60` | `—` | `0x739e60` |
| `FUN_0060a8d0` | `—` | `0x60a8d0` |
| `FUN_0073b550` | `—` | `0x73b550` |
| `FUN_00565800` | `—` | `0x565800` |
| `FUN_0061cba0` | `—` | `0x61cba0` |
| `FUN_0073af18` | `—` | `0x73af18` |
| `FUN_007360d0` | `—` | `0x7360d0` |
| `FUN_00567750` | `—` | `0x567750` |
| `FUN_00604500` | `—` | `0x604500` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_004ad3f0` | `—` | `0x4ad3f0` | `0x73a571` | No | No |  |
| `FUN_004ad830` | `—` | `0x4ad830` | `0x73a5ac` | No | No |  |
| `FUN_0056d230` | `—` | `0x56d230` | `0x73a5cd` | No | No |  |
| `FUN_0056d270` | `—` | `0x56d270` | `0x73a5da` | No | No |  |
| `FUN_006819d0` | `—` | `0x6819d0` | `0x73a5f0` | No | No |  |
| `FUN_006819d0` | `—` | `0x6819d0` | `0x73a602` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x73a60b` | Yes | No |  |
| `FUN_004d6a70` | `—` | `0x4d6a70` | `0x73a61e` | No | No |  |
| `FUN_004d4610` | `—` | `0x4d4610` | `0x73a641` | No | No |  |
| `FUN_004cea80` | `—` | `0x4cea80` | `0x73a657` | No | No |  |
| `FUN_005e0170` | `—` | `0x5e0170` | `0x73a675` | No | No |  |
| `FUN_004b35a0` | `—` | `0x4b35a0` | `0x73a687` | No | No |  |
| `FUN_004ad960` | `—` | `0x4ad960` | `0x73a698` | No | No |  |
| `FUN_004ad420` | `—` | `0x4ad420` | `0x73a6a9` | No | No |  |
| `FUN_0056e210` | `—` | `0x56e210` | `0x73a6c5` | No | No |  |
| `FUN_00532010` | `—` | `0x532010` | `0x73a6d5` | No | No |  |
| `FUN_004b5ac0` | `—` | `0x4b5ac0` | `0x73a6e9` | No | No |  |
| `FUN_00743c60` | `—` | `0x743c60` | `0x73a6f1` | No | No |  |
| `FUN_004b3a60` | `—` | `0x4b3a60` | `0x73a74a` | No | No |  |
| `FUN_004b3fc0` | `—` | `0x4b3fc0` | `0x73a751` | No | No |  |
| `FUN_004d68b0` | `—` | `0x4d68b0` | `0x73a769` | No | No |  |
| `FUN_004d3aa0` | `—` | `0x4d3aa0` | `0x73a783` | No | No |  |
| `FUN_004cea80` | `—` | `0x4cea80` | `0x73a7a4` | No | No |  |
| `FUN_004d4610` | `—` | `0x4d4610` | `0x73a7cd` | No | No |  |
| `FUN_00681720` | `—` | `0x681720` | `0x73a807` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x73a814` | Yes | No |  |
| `FUN_00681720` | `—` | `0x681720` | `0x73a860` | No | No |  |
| `FUN_00681720` | `—` | `0x681720` | `0x73a872` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x73a87b` | Yes | No |  |
| `FUN_004ab420` | `—` | `0x4ab420` | `0x73a895` | No | No |  |
| `FUN_004ad960` | `—` | `0x4ad960` | `0x73a8a3` | No | No |  |
| `FUN_004ad420` | `—` | `0x4ad420` | `0x73a8b4` | No | No |  |

## Reference Graph

**Incoming:** 11 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x567b5b` | FUN_00567750 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x73ba50` | FUN_0073b550 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x607fbe` | FUN_00607e30 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x608217` | FUN_00607e30 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x60a943` | FUN_0060a8d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x61cd40` | FUN_0061cba0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x73a0c5` | FUN_00739e60 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x60508b` | FUN_00604500 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x73b074` | FUN_0073af18 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x736306` | FUN_007360d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5659d1` | FUN_00565800 | — | UNCONDITIONAL_CALL | Yes | Yes |
