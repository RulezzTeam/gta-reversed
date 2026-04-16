# Function: `FUN_004aa8a7`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4aa8a7` |
| **Signature** | `undefined FUN_004aa8a7(void)` |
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
    BB0["Block 0\n0x4aa8a7\n0x4aa8a7"]
    BB1["Block 1\n0x4aa8a7\n0x4aa8a7"]
    BB2["Block 2\n0x4aa8a9\n0x4aa8b4"]
    BB3["Block 3\n0x4aa8a7\n0x4aa8a7"]
    BB0 -->|"fallthrough"| BB3
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4aa8a7 | 0x4aa8a7 | 0 | 1 |
| 1 | 0x4aa8a7 | 0x4aa8a7 | 2 | 2 |
| 2 | 0x4aa8a9 | 0x4aa8b4 | 1 | 0 |
| 3 | 0x4aa8a7 | 0x4aa8a7 | 1 | 1 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 3 |
| `unaff_EBX` | local | 1 |
| `unaff_EDI` | local | 3 |
| `unaff_ESI` | local | 3 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x1c, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_004aa8a7["FUN_004aa8a7"]
    FUN_004076b1_caller["FUN_004076b1"]
    FUN_004076b1_caller --> FUN_004aa8a7
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004076b1` | `—` | `0x4076b1` |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4076b6` | FUN_004076b1 | — | UNCONDITIONAL_CALL | Yes | Yes |
