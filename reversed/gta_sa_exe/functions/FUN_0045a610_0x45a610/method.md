# Function: `FUN_0045a610`

| Property | Value |
| -------- | ----- |
| **Address** | `0x45a610` |
| **Signature** | `undefined FUN_0045a610(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 46 | **Edges:** 71

```mermaid
flowchart TD
    BB0["Block 0\n0x45a610\n0x45a61c"]
    BB1["Block 1\n0x45a622\n0x45a626"]
    BB2["Block 2\n0x45a630\n0x45a638"]
    BB3["Block 3\n0x45a63e\n0x45a647"]
    BB4["Block 4\n0x45a64d\n0x45a654"]
    BB5["Block 5\n0x45a8d4\n0x45a8d5"]
    BB6["Block 6\n0x45a65a\n0x45a662"]
    BB7["Block 7\n0x45a668\n0x45a670"]
    BB8["Block 8\n0x45a672\n0x45a687"]
    BB9["Block 9\n0x45a689\n0x45a689"]
    BB10["Block 10\n0x45a68f\n0x45a6a7"]
    BB11["Block 11\n0x45a6a9\n0x45a6b3"]
    BB12["Block 12\n0x45a6b6\n0x45a6cc"]
    BB13["Block 13\n0x45a6ce\n0x45a6ce"]
    BB14["Block 14\n0x45a6d4\n0x45a6e8"]
    BB15["Block 15\n0x45a6ef\n0x45a70a"]
    BB16["Block 16\n0x45a70c\n0x45a70c"]
    BB17["Block 17\n0x45a712\n0x45a71e"]
    BB18["Block 18\n0x45a720\n0x45a72a"]
    BB19["Block 19\n0x45a730\n0x45a732"]
    BB20["Block 20\n0x45a734\n0x45a751"]
    BB21["Block 21\n0x45a753\n0x45a753"]
    BB22["Block 22\n0x45a759\n0x45a765"]
    BB23["Block 23\n0x45a767\n0x45a76d"]
    BB24["Block 24\n0x45a76f\n0x45a76f"]
    BB25["Block 25\n0x45a775\n0x45a781"]
    BB26["Block 26\n0x45a783\n0x45a785"]
    BB27["Block 27\n0x45a787\n0x45a7a4"]
    BB28["Block 28\n0x45a7a6\n0x45a7a6"]
    BB29["Block 29\n0x45a7ac\n0x45a7b8"]
    BB30["Block 30\n0x45a7ba\n0x45a7c5"]
    BB31["Block 31\n0x45a7f6\n0x45a811"]
    BB32["Block 32\n0x45a813\n0x45a813"]
    BB33["Block 33\n0x45a819\n0x45a82e"]
    BB34["Block 34\n0x45a830\n0x45a830"]
    BB35["Block 35\n0x45a836\n0x45a85f"]
    BB36["Block 36\n0x45a861\n0x45a861"]
    BB37["Block 37\n0x45a866\n0x45a8a3"]
    BB38["Block 38\n0x45a8aa\n0x45a8aa"]
    BB39["Block 39\n0x45a8a5\n0x45a8a8"]
    BB40["Block 40\n0x45a8ad\n0x45a8d2"]
    BB41["Block 41\n0x45a7c7\n0x45a7cf"]
    BB42["Block 42\n0x45a7e4\n0x45a7f1"]
    BB43["Block 43\n0x45a7d1\n0x45a7df"]
    BB44["Block 44\n0x45a8dd\n0x45a8e1"]
    BB45["Block 45\n0x45a8e7\n0x45a8ec"]
    BB0 -->|"branch false"| BB45
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB44
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB5
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB44
    BB6 -->|"branch false"| BB44
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB15
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"branch false"| BB23
    BB17 -->|"branch true"| BB18
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"branch false"| BB20
    BB19 -->|"branch true"| BB23
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB21
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"branch false"| BB23
    BB22 -->|"branch true"| BB19
    BB23 -->|"branch false"| BB25
    BB23 -->|"branch true"| BB24
    BB24 -->|"fallthrough"| BB25
    BB25 -->|"branch false"| BB30
    BB25 -->|"branch true"| BB26
    BB26 -->|"branch false"| BB27
    BB26 -->|"branch true"| BB30
    BB27 -->|"branch false"| BB29
    BB27 -->|"branch true"| BB28
    BB28 -->|"fallthrough"| BB29
    BB29 -->|"branch false"| BB30
    BB29 -->|"branch true"| BB26
    BB30 -->|"branch false"| BB41
    BB30 -->|"branch true"| BB31
    BB31 -->|"branch false"| BB33
    BB31 -->|"branch true"| BB32
    BB32 -->|"fallthrough"| BB33
    BB33 -->|"branch false"| BB35
    BB33 -->|"branch true"| BB34
    BB34 -->|"fallthrough"| BB35
    BB35 -->|"branch false"| BB37
    BB35 -->|"branch true"| BB36
    BB36 -->|"fallthrough"| BB37
    BB37 -->|"branch false"| BB39
    BB37 -->|"branch true"| BB38
    BB38 -->|"fallthrough"| BB40
    BB39 -->|"fallthrough"| BB40
    BB40 -->|"fallthrough"| BB44
    BB41 -->|"branch false"| BB43
    BB41 -->|"branch true"| BB42
    BB42 -->|"fallthrough"| BB44
    BB43 -->|"fallthrough"| BB44
    BB44 -->|"branch false"| BB45
    BB44 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x45a610 | 0x45a61c | 0 | 2 |
