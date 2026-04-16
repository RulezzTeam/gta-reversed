# Function: `FUN_01094180`

| Property | Value |
| -------- | ----- |
| **Address** | `0x1094180` |
| **Signature** | `undefined FUN_01094180(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 15 | **Edges:** 19

```mermaid
flowchart TD
    BB0["Block 0\n0x1094180\n0x10941b1"]
    BB1["Block 1\n0x10941fc\n0x109421f"]
    BB2["Block 2\n0x1094267\n0x1094282"]
    BB3["Block 3\n0x1094291\n0x1094291"]
    BB4["Block 4\n0x1094284\n0x109428f"]
    BB5["Block 5\n0x1094298\n0x10942a8"]
    BB6["Block 6\n0x1094221\n0x109423c"]
    BB7["Block 7\n0x109424b\n0x109424b"]
    BB8["Block 8\n0x109423e\n0x1094249"]
    BB9["Block 9\n0x1094252\n0x1094265"]
    BB10["Block 10\n0x10941b3\n0x10941ce"]
    BB11["Block 11\n0x10941dd\n0x10941dd"]
    BB12["Block 12\n0x10941d0\n0x10941db"]
    BB13["Block 13\n0x10941e4\n0x10941f7"]
    BB14["Block 14\n0x10942ab\n0x10942bb"]
    BB0 -->|"branch false"| BB10
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB6
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB5
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"fallthrough"| BB14
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB9
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"fallthrough"| BB14
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB13
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"fallthrough"| BB14
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x1094180 | 0x10941b1 | 0 | 2 |
| 1 | 0x10941fc | 0x109421f | 1 | 2 |
| 2 | 0x1094267 | 0x1094282 | 1 | 2 |
| 3 | 0x1094291 | 0x1094291 | 1 | 1 |
| 4 | 0x1094284 | 0x109428f | 1 | 1 |
| 5 | 0x1094298 | 0x10942a8 | 2 | 1 |
| 6 | 0x1094221 | 0x109423c | 1 | 2 |
| 7 | 0x109424b | 0x109424b | 1 | 1 |
| 8 | 0x109423e | 0x1094249 | 1 | 1 |
| 9 | 0x1094252 | 0x1094265 | 2 | 1 |
| 10 | 0x10941b3 | 0x10941ce | 1 | 2 |
| 11 | 0x10941dd | 0x10941dd | 1 | 1 |
| 12 | 0x10941d0 | 0x10941db | 1 | 1 |
| 13 | 0x10941e4 | 0x10941f7 | 2 | 1 |
| 14 | 0x10942ab | 0x10942bb | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 2 |
| `param_1` | param | 1 |
| `puStack_c` | local | 9 |
| `pvStack_10` | local | 13 |
| `pvVar2` | local | 3 |
| `uStack_14` | local | 4 |
| `uStack_38` | local | 3 |
| `uStack_3c` | local | 3 |
| `uStack_40` | local | 3 |
| `uStack_8` | local | 12 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | uint |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x1138a00, 8) |
| call_arg | callee: (ram, 0x115c14d, 8) |
| call_arg | callee: (ram, 0x1094590, 8) |
| call_arg | callee: (ram, 0x1097f90, 8) |
| call_arg | callee: (ram, 0x115c14d, 8) |
| call_arg | callee: (ram, 0x10942c0, 8) |
| call_arg | callee: (ram, 0x115c14d, 8) |
| call_arg | callee: (ram, 0x10946e0, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_01094180["FUN_01094180"]
    FUN_01138a00_callee["FUN_01138a00"]
    FUN_01094180 -->|"call"| FUN_01138a00_callee
    operator_new_callee["operator_new"]
    FUN_01094180 -->|"call"| operator_new_callee
    FUN_01094590_callee["FUN_01094590"]
    FUN_01094180 -->|"call"| FUN_01094590_callee
    FUN_01097f90_callee["FUN_01097f90"]
    FUN_01094180 -->|"call"| FUN_01097f90_callee
    operator_new_callee["operator_new"]
    FUN_01094180 -->|"call"| operator_new_callee
    FUN_010942c0_callee["FUN_010942c0"]
    FUN_01094180 -->|"call"| FUN_010942c0_callee
    operator_new_callee["operator_new"]
    FUN_01094180 -->|"call"| operator_new_callee
    FUN_010946e0_callee["FUN_010946e0"]
    FUN_01094180 -->|"call"| FUN_010946e0_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_01138a00` | `—` | `0x1138a00` | `0x10941a7` | No | No |  |
| `operator_new` | `—` | `0x115c14d` | `0x10941b8` | No | No |  |
| `FUN_01094590` | `—` | `0x1094590` | `0x10941d3` | No | No |  |
| `FUN_01097f90` | `—` | `0x1097f90` | `0x1094200` | No | No |  |
| `operator_new` | `—` | `0x115c14d` | `0x1094226` | No | No |  |
| `FUN_010942c0` | `—` | `0x10942c0` | `0x1094241` | No | No |  |
| `operator_new` | `—` | `0x115c14d` | `0x109426c` | No | No |  |
| `FUN_010946e0` | `—` | `0x10946e0` | `0x1094287` | No | No |  |
