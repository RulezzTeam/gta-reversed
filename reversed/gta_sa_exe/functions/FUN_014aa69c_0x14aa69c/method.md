# Function: `FUN_014aa69c`

| Property | Value |
| -------- | ----- |
| **Address** | `0x14aa69c` |
| **Signature** | `undefined FUN_014aa69c(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.data` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x14aa69c\n0x14aa6ac"]
    BB1["Block 1\n0x14aa6b7\n0x14aa6c6"]
    BB2["Block 2\n0x14aa6ae\n0x14aa6b5"]
    BB3["Block 3\n0x14aa6c9\n0x14aa6cf"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x14aa69c | 0x14aa6ac | 0 | 2 |
| 1 | 0x14aa6b7 | 0x14aa6c6 | 1 | 1 |
| 2 | 0x14aa6ae | 0x14aa6b5 | 1 | 1 |
| 3 | 0x14aa6c9 | 0x14aa6cf | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |
| `uStack_c` | local | 3 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_014aa69c["FUN_014aa69c"]
    FUN_014aa52c_caller["FUN_014aa52c"]
    FUN_014aa52c_caller --> FUN_014aa69c
    FUN_014aa92c_caller["FUN_014aa92c"]
    FUN_014aa92c_caller --> FUN_014aa69c
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_014aa52c` | `—` | `0x14aa52c` |
| `FUN_014aa92c` | `—` | `0x14aa92c` |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x14aa543` | FUN_014aa52c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x14aa95c` | FUN_014aa92c | — | UNCONDITIONAL_CALL | Yes | Yes |
