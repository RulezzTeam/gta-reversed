# Function: `FUN_00667ad0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x667ad0` |
| **Signature** | `undefined FUN_00667ad0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 20 | **Edges:** 30

```mermaid
flowchart TD
    BB0["Block 0\n0x667ad0\n0x667af1"]
    BB1["Block 1\n0x667af7\n0x667afb"]
    BB2["Block 2\n0x667b01\n0x667b0e"]
    BB3["Block 3\n0x667b14\n0x667b26"]
    BB4["Block 4\n0x667b2c\n0x667b38"]
    BB5["Block 5\n0x667b3a\n0x667b42"]
    BB6["Block 6\n0x667b48\n0x667b4d"]
    BB7["Block 7\n0x667b4f\n0x667b59"]
    BB8["Block 8\n0x667c8d\n0x667c93"]
    BB9["Block 9\n0x667b5f\n0x667b6c"]
    BB10["Block 10\n0x667c8d\n0x667c93"]
    BB11["Block 11\n0x667b72\n0x667b77"]
    BB12["Block 12\n0x667b7e\n0x667b7e"]
    BB13["Block 13\n0x667b79\n0x667b7c"]
    BB14["Block 14\n0x667b81\n0x667ba7"]
    BB15["Block 15\n0x667bad\n0x667bdd"]
    BB16["Block 16\n0x667be3\n0x667bfd"]
    BB17["Block 17\n0x667bff\n0x667bff"]
    BB18["Block 18\n0x667c02\n0x667c89"]
    BB19["Block 19\n0x667c8d\n0x667c93"]
    BB0 -->|"branch false"| BB19
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB19
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB19
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB19
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB6
    BB5 -->|"branch false"| BB19
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB11
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB19
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB19
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB14
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB19
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB19
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"fallthrough"| BB19
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x667ad0 | 0x667af1 | 0 | 2 |
| 1 | 0x667af7 | 0x667afb | 1 | 2 |
| 2 | 0x667b01 | 0x667b0e | 1 | 2 |
| 3 | 0x667b14 | 0x667b26 | 1 | 2 |
| 4 | 0x667b2c | 0x667b38 | 1 | 2 |
| 5 | 0x667b3a | 0x667b42 | 1 | 2 |
| 6 | 0x667b48 | 0x667b4d | 2 | 2 |
| 7 | 0x667b4f | 0x667b59 | 1 | 2 |
| 8 | 0x667c8d | 0x667c93 | 1 | 0 |
| 9 | 0x667b5f | 0x667b6c | 1 | 2 |
| 10 | 0x667c8d | 0x667c93 | 1 | 0 |
| 11 | 0x667b72 | 0x667b77 | 2 | 2 |
| 12 | 0x667b7e | 0x667b7e | 1 | 1 |
| 13 | 0x667b79 | 0x667b7c | 1 | 1 |
| 14 | 0x667b81 | 0x667ba7 | 2 | 2 |
| 15 | 0x667bad | 0x667bdd | 1 | 2 |
| 16 | 0x667be3 | 0x667bfd | 1 | 2 |
| 17 | 0x667bff | 0x667bff | 1 | 1 |
| 18 | 0x667c02 | 0x667c89 | 2 | 1 |
| 19 | 0x667c8d | 0x667c93 | 8 | 0 |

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
| `iVar2` | local | 7 |
| `iVar3` | local | 6 |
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
| call_arg | callee: (ram, 0x534540, 8) |
| call_arg | callee: (ram, 0x6181d0, 8) |
| call_arg | callee: (ram, 0x681810, 8) |
| call_arg | callee: (ram, 0x56e210, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x40fe60, 8) |
| call_arg | callee: (ram, 0x406da0, 8) |
| call_arg | callee: (ram, 0x59c910, 8) |
| call_arg | callee: (ram, 0x618970, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |
| return | ['(const, 0x0, 4)'] |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00667ad0["FUN_00667ad0"]
    FUN_0053fb70_callee["FUN_0053fb70"]
    FUN_00667ad0 -->|"call"| FUN_0053fb70_callee
    FUN_00534540_callee["FUN_00534540"]
    FUN_00667ad0 -->|"call"| FUN_00534540_callee
    FUN_006181d0_callee["FUN_006181d0"]
    FUN_00667ad0 -->|"call"| FUN_006181d0_callee
    FUN_00681810_callee["FUN_00681810"]
    FUN_00667ad0 -->|"call"| FUN_00681810_callee
    FUN_0056e210_callee["FUN_0056e210"]
    FUN_00667ad0 -->|"call"| FUN_0056e210_callee
    None_callee[""]
    FUN_00667ad0 --->|"indirect"| None_callee
    None_callee[""]
    FUN_00667ad0 --->|"indirect"| None_callee
    FUN_0040fe60_callee["FUN_0040fe60"]
    FUN_00667ad0 -->|"call"| FUN_0040fe60_callee
    FUN_00406da0_callee["FUN_00406da0"]
    FUN_00667ad0 -->|"call"| FUN_00406da0_callee
    FUN_0059c910_callee["FUN_0059c910"]
    FUN_00667ad0 -->|"call"| FUN_0059c910_callee
    FUN_00618970_callee["FUN_00618970"]
    FUN_00667ad0 -->|"call"| FUN_00618970_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0053fb70` | `—` | `0x53fb70` | `0x667ada` | No | No |  |
| `FUN_00534540` | `—` | `0x534540` | `0x667aea` | No | No |  |
| `FUN_006181d0` | `—` | `0x6181d0` | `0x667b07` | No | No |  |
| `FUN_00681810` | `—` | `0x681810` | `0x667b1f` | No | No |  |
| `FUN_0056e210` | `—` | `0x56e210` | `0x667b2e` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x667b51` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x667b64` | Yes | No |  |
| `FUN_0040fe60` | `—` | `0x40fe60` | `0x667b8b` | No | No |  |
| `FUN_00406da0` | `—` | `0x406da0` | `0x667b97` | No | No |  |
| `FUN_0059c910` | `—` | `0x59c910` | `0x667bb1` | No | No |  |
| `FUN_00618970` | `—` | `0x618970` | `0x667c84` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x663603` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x66db47` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
