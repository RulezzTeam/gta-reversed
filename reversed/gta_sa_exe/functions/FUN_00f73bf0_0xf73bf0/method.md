# Function: `FUN_00f73bf0`

| Property | Value |
| -------- | ----- |
| **Address** | `0xf73bf0` |
| **Signature** | `undefined FUN_00f73bf0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0xf73bf0\n0xf73bf5"]
    BB1["Block 1\n0xf73c09\n0xf73c17"]
    BB2["Block 2\n0xf73bf7\n0xf73c05"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0xf73bf0 | 0xf73bf5 | 0 | 2 |
| 1 | 0xf73c09 | 0xf73c17 | 1 | 0 |
| 2 | 0xf73bf7 | 0xf73c05 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_CF` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)'] |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00f73bf0["FUN_00f73bf0"]
    FUN_011d3380_caller["FUN_011d3380"]
    FUN_011d3380_caller --> FUN_00f73bf0
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_011d3380` | `—` | `0x11d3380` |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x11d338a` | FUN_011d3380 | — | UNCONDITIONAL_CALL | Yes | Yes |
