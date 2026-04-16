# Function: `FUN_01140fa0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x1140fa0` |
| **Signature** | `undefined FUN_01140fa0(void)` |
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
    BB0["Block 0\n0x1140fa0\n0x1140fb0"]
    BB1["Block 1\n0x1140fbb\n0x1140fca"]
    BB2["Block 2\n0x1140fb2\n0x1140fb9"]
    BB3["Block 3\n0x1140fcd\n0x1140fd3"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x1140fa0 | 0x1140fb0 | 0 | 2 |
| 1 | 0x1140fbb | 0x1140fca | 1 | 1 |
| 2 | 0x1140fb2 | 0x1140fb9 | 1 | 1 |
| 3 | 0x1140fcd | 0x1140fd3 | 2 | 0 |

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
    FUN_01140fa0["FUN_01140fa0"]
    FUN_010974a0_caller["FUN_010974a0"]
    FUN_010974a0_caller --> FUN_01140fa0
    FUN_01140f10_caller["FUN_01140f10"]
    FUN_01140f10_caller --> FUN_01140fa0
    FUN_01097810_caller["FUN_01097810"]
    FUN_01097810_caller --> FUN_01140fa0
    FUN_012a7770_caller["FUN_012a7770"]
    FUN_012a7770_caller --> FUN_01140fa0
    FUN_012a8900_caller["FUN_012a8900"]
    FUN_012a8900_caller --> FUN_01140fa0
    FUN_011411b0_caller["FUN_011411b0"]
    FUN_011411b0_caller --> FUN_01140fa0
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_010974a0` | `—` | `0x10974a0` |
| `FUN_01140f10` | `—` | `0x1140f10` |
| `FUN_01097810` | `—` | `0x1097810` |
| `FUN_012a7770` | `—` | `0x12a7770` |
| `FUN_012a8900` | `—` | `0x12a8900` |
| `FUN_011411b0` | `—` | `0x11411b0` |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x10974b7` | FUN_010974a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1097846` | FUN_01097810 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1140f27` | FUN_01140f10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x11411eb` | FUN_011411b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x12a7787` | FUN_012a7770 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x12a8936` | FUN_012a8900 | — | UNCONDITIONAL_CALL | Yes | Yes |
