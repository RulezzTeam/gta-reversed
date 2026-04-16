# Function: `FUN_005a1340`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5a1340` |
| **Signature** | `undefined FUN_005a1340(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 18 | **Edges:** 26

```mermaid
flowchart TD
    BB0["Block 0\n0x5a1340\n0x5a1363"]
    BB1["Block 1\n0x5a136a\n0x5a136a"]
    BB2["Block 2\n0x5a1365\n0x5a1368"]
    BB3["Block 3\n0x5a136d\n0x5a13c9"]
    BB4["Block 4\n0x5a13cf\n0x5a13d1"]
    BB5["Block 5\n0x5a144f\n0x5a1489"]
    BB6["Block 6\n0x5a13d3\n0x5a13d7"]
    BB7["Block 7\n0x5a13dd\n0x5a1434"]
    BB8["Block 8\n0x5a1436\n0x5a143b"]
    BB9["Block 9\n0x5a143d\n0x5a144d"]
    BB10["Block 10\n0x5a148e\n0x5a1498"]
    BB11["Block 11\n0x5a149e\n0x5a1504"]
    BB12["Block 12\n0x5a150b\n0x5a150b"]
    BB13["Block 13\n0x5a1506\n0x5a1509"]
    BB14["Block 14\n0x5a150e\n0x5a154d"]
    BB15["Block 15\n0x5a154f\n0x5a1551"]
    BB16["Block 16\n0x5a1556\n0x5a1565"]
    BB17["Block 17\n0x5a156a\n0x5a157f"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB5
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB10
    BB6 -->|"branch false"| BB10
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB9
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB17
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB14
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"fallthrough"| BB17
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5a1340 | 0x5a1363 | 0 | 2 |
| 1 | 0x5a136a | 0x5a136a | 1 | 1 |
| 2 | 0x5a1365 | 0x5a1368 | 1 | 1 |
| 3 | 0x5a136d | 0x5a13c9 | 2 | 2 |
| 4 | 0x5a13cf | 0x5a13d1 | 1 | 2 |
| 5 | 0x5a144f | 0x5a1489 | 2 | 1 |
| 6 | 0x5a13d3 | 0x5a13d7 | 1 | 2 |
| 7 | 0x5a13dd | 0x5a1434 | 1 | 2 |
| 8 | 0x5a1436 | 0x5a143b | 1 | 2 |
| 9 | 0x5a143d | 0x5a144d | 2 | 1 |
| 10 | 0x5a148e | 0x5a1498 | 4 | 2 |
| 11 | 0x5a149e | 0x5a1504 | 1 | 2 |
| 12 | 0x5a150b | 0x5a150b | 1 | 1 |
| 13 | 0x5a1506 | 0x5a1509 | 1 | 1 |
| 14 | 0x5a150e | 0x5a154d | 2 | 2 |
| 15 | 0x5a154f | 0x5a1551 | 1 | 1 |
| 16 | 0x5a1556 | 0x5a1565 | 2 | 1 |
| 17 | 0x5a156a | 0x5a157f | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `fStack_7c` | local | 16 |
| `fStack_88` | local | 5 |
| `fStack_8c` | local | 5 |
| `fStack_90` | local | 5 |
| `iStack_80` | local | 15 |
| `iStack_84` | local | 15 |
| `iVar5` | local | 2 |
| `in_ECX` | local | 1 |
| `pfVar3` | local | 1 |
| `pfVar4` | local | 3 |
| `piVar1` | local | 3 |
| `puStack_8` | local | 15 |
| `pvStack_c` | local | 16 |
| `uStack_4` | local | 16 |
| `uStack_64` | local | 6 |
| `uStack_68` | local | 6 |
| `uStack_6c` | local | 6 |
| `uStack_70` | local | 16 |
| `uStack_74` | local | 16 |
| `uStack_78` | local | 16 |
| `uVar2` | local | 2 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x56e210, 8) |
| call_arg | callee: (ram, 0x736a50, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x821b1e, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x821b1e, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x542800, 8) |
| call_arg | callee: (ram, 0x5a0d90, 8) |
| call_arg | callee: (ram, 0x59bcf0, 8) |
| call_arg | callee: (ram, 0x59c790, 8) |
| call_arg | callee: (ram, 0x4a96b0, 8) |
| call_arg | callee: (ram, 0x4aa3d0, 8) |
| call_arg | callee: (ram, 0x59acd0, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_005a1340["FUN_005a1340"]
    FUN_0059f2d0_caller["FUN_0059f2d0"]
    FUN_0059f2d0_caller --> FUN_005a1340
    FUN_0056e210_callee["FUN_0056e210"]
    FUN_005a1340 -->|"call"| FUN_0056e210_callee
    FUN_00736a50_callee["FUN_00736a50"]
    FUN_005a1340 -->|"call"| FUN_00736a50_callee
    _rand_callee["_rand"]
    FUN_005a1340 -->|"call"| _rand_callee
    _rand_callee["_rand"]
    FUN_005a1340 -->|"call"| _rand_callee
    None_callee[""]
    FUN_005a1340 --->|"indirect"| None_callee
    FUN_00542800_callee["FUN_00542800"]
    FUN_005a1340 -->|"call"| FUN_00542800_callee
    thunk_FUN_0040191e_callee["thunk_FUN_0040191e"]
    FUN_005a1340 -->|"call"| thunk_FUN_0040191e_callee
    FUN_0059bcf0_callee["FUN_0059bcf0"]
    FUN_005a1340 -->|"call"| FUN_0059bcf0_callee
    FUN_0059c790_callee["FUN_0059c790"]
    FUN_005a1340 -->|"call"| FUN_0059c790_callee
    thunk_FUN_0040183f_callee["thunk_FUN_0040183f"]
    FUN_005a1340 -->|"call"| thunk_FUN_0040183f_callee
    FUN_004aa3d0_callee["FUN_004aa3d0"]
    FUN_005a1340 -->|"call"| FUN_004aa3d0_callee
    FUN_0059acd0_callee["FUN_0059acd0"]
    FUN_005a1340 -->|"call"| FUN_0059acd0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0059f2d0` | `—` | `0x59f2d0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0056e210` | `—` | `0x56e210` | `0x5a13af` | No | No |  |
| `FUN_00736a50` | `—` | `0x736a50` | `0x5a13b9` | No | No |  |
| `_rand` | `—` | `0x821b1e` | `0x5a13e9` | No | No |  |
| `_rand` | `—` | `0x821b1e` | `0x5a140c` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x5a1443` | Yes | No |  |
| `FUN_00542800` | `—` | `0x542800` | `0x5a1448` | No | No |  |
| `thunk_FUN_0040191e` | `—` | `0x5a0d90` | `0x5a1489` | No | Yes | FUN_0040191e |
| `FUN_0059bcf0` | `—` | `0x59bcf0` | `0x5a14a6` | No | No |  |
| `FUN_0059c790` | `—` | `0x59c790` | `0x5a14e3` | No | No |  |
| `thunk_FUN_0040183f` | `—` | `0x4a96b0` | `0x5a1546` | No | Yes | FUN_0040183f |
| `FUN_004aa3d0` | `—` | `0x4aa3d0` | `0x5a1551` | No | No |  |
| `FUN_0059acd0` | `—` | `0x59acd0` | `0x5a1565` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x59f2f0` | FUN_0059f2d0 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffdff000` | — | FUN_005a1340 | — | READ | Yes | Yes |
