# Function: `FUN_00542560`

| Property | Value |
| -------- | ----- |
| **Address** | `0x542560` |
| **Signature** | `undefined FUN_00542560(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 49 | **Edges:** 70

```mermaid
flowchart TD
    BB0["Block 0\n0x542560\n0x54256c"]
    BB1["Block 1\n0x54256e\n0x54257e"]
    BB2["Block 2\n0x54257f\n0x54262b"]
    BB3["Block 3\n0x54262b\n0x54262b"]
    BB4["Block 4\n0x542635\n0x54263f"]
    BB5["Block 5\n0x542645\n0x54264f"]
    BB6["Block 6\n0x542655\n0x542671"]
    BB7["Block 7\n0x542673\n0x542674"]
    BB8["Block 8\n0x54267e\n0x542681"]
    BB9["Block 9\n0x542676\n0x542677"]
    BB10["Block 10\n0x542679\n0x54267c"]
    BB11["Block 11\n0x542685\n0x54268b"]
    BB12["Block 12\n0x5426da\n0x5426e6"]
    BB13["Block 13\n0x5426ee\n0x5426ee"]
    BB14["Block 14\n0x5426e8\n0x5426ec"]
    BB15["Block 15\n0x5426f0\n0x542700"]
    BB16["Block 16\n0x542702\n0x542702"]
    BB17["Block 17\n0x542705\n0x542713"]
    BB18["Block 18\n0x54271f\n0x54271f"]
    BB19["Block 19\n0x542715\n0x54271d"]
    BB20["Block 20\n0x542721\n0x542739"]
    BB21["Block 21\n0x54273b\n0x54273b"]
    BB22["Block 22\n0x54273e\n0x54273e"]
    BB23["Block 23\n0x54268d\n0x542694"]
    BB24["Block 24\n0x542696\n0x542699"]
    BB25["Block 25\n0x54269b\n0x5426a0"]
    BB26["Block 26\n0x5426a2\n0x5426a5"]
    BB27["Block 27\n0x5426a8\n0x5426ad"]
    BB28["Block 28\n0x5426af\n0x5426b2"]
    BB29["Block 29\n0x5426b5\n0x5426c5"]
    BB30["Block 30\n0x5426c7\n0x5426c7"]
    BB31["Block 31\n0x5426ca\n0x5426d8"]
    BB32["Block 32\n0x542744\n0x542753"]
    BB33["Block 33\n0x542765\n0x54276c"]
    BB34["Block 34\n0x54277a\n0x54277a"]
    BB35["Block 35\n0x542780\n0x542787"]
    BB36["Block 36\n0x542789\n0x54278c"]
    BB37["Block 37\n0x54278e\n0x542793"]
    BB38["Block 38\n0x542795\n0x542798"]
    BB39["Block 39\n0x54279b\n0x5427a0"]
    BB40["Block 40\n0x5427a2\n0x5427a5"]
    BB41["Block 41\n0x5427a8\n0x5427c0"]
    BB42["Block 42\n0x5427c2\n0x5427c4"]
    BB43["Block 43\n0x5427ca\n0x5427cf"]
    BB44["Block 44\n0x5427d1\n0x5427d3"]
    BB45["Block 45\n0x5427d6\n0x5427da"]
    BB46["Block 46\n0x5427dc\n0x5427df"]
    BB47["Block 47\n0x5427e2\n0x5427ed"]
    BB48["Block 48\n0x5427ef\n0x5427f6"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB34
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB33
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB11
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB11
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB23
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB15
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB18
    BB18 -->|"fallthrough"| BB20
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB21
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"fallthrough"| BB32
    BB23 -->|"branch false"| BB25
    BB23 -->|"branch true"| BB24
    BB24 -->|"fallthrough"| BB25
    BB25 -->|"branch false"| BB27
    BB25 -->|"branch true"| BB26
    BB26 -->|"fallthrough"| BB27
    BB27 -->|"branch false"| BB29
    BB27 -->|"branch true"| BB28
    BB28 -->|"fallthrough"| BB29
    BB29 -->|"branch false"| BB31
    BB29 -->|"branch true"| BB30
    BB30 -->|"fallthrough"| BB31
    BB31 -->|"fallthrough"| BB32
    BB32 -->|"branch false"| BB33
    BB32 -->|"branch true"| BB6
    BB33 -->|"fallthrough"| BB3
    BB34 -->|"branch false"| BB48
    BB34 -->|"branch true"| BB35
    BB35 -->|"branch false"| BB37
    BB35 -->|"branch true"| BB36
    BB36 -->|"fallthrough"| BB37
    BB37 -->|"branch false"| BB39
    BB37 -->|"branch true"| BB38
    BB38 -->|"fallthrough"| BB39
    BB39 -->|"branch false"| BB41
    BB39 -->|"branch true"| BB40
    BB40 -->|"fallthrough"| BB41
    BB41 -->|"branch false"| BB43
    BB41 -->|"branch true"| BB42
    BB42 -->|"fallthrough"| BB43
    BB43 -->|"branch false"| BB45
    BB43 -->|"branch true"| BB44
    BB44 -->|"fallthrough"| BB45
    BB45 -->|"branch false"| BB47
    BB45 -->|"branch true"| BB46
    BB46 -->|"fallthrough"| BB47
    BB47 -->|"fallthrough"| BB34
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x542560 | 0x54256c | 0 | 2 |
| 1 | 0x54256e | 0x54257e | 1 | 0 |
| 2 | 0x54257f | 0x54262b | 1 | 1 |
| 3 | 0x54262b | 0x54262b | 2 | 2 |
| 4 | 0x542635 | 0x54263f | 1 | 2 |
| 5 | 0x542645 | 0x54264f | 1 | 1 |
| 6 | 0x542655 | 0x542671 | 2 | 2 |
| 7 | 0x542673 | 0x542674 | 1 | 2 |
| 8 | 0x54267e | 0x542681 | 1 | 1 |
| 9 | 0x542676 | 0x542677 | 1 | 2 |
| 10 | 0x542679 | 0x54267c | 1 | 1 |
| 11 | 0x542685 | 0x54268b | 4 | 2 |
| 12 | 0x5426da | 0x5426e6 | 1 | 2 |
| 13 | 0x5426ee | 0x5426ee | 1 | 1 |
| 14 | 0x5426e8 | 0x5426ec | 1 | 1 |
| 15 | 0x5426f0 | 0x542700 | 2 | 2 |
| 16 | 0x542702 | 0x542702 | 1 | 1 |
| 17 | 0x542705 | 0x542713 | 2 | 2 |
| 18 | 0x54271f | 0x54271f | 1 | 1 |
| 19 | 0x542715 | 0x54271d | 1 | 1 |
| 20 | 0x542721 | 0x542739 | 2 | 2 |
| 21 | 0x54273b | 0x54273b | 1 | 1 |
| 22 | 0x54273e | 0x54273e | 2 | 1 |
| 23 | 0x54268d | 0x542694 | 1 | 2 |
| 24 | 0x542696 | 0x542699 | 1 | 1 |
| 25 | 0x54269b | 0x5426a0 | 2 | 2 |
| 26 | 0x5426a2 | 0x5426a5 | 1 | 1 |
| 27 | 0x5426a8 | 0x5426ad | 2 | 2 |
| 28 | 0x5426af | 0x5426b2 | 1 | 1 |
| 29 | 0x5426b5 | 0x5426c5 | 2 | 2 |
| 30 | 0x5426c7 | 0x5426c7 | 1 | 1 |
| 31 | 0x5426ca | 0x5426d8 | 2 | 1 |
| 32 | 0x542744 | 0x542753 | 2 | 2 |
| 33 | 0x542765 | 0x54276c | 2 | 1 |
| 34 | 0x54277a | 0x54277a | 2 | 2 |
| 35 | 0x542780 | 0x542787 | 1 | 2 |
| 36 | 0x542789 | 0x54278c | 1 | 1 |
| 37 | 0x54278e | 0x542793 | 2 | 2 |
| 38 | 0x542795 | 0x542798 | 1 | 1 |
| 39 | 0x54279b | 0x5427a0 | 2 | 2 |
| 40 | 0x5427a2 | 0x5427a5 | 1 | 1 |
| 41 | 0x5427a8 | 0x5427c0 | 2 | 2 |
| 42 | 0x5427c2 | 0x5427c4 | 1 | 1 |
| 43 | 0x5427ca | 0x5427cf | 2 | 2 |
| 44 | 0x5427d1 | 0x5427d3 | 1 | 1 |
| 45 | 0x5427d6 | 0x5427da | 2 | 2 |
| 46 | 0x5427dc | 0x5427df | 1 | 1 |
| 47 | 0x5427e2 | 0x5427ed | 2 | 1 |
| 48 | 0x5427ef | 0x5427f6 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar2` | local | 1 |
| `fStack_10` | local | 8 |
| `fStack_14` | local | 1 |
| `fStack_8` | local | 4 |
| `fStack_c` | local | 6 |
| `iVar5` | local | 2 |
| `iVar7` | local | 2 |
| `in_ECX` | local | 1 |
| `piVar1` | local | 1 |
| `piVar11` | local | 3 |
| `piVar12` | local | 9 |
| `piVar6` | local | 1 |
| `puVar8` | local | 9 |
| `puVar9` | local | 4 |
| `uVar10` | local | 3 |
| `uVar3` | local | 1 |
| `uVar4` | local | 3 |
| `unaff_EBP` | local | 6 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x534ae0, 8) |
| call_arg | callee: (ram, 0x533020, 8) |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x8219f0, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x8219f0, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x8219f0, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x8219f0, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| global_write | addr: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (register, 0x1c, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (stack, 0xffffffffffffffd0, 4) |
| call_arg | callee: (ram, 0x5523c0, 8) |
| global_write | addr: (register, 0x0, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (register, 0x1c, 4) |
| call_arg | callee: (ram, 0x536dc0, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (register, 0x0, 4) |

## Call Graph

```mermaid
flowchart LR
    FUN_00542560["FUN_00542560"]
    FUN_0059ec40_caller["FUN_0059ec40"]
    FUN_0059ec40_caller --> FUN_00542560
    FUN_0045a610_caller["FUN_0045a610"]
    FUN_0045a610_caller --> FUN_00542560
    FUN_00717d30_caller["FUN_00717d30"]
    FUN_00717d30_caller --> FUN_00542560
    FUN_0054db10_caller["FUN_0054db10"]
    FUN_0054db10_caller --> FUN_00542560
    FUN_00534ae0_callee["FUN_00534ae0"]
    FUN_00542560 -->|"call"| FUN_00534ae0_callee
    FUN_00533020_callee["FUN_00533020"]
    FUN_00542560 -->|"call"| FUN_00533020_callee
    None_callee[""]
    FUN_00542560 --->|"indirect"| None_callee
    FUN_008219f0_callee["FUN_008219f0"]
    FUN_00542560 -->|"call"| FUN_008219f0_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_00542560 -->|"call"| FUN_00821b40_callee
    FUN_008219f0_callee["FUN_008219f0"]
    FUN_00542560 -->|"call"| FUN_008219f0_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_00542560 -->|"call"| FUN_00821b40_callee
    FUN_008219f0_callee["FUN_008219f0"]
    FUN_00542560 -->|"call"| FUN_008219f0_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_00542560 -->|"call"| FUN_00821b40_callee
    FUN_008219f0_callee["FUN_008219f0"]
    FUN_00542560 -->|"call"| FUN_008219f0_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_00542560 -->|"call"| FUN_00821b40_callee
    FUN_005523c0_callee["FUN_005523c0"]
    FUN_00542560 -->|"call"| FUN_005523c0_callee
    FUN_00536dc0_callee["FUN_00536dc0"]
    FUN_00542560 -->|"call"| FUN_00536dc0_callee
    FUN_005523d0_callee["FUN_005523d0"]
    FUN_00542560 -->|"call"| FUN_005523d0_callee
    FUN_00536dd0_callee["FUN_00536dd0"]
    FUN_00542560 -->|"call"| FUN_00536dd0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0059ec40` | `—` | `0x59ec40` |
| `FUN_0045a610` | `—` | `0x45a610` |
| `FUN_00717d30` | `—` | `0x717d30` |
| `FUN_0054db10` | `—` | `0x54db10` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00534ae0` | `—` | `0x534ae0` | `0x54256e` | No | No |  |
| `FUN_00533020` | `—` | `0x533020` | `0x542575` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x542596` | Yes | No |  |
| `FUN_008219f0` | `—` | `0x8219f0` | `0x5425af` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x5425b4` | No | No |  |
| `FUN_008219f0` | `—` | `0x8219f0` | `0x5425d2` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x5425d7` | No | No |  |
| `FUN_008219f0` | `—` | `0x8219f0` | `0x5425f1` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x5425f6` | No | No |  |
| `FUN_008219f0` | `—` | `0x8219f0` | `0x542612` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x54261a` | No | No |  |
| `FUN_005523c0` | `—` | `0x5523c0` | `0x5426dc` | No | No |  |
| `FUN_00536dc0` | `—` | `0x536dc0` | `0x542709` | No | No |  |
| `FUN_005523d0` | `—` | `0x5523d0` | `0x5427a9` | No | No |  |
| `FUN_00536dd0` | `—` | `0x536dd0` | `0x5427e3` | No | No |  |

## Reference Graph

**Incoming:** 11 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x54de33` | FUN_0054db10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x54dea5` | FUN_0054db10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x59ecbb` | FUN_0059ec40 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x54e386` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x54e647` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x54e883` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f98ee` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x45a87a` | FUN_0045a610 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x718148` | FUN_00717d30 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x71830c` | FUN_00717d30 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7184e5` | FUN_00717d30 | — | UNCONDITIONAL_CALL | Yes | Yes |
