# Function: `FUN_005e9850`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5e9850` |
| **Signature** | `undefined FUN_005e9850(void)` |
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
    BB0["Block 0\n0x5e9850\n0x5e9855"]
    BB1["Block 1\n0x5e9858\n0x5e986f"]
    BB2["Block 2\n0x5e9857\n0x5e9857"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5e9850 | 0x5e9855 | 0 | 2 |
| 1 | 0x5e9858 | 0x5e986f | 1 | 0 |
| 2 | 0x5e9857 | 0x5e9857 | 1 | 0 |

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
    FUN_005e9850["FUN_005e9850"]
    FUN_005ed750_caller["FUN_005ed750"]
    FUN_005ed750_caller --> FUN_005e9850
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005ed750` | `—` | `0x5ed750` |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5ed857` | FUN_005ed750 | — | UNCONDITIONAL_CALL | Yes | Yes |
