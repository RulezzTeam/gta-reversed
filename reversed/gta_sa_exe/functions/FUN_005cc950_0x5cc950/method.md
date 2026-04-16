# Function: `FUN_005cc950`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5cc950` |
| **Signature** | `undefined FUN_005cc950(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 14 | **Edges:** 18

```mermaid
flowchart TD
    BB0["Block 0\n0x5cc950\n0x5cc979"]
    BB1["Block 1\n0x5cc97f\n0x5cc97f"]
    BB2["Block 2\n0x5cc981\n0x5cc98a"]
    BB3["Block 3\n0x5cc98c\n0x5cc99b"]
    BB4["Block 4\n0x5cc9a0\n0x5cc9a0"]
    BB5["Block 5\n0x5cc9a2\n0x5cc9a9"]
    BB6["Block 6\n0x5cc9af\n0x5cc9af"]
    BB7["Block 7\n0x5cc9b1\n0x5cc9bd"]
    BB8["Block 8\n0x5cc9c2\n0x5cc9c2"]
    BB9["Block 9\n0x5cc9c4\n0x5cc9c6"]
    BB10["Block 10\n0x5cc9c2\n0x5cc9c2"]
    BB11["Block 11\n0x5cc9af\n0x5cc9af"]
    BB12["Block 12\n0x5cc9a0\n0x5cc9a0"]
    BB13["Block 13\n0x5cc97f\n0x5cc97f"]
    BB0 -->|"fallthrough"| BB13
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB13
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB2
    BB3 -->|"fallthrough"| BB12
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB12
    BB5 -->|"fallthrough"| BB11
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB11
    BB7 -->|"fallthrough"| BB10
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB10
    BB11 -->|"fallthrough"| BB11
    BB12 -->|"fallthrough"| BB12
    BB13 -->|"fallthrough"| BB13
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5cc950 | 0x5cc979 | 0 | 1 |
| 1 | 0x5cc97f | 0x5cc97f | 2 | 2 |
| 2 | 0x5cc981 | 0x5cc98a | 2 | 2 |
| 3 | 0x5cc98c | 0x5cc99b | 1 | 1 |
| 4 | 0x5cc9a0 | 0x5cc9a0 | 2 | 2 |
| 5 | 0x5cc9a2 | 0x5cc9a9 | 1 | 1 |
| 6 | 0x5cc9af | 0x5cc9af | 2 | 2 |
| 7 | 0x5cc9b1 | 0x5cc9bd | 1 | 1 |
| 8 | 0x5cc9c2 | 0x5cc9c2 | 2 | 2 |
| 9 | 0x5cc9c4 | 0x5cc9c6 | 1 | 0 |
| 10 | 0x5cc9c2 | 0x5cc9c2 | 1 | 1 |
| 11 | 0x5cc9af | 0x5cc9af | 1 | 1 |
| 12 | 0x5cc9a0 | 0x5cc9a0 | 1 | 1 |
| 13 | 0x5cc97f | 0x5cc97f | 1 | 1 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar2` | local | 12 |
| `iVar3` | local | 3 |
| `in_EAX` | local | 1 |
| `puVar1` | local | 4 |
| `puVar4` | local | 12 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (register, 0x1c, 4) |
| global_write | addr: (unique, 0x6c00, 4) |
| global_write | addr: (register, 0x1c, 4) |
| global_write | addr: (register, 0x1c, 4) |
| global_write | addr: (register, 0x1c, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_005cc950["FUN_005cc950"]
    FUN_005cc9d0_caller["FUN_005cc9d0"]
    FUN_005cc9d0_caller --> FUN_005cc950
    None_callee[""]
    FUN_005cc950 --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005cc9d0` | `—` | `0x5cc9d0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x5cc95f` | Yes | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5cc9e4` | FUN_005cc9d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
