# Function: `FUN_00455470`

| Property | Value |
| -------- | ----- |
| **Address** | `0x455470` |
| **Signature** | `undefined FUN_00455470(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 10 | **Edges:** 14

```mermaid
flowchart TD
    BB0["Block 0\n0x455470\n0x455471"]
    BB1["Block 1\n0x455476\n0x45547b"]
    BB2["Block 2\n0x45547d\n0x455481"]
    BB3["Block 3\n0x455483\n0x455485"]
    BB4["Block 4\n0x455487\n0x455494"]
    BB5["Block 5\n0x455496\n0x45549a"]
    BB6["Block 6\n0x45549c\n0x45549c"]
    BB7["Block 7\n0x4554a2\n0x4554a2"]
    BB8["Block 8\n0x4554a6\n0x4554af"]
    BB9["Block 9\n0x4554b1\n0x4554b2"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB8
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB8
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB7
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x455470 | 0x455471 | 0 | 1 |
| 1 | 0x455476 | 0x45547b | 2 | 2 |
| 2 | 0x45547d | 0x455481 | 1 | 2 |
| 3 | 0x455483 | 0x455485 | 1 | 2 |
| 4 | 0x455487 | 0x455494 | 1 | 2 |
| 5 | 0x455496 | 0x45549a | 1 | 1 |
| 6 | 0x45549c | 0x45549c | 2 | 1 |
| 7 | 0x4554a2 | 0x4554a2 | 2 | 1 |
| 8 | 0x4554a6 | 0x4554af | 3 | 2 |
| 9 | 0x4554b1 | 0x4554b2 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 1 |
| `piVar2` | local | 3 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x563280, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (register, 0x18, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00455470["FUN_00455470"]
    FUN_00618f50_caller["FUN_00618f50"]
    FUN_00618f50_caller --> FUN_00455470
    FUN_00563280_callee["FUN_00563280"]
    FUN_00455470 -->|"call"| FUN_00563280_callee
    None_callee[""]
    FUN_00455470 --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00618f50` | `—` | `0x618f50` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00563280` | `—` | `0x563280` | `0x455488` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x45549a` | Yes | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x618f56` | FUN_00618f50 | — | UNCONDITIONAL_CALL | Yes | Yes |
