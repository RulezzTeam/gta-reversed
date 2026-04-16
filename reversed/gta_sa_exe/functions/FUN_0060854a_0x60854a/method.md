# Function: `FUN_0060854a`

| Property | Value |
| -------- | ----- |
| **Address** | `0x60854a` |
| **Signature** | `undefined FUN_0060854a(void)` |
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
    BB0["Block 0\n0x60854a\n0x60854b"]
    BB1["Block 1\n0x608550\n0x608555"]
    BB2["Block 2\n0x608557\n0x60855a"]
    BB3["Block 3\n0x60855c\n0x608561"]
    BB4["Block 4\n0x608571\n0x608572"]
    BB5["Block 5\n0x608563\n0x60856d"]
    BB6["Block 6\n0x608571\n0x608572"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB5
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB5
    BB3 -->|"branch false"| BB6
    BB3 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB1
    BB5 -->|"branch true"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x60854a | 0x60854b | 0 | 1 |
| 1 | 0x608550 | 0x608555 | 2 | 2 |
| 2 | 0x608557 | 0x60855a | 1 | 2 |
| 3 | 0x60855c | 0x608561 | 1 | 2 |
| 4 | 0x608571 | 0x608572 | 1 | 0 |
| 5 | 0x608563 | 0x60856d | 3 | 2 |
| 6 | 0x608571 | 0x608572 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 3 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)'] |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0060854a["FUN_0060854a"]
    FUN_004021d7_caller["FUN_004021d7"]
    FUN_004021d7_caller --> FUN_0060854a
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004021d7` | `—` | `0x4021d7` |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4021dc` | FUN_004021d7 | — | UNCONDITIONAL_CALL | Yes | Yes |
