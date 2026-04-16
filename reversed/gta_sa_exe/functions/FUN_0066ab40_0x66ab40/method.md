# Function: `FUN_0066ab40`

| Property | Value |
| -------- | ----- |
| **Address** | `0x66ab40` |
| **Signature** | `undefined FUN_0066ab40(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 18 | **Edges:** 30

```mermaid
flowchart TD
    BB0["Block 0\n0x66ab40\n0x66ab61"]
    BB1["Block 1\n0x66ab63\n0x66ab6b"]
    BB2["Block 2\n0x66ab71\n0x66ab7a"]
    BB3["Block 3\n0x66ab80\n0x66ab87"]
    BB4["Block 4\n0x66ab8d\n0x66ab9a"]
    BB5["Block 5\n0x66aba0\n0x66abb2"]
    BB6["Block 6\n0x66abb8\n0x66abbd"]
    BB7["Block 7\n0x66abbf\n0x66abc9"]
    BB8["Block 8\n0x66abcf\n0x66abdc"]
    BB9["Block 9\n0x66abe2\n0x66abe7"]
    BB10["Block 10\n0x66abee\n0x66abee"]
    BB11["Block 11\n0x66abe9\n0x66abec"]
    BB12["Block 12\n0x66abf1\n0x66ac18"]
    BB13["Block 13\n0x66ac1e\n0x66ac4e"]
    BB14["Block 14\n0x66ac54\n0x66ac6e"]
    BB15["Block 15\n0x66ac70\n0x66ac70"]
    BB16["Block 16\n0x66ac73\n0x66acfa"]
    BB17["Block 17\n0x66acfe\n0x66ad04"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"branch false"| BB17
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB17
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB17
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB17
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB17
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB9
    BB7 -->|"branch false"| BB17
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB17
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB12
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB17
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB17
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"fallthrough"| BB17
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x66ab40 | 0x66ab61 | 0 | 2 |
| 1 | 0x66ab63 | 0x66ab6b | 1 | 2 |
| 2 | 0x66ab71 | 0x66ab7a | 2 | 2 |
| 3 | 0x66ab80 | 0x66ab87 | 1 | 2 |
| 4 | 0x66ab8d | 0x66ab9a | 1 | 2 |
| 5 | 0x66aba0 | 0x66abb2 | 1 | 2 |
| 6 | 0x66abb8 | 0x66abbd | 1 | 2 |
| 7 | 0x66abbf | 0x66abc9 | 1 | 2 |
| 8 | 0x66abcf | 0x66abdc | 1 | 2 |
| 9 | 0x66abe2 | 0x66abe7 | 2 | 2 |
| 10 | 0x66abee | 0x66abee | 1 | 1 |
| 11 | 0x66abe9 | 0x66abec | 1 | 1 |
| 12 | 0x66abf1 | 0x66ac18 | 2 | 2 |
| 13 | 0x66ac1e | 0x66ac4e | 1 | 2 |
| 14 | 0x66ac54 | 0x66ac6e | 1 | 2 |
| 15 | 0x66ac70 | 0x66ac70 | 1 | 1 |
| 16 | 0x66ac73 | 0x66acfa | 2 | 1 |
| 17 | 0x66acfe | 0x66ad04 | 10 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar1` | local | 1 |
| `fStack_10` | local | 12 |
| `fStack_14` | local | 12 |
| `fStack_18` | local | 12 |
| `fStack_4` | local | 2 |
| `fStack_8` | local | 2 |
| `fStack_c` | local | 2 |
| `fVar4` | local | 1 |
| `iVar2` | local | 9 |
| `iVar3` | local | 4 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x53fb70, 8) |
| call_arg | callee: (ram, 0x56e210, 8) |
| call_arg | callee: (ram, 0x534540, 8) |
| call_arg | callee: (ram, 0x6181d0, 8) |
| call_arg | callee: (ram, 0x681810, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x40fe60, 8) |
| call_arg | callee: (ram, 0x406da0, 8) |
| call_arg | callee: (ram, 0x59c910, 8) |
| call_arg | callee: (ram, 0x618970, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0066ab40["FUN_0066ab40"]
    FUN_0066ade0_caller["FUN_0066ade0"]
    FUN_0066ade0_caller --> FUN_0066ab40
    FUN_0053fb70_callee["FUN_0053fb70"]
    FUN_0066ab40 -->|"call"| FUN_0053fb70_callee
    FUN_0056e210_callee["FUN_0056e210"]
    FUN_0066ab40 -->|"call"| FUN_0056e210_callee
    FUN_00534540_callee["FUN_00534540"]
    FUN_0066ab40 -->|"call"| FUN_00534540_callee
    FUN_006181d0_callee["FUN_006181d0"]
    FUN_0066ab40 -->|"call"| FUN_006181d0_callee
    FUN_00681810_callee["FUN_00681810"]
    FUN_0066ab40 -->|"call"| FUN_00681810_callee
    None_callee[""]
    FUN_0066ab40 --->|"indirect"| None_callee
    None_callee[""]
    FUN_0066ab40 --->|"indirect"| None_callee
    FUN_0040fe60_callee["FUN_0040fe60"]
    FUN_0066ab40 -->|"call"| FUN_0040fe60_callee
    FUN_00406da0_callee["FUN_00406da0"]
    FUN_0066ab40 -->|"call"| FUN_00406da0_callee
    FUN_0059c910_callee["FUN_0059c910"]
    FUN_0066ab40 -->|"call"| FUN_0059c910_callee
    FUN_00618970_callee["FUN_00618970"]
    FUN_0066ab40 -->|"call"| FUN_00618970_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0066ade0` | `—` | `0x66ade0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0053fb70` | `—` | `0x53fb70` | `0x66ab4a` | No | No |  |
| `FUN_0056e210` | `—` | `0x56e210` | `0x66ab53` | No | No |  |
| `FUN_00534540` | `—` | `0x534540` | `0x66ab73` | No | No |  |
| `FUN_006181d0` | `—` | `0x6181d0` | `0x66ab93` | No | No |  |
| `FUN_00681810` | `—` | `0x681810` | `0x66abab` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x66abc1` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x66abd4` | Yes | No |  |
| `FUN_0040fe60` | `—` | `0x40fe60` | `0x66abfc` | No | No |  |
| `FUN_00406da0` | `—` | `0x406da0` | `0x66ac08` | No | No |  |
| `FUN_0059c910` | `—` | `0x59c910` | `0x66ac22` | No | No |  |
| `FUN_00618970` | `—` | `0x618970` | `0x66acf5` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x66adfe` | FUN_0066ade0 | — | UNCONDITIONAL_CALL | Yes | Yes |
