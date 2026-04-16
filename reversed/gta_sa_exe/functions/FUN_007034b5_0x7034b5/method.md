# Function: `FUN_007034b5`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7034b5` |
| **Signature** | `undefined FUN_007034b5(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x7034b5\n0x7034b7"]
    BB1["Block 1\n0x7034b9\n0x7034c9"]
    BB2["Block 2\n0x7034cf\n0x7034cf"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7034b5 | 0x7034b7 | 0 | 2 |
| 1 | 0x7034b9 | 0x7034c9 | 1 | 1 |
| 2 | 0x7034cf | 0x7034cf | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_AL` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_007034b5["FUN_007034b5"]
    thunk_FUN_007034b5_caller["thunk_FUN_007034b5"]
    thunk_FUN_007034b5_caller --> FUN_007034b5
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `thunk_FUN_007034b5` | `—` | `0x401682` |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x401687` | thunk_FUN_007034b5 | — | UNCONDITIONAL_CALL | Yes | Yes |
