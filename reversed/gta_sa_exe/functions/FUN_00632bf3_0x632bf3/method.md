# Function: `FUN_00632bf3`

| Property | Value |
| -------- | ----- |
| **Address** | `0x632bf3` |
| **Signature** | `undefined FUN_00632bf3(void)` |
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
    BB0["Block 0\n0x632bf3\n0x632bf3"]
    BB1["Block 1\n0x632bf8\n0x632bf8"]
    BB2["Block 2\n0x632bfa\n0x632bfe"]
    BB3["Block 3\n0x632bf8\n0x632bf8"]
    BB0 -->|"fallthrough"| BB3
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x632bf3 | 0x632bf3 | 0 | 1 |
| 1 | 0x632bf8 | 0x632bf8 | 2 | 2 |
| 2 | 0x632bfa | 0x632bfe | 1 | 0 |
| 3 | 0x632bf8 | 0x632bf8 | 1 | 1 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 3 |
| `in_EAX` | local | 1 |
| `unaff_EDI` | local | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x1c, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00632bf3["FUN_00632bf3"]
    FUN_004015da_caller["FUN_004015da"]
    FUN_004015da_caller --> FUN_00632bf3
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004015da` | `—` | `0x4015da` |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4015e0` | FUN_004015da | — | UNCONDITIONAL_CALL | Yes | Yes |
