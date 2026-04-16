# Function: `FUN_0148956c`

| Property | Value |
| -------- | ----- |
| **Address** | `0x148956c` |
| **Signature** | `undefined FUN_0148956c(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.data` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 8 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x148956c\n0x148957b"]
    BB1["Block 1\n0x148957d\n0x1489584"]
    BB2["Block 2\n0x148958f\n0x1489598"]
    BB3["Block 3\n0x148959c\n0x14895ad"]
    BB4["Block 4\n0x14895b3\n0x14895ba"]
    BB5["Block 5\n0x14895bc\n0x14895ce"]
    BB6["Block 6\n0x14895d5\n0x14895e2"]
    BB7["Block 7\n0x1489586\n0x148959a"]
    BB0 -->|"branch false"| BB4
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB7
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB7 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x148956c | 0x148957b | 0 | 2 |
| 1 | 0x148957d | 0x1489584 | 1 | 1 |
| 2 | 0x148958f | 0x1489598 | 2 | 2 |
| 3 | 0x148959c | 0x14895ad | 1 | 1 |
| 4 | 0x14895b3 | 0x14895ba | 2 | 2 |
| 5 | 0x14895bc | 0x14895ce | 1 | 1 |
| 6 | 0x14895d5 | 0x14895e2 | 2 | 0 |
| 7 | 0x1489586 | 0x148959a | 1 | 1 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iStack_8` | local | 3 |
| `in_ECX` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x148eb48, 8) |
| global_write | addr: (register, 0x4, 4) |
| call_arg | callee: (ram, 0x148eb48, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0148956c["FUN_0148956c"]
    FUN_014894ac_caller["FUN_014894ac"]
    FUN_014894ac_caller --> FUN_0148956c
    FUN_0148518c_caller["FUN_0148518c"]
    FUN_0148518c_caller --> FUN_0148956c
    _free_callee["_free"]
    FUN_0148956c -->|"call"| _free_callee
    _free_callee["_free"]
    FUN_0148956c -->|"call"| _free_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_014894ac` | `—` | `0x14894ac` |
| `FUN_0148518c` | `—` | `0x148518c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_free` | `—` | `0x148eb48` | `0x14895a2` | No | No |  |
| `_free` | `—` | `0x148eb48` | `0x14895c3` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x14851f3` | FUN_0148518c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x14894b6` | FUN_014894ac | — | UNCONDITIONAL_CALL | Yes | Yes |
