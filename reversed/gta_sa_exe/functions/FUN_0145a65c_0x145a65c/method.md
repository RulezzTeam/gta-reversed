# Function: `FUN_0145a65c`

| Property | Value |
| -------- | ----- |
| **Address** | `0x145a65c` |
| **Signature** | `undefined FUN_0145a65c(void)` |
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
    BB0["Block 0\n0x145a65c\n0x145a66c"]
    BB1["Block 1\n0x145a677\n0x145a68b"]
    BB2["Block 2\n0x145a66e\n0x145a675"]
    BB3["Block 3\n0x145a68e\n0x145a694"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x145a65c | 0x145a66c | 0 | 2 |
| 1 | 0x145a677 | 0x145a68b | 1 | 1 |
| 2 | 0x145a66e | 0x145a675 | 1 | 1 |
| 3 | 0x145a68e | 0x145a694 | 2 | 0 |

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
    FUN_0145a65c["FUN_0145a65c"]
    FUN_0145a9bc_caller["FUN_0145a9bc"]
    FUN_0145a9bc_caller --> FUN_0145a65c
    FUN_0145a56c_caller["FUN_0145a56c"]
    FUN_0145a56c_caller --> FUN_0145a65c
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0145a9bc` | `—` | `0x145a9bc` |
| `FUN_0145a56c` | `—` | `0x145a56c` |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x145a583` | FUN_0145a56c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x145a9ff` | FUN_0145a9bc | — | UNCONDITIONAL_CALL | Yes | Yes |
