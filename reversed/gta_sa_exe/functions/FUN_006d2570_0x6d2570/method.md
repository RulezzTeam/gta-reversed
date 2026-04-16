# Function: `FUN_006d2570`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6d2570` |
| **Signature** | `undefined FUN_006d2570(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x6d2570\n0x6d2581"]
    BB1["Block 1\n0x6d25bd\n0x6d25c6"]
    BB2["Block 2\n0x6d2583\n0x6d2585"]
    BB3["Block 3\n0x6d2587\n0x6d2591"]
    BB4["Block 4\n0x6d2593\n0x6d25ac"]
    BB5["Block 5\n0x6d25ae\n0x6d25af"]
    BB6["Block 6\n0x6d25b4\n0x6d25bc"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB6
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB6
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6d2570 | 0x6d2581 | 0 | 2 |
| 1 | 0x6d25bd | 0x6d25c6 | 1 | 0 |
| 2 | 0x6d2583 | 0x6d2585 | 1 | 2 |
| 3 | 0x6d2587 | 0x6d2591 | 1 | 2 |
| 4 | 0x6d2593 | 0x6d25ac | 1 | 2 |
| 5 | 0x6d25ae | 0x6d25af | 1 | 1 |
| 6 | 0x6d25b4 | 0x6d25bc | 4 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x571b70, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| return | ['(const, 0x0, 4)'] |
| global_write | addr: (unique, 0x6800, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_006d2570["FUN_006d2570"]
    FUN_006b9250_caller["FUN_006b9250"]
    FUN_006b9250_caller --> FUN_006d2570
    FUN_00571b70_callee["FUN_00571b70"]
    FUN_006d2570 -->|"call"| FUN_00571b70_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_006b9250` | `—` | `0x6b9250` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00571b70` | `—` | `0x571b70` | `0x6d25af` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6b92ee` | FUN_006b9250 | — | UNCONDITIONAL_CALL | Yes | Yes |