| 1 | 0x45a622 | 0x45a626 | 1 | 1 |
| 2 | 0x45a630 | 0x45a638 | 2 | 2 |
| 3 | 0x45a63e | 0x45a647 | 1 | 2 |
| 4 | 0x45a64d | 0x45a654 | 1 | 2 |
| 5 | 0x45a8d4 | 0x45a8d5 | 2 | 1 |
| 6 | 0x45a65a | 0x45a662 | 1 | 2 |
| 7 | 0x45a668 | 0x45a670 | 1 | 2 |
| 8 | 0x45a672 | 0x45a687 | 1 | 2 |
| 9 | 0x45a689 | 0x45a689 | 1 | 1 |
| 10 | 0x45a68f | 0x45a6a7 | 2 | 2 |
| 11 | 0x45a6a9 | 0x45a6b3 | 1 | 1 |
| 12 | 0x45a6b6 | 0x45a6cc | 2 | 2 |
| 13 | 0x45a6ce | 0x45a6ce | 1 | 1 |
| 14 | 0x45a6d4 | 0x45a6e8 | 2 | 1 |
| 15 | 0x45a6ef | 0x45a70a | 2 | 2 |
| 16 | 0x45a70c | 0x45a70c | 1 | 1 |
| 17 | 0x45a712 | 0x45a71e | 2 | 2 |
| 18 | 0x45a720 | 0x45a72a | 1 | 1 |
| 19 | 0x45a730 | 0x45a732 | 2 | 2 |
| 20 | 0x45a734 | 0x45a751 | 1 | 2 |
| 21 | 0x45a753 | 0x45a753 | 1 | 1 |
| 22 | 0x45a759 | 0x45a765 | 2 | 2 |
| 23 | 0x45a767 | 0x45a76d | 3 | 2 |
| 24 | 0x45a76f | 0x45a76f | 1 | 1 |
| 25 | 0x45a775 | 0x45a781 | 2 | 2 |
| 26 | 0x45a783 | 0x45a785 | 2 | 2 |
| 27 | 0x45a787 | 0x45a7a4 | 1 | 2 |
| 28 | 0x45a7a6 | 0x45a7a6 | 1 | 1 |
| 29 | 0x45a7ac | 0x45a7b8 | 2 | 2 |
| 30 | 0x45a7ba | 0x45a7c5 | 3 | 2 |
| 31 | 0x45a7f6 | 0x45a811 | 1 | 2 |
| 32 | 0x45a813 | 0x45a813 | 1 | 1 |
| 33 | 0x45a819 | 0x45a82e | 2 | 2 |
| 34 | 0x45a830 | 0x45a830 | 1 | 1 |
| 35 | 0x45a836 | 0x45a85f | 2 | 2 |
| 36 | 0x45a861 | 0x45a861 | 1 | 1 |
| 37 | 0x45a866 | 0x45a8a3 | 2 | 2 |
| 38 | 0x45a8aa | 0x45a8aa | 1 | 1 |
| 39 | 0x45a8a5 | 0x45a8a8 | 1 | 1 |
| 40 | 0x45a8ad | 0x45a8d2 | 2 | 1 |
| 41 | 0x45a7c7 | 0x45a7cf | 1 | 2 |
| 42 | 0x45a7e4 | 0x45a7f1 | 1 | 1 |
| 43 | 0x45a7d1 | 0x45a7df | 1 | 1 |
| 44 | 0x45a8dd | 0x45a8e1 | 6 | 2 |
| 45 | 0x45a8e7 | 0x45a8ec | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `fVar3` | local | 21 |
| `fVar4` | local | 3 |
| `iVar2` | local | 2 |
| `iVar6` | local | 3 |
| `piVar1` | local | 1 |
| `piVar7` | local | 7 |
| `piVar8` | local | 7 |
| `puVar5` | local | 3 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x821982, 8) |
| global_write | addr: (unique, 0x6f00, 4) |
| global_write | addr: (unique, 0x6f00, 4) |
| global_write | addr: (unique, 0x6f00, 4) |
| global_write | addr: (unique, 0x6f00, 4) |
| global_write | addr: (unique, 0x6f00, 4) |
| call_arg | callee: (ram, 0x45a280, 8) |
| call_arg | callee: (ram, 0x459a30, 8) |
| call_arg | callee: (ram, 0x459b30, 8) |
| call_arg | callee: (ram, 0x6f6cc0, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x542560, 8) |
| call_arg | callee: (ram, 0x446f90, 8) |
| call_arg | callee: (ram, 0x532b00, 8) |
| call_arg | callee: (ram, 0x6f6640, 8) |
| call_arg | callee: (ram, 0x459440, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0045a610["FUN_0045a610"]
    FUN_005684a0_caller["FUN_005684a0"]
    FUN_005684a0_caller --> FUN_0045a610
    FID_conflict__wprintf_callee["FID_conflict:_wprintf"]
    FUN_0045a610 -->|"call"| FID_conflict__wprintf_callee
    FUN_0045a280_callee["FUN_0045a280"]
    FUN_0045a610 -->|"call"| FUN_0045a280_callee
    FUN_00459a30_callee["FUN_00459a30"]
    FUN_0045a610 -->|"call"| FUN_00459a30_callee
    FUN_00459b30_callee["FUN_00459b30"]
    FUN_0045a610 -->|"call"| FUN_00459b30_callee
    FUN_006f6cc0_callee["FUN_006f6cc0"]
    FUN_0045a610 -->|"call"| FUN_006f6cc0_callee
    None_callee[""]
    FUN_0045a610 --->|"indirect"| None_callee
    FUN_00542560_callee["FUN_00542560"]
    FUN_0045a610 -->|"call"| FUN_00542560_callee
    thunk_FUN_01569bf0_callee["thunk_FUN_01569bf0"]
    FUN_0045a610 -->|"call"| thunk_FUN_01569bf0_callee
    FUN_00532b00_callee["FUN_00532b00"]
    FUN_0045a610 -->|"call"| FUN_00532b00_callee
    FUN_006f6640_callee["FUN_006f6640"]
    FUN_0045a610 -->|"call"| FUN_006f6640_callee
    FUN_00459440_callee["FUN_00459440"]
    FUN_0045a610 -->|"call"| FUN_00459440_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005684a0` | `—` | `0x5684a0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FID_conflict:_wprintf` | `—` | `0x821982` | `0x45a6ae` | No | No |  |
| `FUN_0045a280` | `—` | `0x45a280` | `0x45a7ec` | No | No |  |
| `FUN_00459a30` | `—` | `0x459a30` | `0x45a800` | No | No |  |
| `FUN_00459b30` | `—` | `0x459b30` | `0x45a847` | No | No |  |
| `FUN_006f6cc0` | `—` | `0x6f6cc0` | `0x45a861` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x45a870` | Yes | No |  |
| `FUN_00542560` | `—` | `0x542560` | `0x45a87a` | No | No |  |
| `thunk_FUN_01569bf0` | `—` | `0x446f90` | `0x45a886` | No | Yes | FUN_01569bf0 |
| `FUN_00532b00` | `—` | `0x532b00` | `0x45a892` | No | No |  |
| `FUN_006f6640` | `—` | `0x6f6640` | `0x45a8ca` | No | No |  |
| `FUN_00459440` | `—` | `0x459440` | `0x45a8d5` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5689de` | FUN_005684a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
