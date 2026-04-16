# Function: `FUN_004d59e0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4d59e0` |
| **Signature** | `undefined FUN_004d59e0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x4d59e0\n0x4d59e5"]
    BB1["Block 1\n0x4d59e7\n0x4d59ec"]
    BB2["Block 2\n0x4d59f4\n0x4d59f6"]
    BB3["Block 3\n0x4d59ee\n0x4d59f3"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4d59e0 | 0x4d59e5 | 0 | 2 |
| 1 | 0x4d59e7 | 0x4d59ec | 1 | 2 |
| 2 | 0x4d59f4 | 0x4d59f6 | 2 | 0 |
| 3 | 0x4d59ee | 0x4d59f3 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_004d59e0["FUN_004d59e0"]
    FUN_00540250_caller["FUN_00540250"]
    FUN_00540250_caller --> FUN_004d59e0
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00540250` | `—` | `0x540250` |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x540310` | FUN_00540250 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x540474` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
