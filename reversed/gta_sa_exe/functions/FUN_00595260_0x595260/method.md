# Function: `FUN_00595260`

| Property | Value |
| -------- | ----- |
| **Address** | `0x595260` |
| **Signature** | `undefined FUN_00595260(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x595260\n0x595260"]
    BB1["Block 1\n0x595260\n0x595264"]
    BB2["Block 2\n0x595266\n0x59526e"]
    BB3["Block 3\n0x59527f\n0x595282"]
    BB4["Block 4\n0x595270\n0x595277"]
    BB5["Block 5\n0x595279\n0x59527c"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB4
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB1
    BB4 -->|"branch true"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x595260 | 0x595260 | 0 | 1 |
| 1 | 0x595260 | 0x595264 | 2 | 2 |
| 2 | 0x595266 | 0x59526e | 1 | 2 |
| 3 | 0x59527f | 0x595282 | 1 | 0 |
| 4 | 0x595270 | 0x595277 | 2 | 2 |
| 5 | 0x595279 | 0x59527c | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 3 |
| `in_EDX` | local | 3 |
| `unaff_ESI` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00595260["FUN_00595260"]
    thunk_FUN_00595260_caller["thunk_FUN_00595260"]
    thunk_FUN_00595260_caller --> FUN_00595260
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `thunk_FUN_00595260` | `—` | `0x403c80` |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x595277` | FUN_00595260 | — | CONDITIONAL_JUMP | No | Yes |
| `0x403c82` | thunk_FUN_00595260 | — | UNCONDITIONAL_CALL | Yes | Yes |
