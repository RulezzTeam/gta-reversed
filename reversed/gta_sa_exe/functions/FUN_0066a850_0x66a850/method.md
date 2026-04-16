# Function: `FUN_0066a850`

| Property | Value |
| -------- | ----- |
| **Address** | `0x66a850` |
| **Signature** | `undefined FUN_0066a850(void)` |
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
    BB0["Block 0\n0x66a850\n0x66a871"]
    BB1["Block 1\n0x66a873\n0x66a87b"]
    BB2["Block 2\n0x66a881\n0x66a88a"]
    BB3["Block 3\n0x66a890\n0x66a897"]
    BB4["Block 4\n0x66a89d\n0x66a8aa"]
    BB5["Block 5\n0x66a8b0\n0x66a8c2"]
    BB6["Block 6\n0x66a8c8\n0x66a8cd"]
    BB7["Block 7\n0x66a8cf\n0x66a8d9"]
    BB8["Block 8\n0x66a8df\n0x66a8ec"]
    BB9["Block 9\n0x66a8f2\n0x66a8f7"]
    BB10["Block 10\n0x66a8fe\n0x66a8fe"]
    BB11["Block 11\n0x66a8f9\n0x66a8fc"]
    BB12["Block 12\n0x66a901\n0x66a928"]
    BB13["Block 13\n0x66a92e\n0x66a95e"]
    BB14["Block 14\n0x66a964\n0x66a97e"]
    BB15["Block 15\n0x66a980\n0x66a980"]
    BB16["Block 16\n0x66a983\n0x66aa0a"]
    BB17["Block 17\n0x66aa0e\n0x66aa14"]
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
| 0 | 0x66a850 | 0x66a871 | 0 | 2 |
| 1 | 0x66a873 | 0x66a87b | 1 | 2 |
| 2 | 0x66a881 | 0x66a88a | 2 | 2 |
| 3 | 0x66a890 | 0x66a897 | 1 | 2 |
| 4 | 0x66a89d | 0x66a8aa | 1 | 2 |
| 5 | 0x66a8b0 | 0x66a8c2 | 1 | 2 |
| 6 | 0x66a8c8 | 0x66a8cd | 1 | 2 |
| 7 | 0x66a8cf | 0x66a8d9 | 1 | 2 |
| 8 | 0x66a8df | 0x66a8ec | 1 | 2 |
| 9 | 0x66a8f2 | 0x66a8f7 | 2 | 2 |
| 10 | 0x66a8fe | 0x66a8fe | 1 | 1 |
| 11 | 0x66a8f9 | 0x66a8fc | 1 | 1 |
| 12 | 0x66a901 | 0x66a928 | 2 | 2 |
| 13 | 0x66a92e | 0x66a95e | 1 | 2 |
| 14 | 0x66a964 | 0x66a97e | 1 | 2 |
| 15 | 0x66a980 | 0x66a980 | 1 | 1 |
| 16 | 0x66a983 | 0x66aa0a | 2 | 1 |
| 17 | 0x66aa0e | 0x66aa14 | 10 | 0 |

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
    FUN_0066a850["FUN_0066a850"]
    FUN_0053fb70_callee["FUN_0053fb70"]
    FUN_0066a850 -->|"call"| FUN_0053fb70_callee
    FUN_0056e210_callee["FUN_0056e210"]
    FUN_0066a850 -->|"call"| FUN_0056e210_callee
    FUN_00534540_callee["FUN_00534540"]
    FUN_0066a850 -->|"call"| FUN_00534540_callee
    FUN_006181d0_callee["FUN_006181d0"]
    FUN_0066a850 -->|"call"| FUN_006181d0_callee
    FUN_00681810_callee["FUN_00681810"]
    FUN_0066a850 -->|"call"| FUN_00681810_callee
    None_callee[""]
    FUN_0066a850 --->|"indirect"| None_callee
    None_callee[""]
    FUN_0066a850 --->|"indirect"| None_callee
    FUN_0040fe60_callee["FUN_0040fe60"]
    FUN_0066a850 -->|"call"| FUN_0040fe60_callee
    FUN_00406da0_callee["FUN_00406da0"]
    FUN_0066a850 -->|"call"| FUN_00406da0_callee
    FUN_0059c910_callee["FUN_0059c910"]
    FUN_0066a850 -->|"call"| FUN_0059c910_callee
    FUN_00618970_callee["FUN_00618970"]
    FUN_0066a850 -->|"call"| FUN_00618970_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0053fb70` | `—` | `0x53fb70` | `0x66a85a` | No | No |  |
| `FUN_0056e210` | `—` | `0x56e210` | `0x66a863` | No | No |  |
| `FUN_00534540` | `—` | `0x534540` | `0x66a883` | No | No |  |
| `FUN_006181d0` | `—` | `0x6181d0` | `0x66a8a3` | No | No |  |
| `FUN_00681810` | `—` | `0x681810` | `0x66a8bb` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x66a8d1` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x66a8e4` | Yes | No |  |
| `FUN_0040fe60` | `—` | `0x40fe60` | `0x66a90c` | No | No |  |
| `FUN_00406da0` | `—` | `0x406da0` | `0x66a918` | No | No |  |
| `FUN_0059c910` | `—` | `0x59c910` | `0x66a932` | No | No |  |
| `FUN_00618970` | `—` | `0x618970` | `0x66aa05` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x672258` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
