# Function: `FUN_0043dac0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x43dac0` |
| **Signature** | `undefined FUN_0043dac0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 20 | **Edges:** 29

```mermaid
flowchart TD
    BB0["Block 0\n0x43dac0\n0x43dad1"]
    BB1["Block 1\n0x43dad3\n0x43dad5"]
    BB2["Block 2\n0x43dc0d\n0x43dc0e"]
    BB3["Block 3\n0x43dadb\n0x43daf3"]
    BB4["Block 4\n0x43daf5\n0x43daf7"]
    BB5["Block 5\n0x43dafd\n0x43db01"]
    BB6["Block 6\n0x43db03\n0x43db0a"]
    BB7["Block 7\n0x43db10\n0x43db2b"]
    BB8["Block 8\n0x43db2d\n0x43db30"]
    BB9["Block 9\n0x43db32\n0x43db4c"]
    BB10["Block 10\n0x43dbcc\n0x43dbd0"]
    BB11["Block 11\n0x43dbd2\n0x43dbd8"]
    BB12["Block 12\n0x43dbde\n0x43dc07"]
    BB13["Block 13\n0x43db59\n0x43db60"]
    BB14["Block 14\n0x43db66\n0x43db6a"]
    BB15["Block 15\n0x43db6c\n0x43db72"]
    BB16["Block 16\n0x43db78\n0x43db92"]
    BB17["Block 17\n0x43db94\n0x43dba9"]
    BB18["Block 18\n0x43dbac\n0x43dbc7"]
    BB19["Block 19\n0x43dc0d\n0x43dc0e"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB19
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB10
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB7
    BB6 -->|"branch false"| BB11
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB13
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB13
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB13
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB19
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB18
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x43dac0 | 0x43dad1 | 0 | 2 |
| 1 | 0x43dad3 | 0x43dad5 | 1 | 2 |
| 2 | 0x43dc0d | 0x43dc0e | 1 | 0 |
| 3 | 0x43dadb | 0x43daf3 | 2 | 2 |
| 4 | 0x43daf5 | 0x43daf7 | 1 | 2 |
| 5 | 0x43dafd | 0x43db01 | 2 | 2 |
| 6 | 0x43db03 | 0x43db0a | 1 | 2 |
| 7 | 0x43db10 | 0x43db2b | 2 | 2 |
| 8 | 0x43db2d | 0x43db30 | 1 | 2 |
| 9 | 0x43db32 | 0x43db4c | 1 | 1 |
| 10 | 0x43dbcc | 0x43dbd0 | 1 | 2 |
| 11 | 0x43dbd2 | 0x43dbd8 | 2 | 1 |
| 12 | 0x43dbde | 0x43dc07 | 2 | 1 |
| 13 | 0x43db59 | 0x43db60 | 4 | 2 |
| 14 | 0x43db66 | 0x43db6a | 1 | 2 |
| 15 | 0x43db6c | 0x43db72 | 1 | 1 |
| 16 | 0x43db78 | 0x43db92 | 2 | 2 |
| 17 | 0x43db94 | 0x43dba9 | 1 | 1 |
| 18 | 0x43dbac | 0x43dbc7 | 2 | 0 |
| 19 | 0x43dc0d | 0x43dc0e | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 4 |
| `iVar2` | local | 2 |
| `uVar3` | local | 2 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x506ea0, 8) |
| call_arg | callee: (ram, 0x55c180, 8) |
| call_arg | callee: (ram, 0x56e210, 8) |
| call_arg | callee: (ram, 0x609f10, 8) |
| call_arg | callee: (ram, 0x43d7a0, 8) |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x43d7a0, 8) |
| return | ['(const, 0x0, 4)'] |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0043dac0["FUN_0043dac0"]
    FUN_0053bee0_caller["FUN_0053bee0"]
    FUN_0053bee0_caller --> FUN_0043dac0
    FUN_00506ea0_callee["FUN_00506ea0"]
    FUN_0043dac0 -->|"call"| FUN_00506ea0_callee
    FUN_0055c180_callee["FUN_0055c180"]
    FUN_0043dac0 -->|"call"| FUN_0055c180_callee
    FUN_0056e210_callee["FUN_0056e210"]
    FUN_0043dac0 -->|"call"| FUN_0056e210_callee
    FUN_00609f10_callee["FUN_00609f10"]
    FUN_0043dac0 -->|"call"| FUN_00609f10_callee
    FUN_0043d7a0_callee["FUN_0043d7a0"]
    FUN_0043dac0 -->|"call"| FUN_0043d7a0_callee
    FUN_0043d7a0_callee["FUN_0043d7a0"]
    FUN_0043dac0 -->|"call"| FUN_0043d7a0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0053bee0` | `—` | `0x53bee0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00506ea0` | `—` | `0x506ea0` | `0x43db40` | No | No |  |
| `FUN_0055c180` | `—` | `0x55c180` | `0x43db9e` | No | No |  |
| `FUN_0056e210` | `—` | `0x56e210` | `0x43dbb6` | No | No |  |
| `FUN_00609f10` | `—` | `0x609f10` | `0x43dbc0` | No | No |  |
| `FUN_0043d7a0` | `—` | `0x43d7a0` | `0x43dbc7` | No | No |  |
| `FUN_0043d7a0` | `—` | `0x43d7a0` | `0x43dbf5` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x53bfe7` | FUN_0053bee0 | — | UNCONDITIONAL_CALL | Yes | Yes |
