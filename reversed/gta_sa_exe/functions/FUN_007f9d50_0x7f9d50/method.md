# Function: `FUN_007f9d50`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7f9d50` |
| **Signature** | `undefined FUN_007f9d50(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 17 | **Edges:** 23

```mermaid
flowchart TD
    BB0["Block 0\n0x7f9d50\n0x7f9d8a"]
    BB1["Block 1\n0x7f9d90\n0x7f9da8"]
    BB2["Block 2\n0x7f9daa\n0x7f9dba"]
    BB3["Block 3\n0x7f9dfb\n0x7f9e1a"]
    BB4["Block 4\n0x7f9e1f\n0x7f9e1f"]
    BB5["Block 5\n0x7f9e1f\n0x7f9e1f"]
    BB6["Block 6\n0x7f9dbc\n0x7f9dbc"]
    BB7["Block 7\n0x7f9dbe\n0x7f9dc6"]
    BB8["Block 8\n0x7f9dc8\n0x7f9ddf"]
    BB9["Block 9\n0x7f9de5\n0x7f9dee"]
    BB10["Block 10\n0x7f9df0\n0x7f9df9"]
    BB11["Block 11\n0x7f9e21\n0x7f9e49"]
    BB12["Block 12\n0x7f9e4c\n0x7f9e4c"]
    BB13["Block 13\n0x7f9e4e\n0x7f9e5d"]
    BB14["Block 14\n0x7f9e5f\n0x7f9e6f"]
    BB15["Block 15\n0x7f9e75\n0x7f9e7b"]
    BB16["Block 16\n0x7f9e4c\n0x7f9e4c"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB1
    BB2 -->|"branch false"| BB6
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB5
    BB4 -->|"branch false"| BB11
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB5
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB7
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"fallthrough"| BB16
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB16
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB15
    BB16 -->|"fallthrough"| BB16
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7f9d50 | 0x7f9d8a | 0 | 1 |
| 1 | 0x7f9d90 | 0x7f9da8 | 2 | 2 |
| 2 | 0x7f9daa | 0x7f9dba | 1 | 2 |
| 3 | 0x7f9dfb | 0x7f9e1a | 1 | 1 |
| 4 | 0x7f9e1f | 0x7f9e1f | 2 | 2 |
| 5 | 0x7f9e1f | 0x7f9e1f | 1 | 1 |
| 6 | 0x7f9dbc | 0x7f9dbc | 1 | 1 |
| 7 | 0x7f9dbe | 0x7f9dc6 | 2 | 2 |
| 8 | 0x7f9dc8 | 0x7f9ddf | 1 | 1 |
| 9 | 0x7f9de5 | 0x7f9dee | 2 | 2 |
| 10 | 0x7f9df0 | 0x7f9df9 | 1 | 1 |
| 11 | 0x7f9e21 | 0x7f9e49 | 2 | 1 |
| 12 | 0x7f9e4c | 0x7f9e4c | 2 | 2 |
| 13 | 0x7f9e4e | 0x7f9e5d | 1 | 2 |
| 14 | 0x7f9e5f | 0x7f9e6f | 1 | 1 |
| 15 | 0x7f9e75 | 0x7f9e7b | 2 | 0 |
| 16 | 0x7f9e4c | 0x7f9e4c | 1 | 1 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar2` | local | 10 |
| `puVar3` | local | 6 |
| `puVar4` | local | 3 |
| `uVar1` | local | 6 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x801e00, 8) |
| call_arg | callee: (ram, 0x801980, 8) |
| global_write | addr: (register, 0x1c, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (register, 0x1c, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_007f9d50["FUN_007f9d50"]
    FUN_00747db0_caller["FUN_00747db0"]
    FUN_00747db0_caller --> FUN_007f9d50
    FUN_007452b0_caller["FUN_007452b0"]
    FUN_007452b0_caller --> FUN_007f9d50
    FUN_0053d910_caller["FUN_0053d910"]
    FUN_0053d910_caller --> FUN_007f9d50
    FUN_00747180_caller["FUN_00747180"]
    FUN_00747180_caller --> FUN_007f9d50
    FUN_00747200_caller["FUN_00747200"]
    FUN_00747200_caller --> FUN_007f9d50
    None_callee[""]
    FUN_007f9d50 --->|"indirect"| None_callee
    FUN_00801e00_callee["FUN_00801e00"]
    FUN_007f9d50 -->|"call"| FUN_00801e00_callee
    FUN_00801980_callee["FUN_00801980"]
    FUN_007f9d50 -->|"call"| FUN_00801980_callee
    None_callee[""]
    FUN_007f9d50 --->|"indirect"| None_callee
    None_callee[""]
    FUN_007f9d50 --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00747db0` | `—` | `0x747db0` |
| `FUN_007452b0` | `—` | `0x7452b0` |
| `FUN_0053d910` | `—` | `0x53d910` |
| `FUN_00747180` | `—` | `0x747180` |
| `FUN_00747200` | `—` | `0x747200` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x7f9dd0` | Yes | No |  |
| `FUN_00801e00` | `—` | `0x801e00` | `0x7f9df1` | No | No |  |
| `FUN_00801980` | `—` | `0x801980` | `0x7f9e06` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x7f9e32` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x7f9e66` | Yes | No |  |

## Reference Graph

**Incoming:** 8 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x7471a5` | FUN_00747180 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x747248` | FUN_00747200 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x74727a` | FUN_00747200 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x747dfe` | FUN_00747db0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x747e31` | FUN_00747db0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x748089` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x53d91e` | FUN_0053d910 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7452b5` | FUN_007452b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
