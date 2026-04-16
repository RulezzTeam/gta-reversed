# Function: `FUN_0053fc50`

| Property | Value |
| -------- | ----- |
| **Address** | `0x53fc50` |
| **Signature** | `undefined FUN_0053fc50(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x53fc50\n0x53fc58"]
    BB1["Block 1\n0x53fc5a\n0x53fc68"]
    BB2["Block 2\n0x53fc7f\n0x53fc83"]
    BB3["Block 3\n0x53fc6a\n0x53fc6d"]
    BB4["Block 4\n0x53fc6f\n0x53fc7e"]
    BB5["Block 5\n0x53fc84\n0x53fc87"]
    BB0 -->|"branch false"| BB5
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x53fc50 | 0x53fc58 | 0 | 2 |
| 1 | 0x53fc5a | 0x53fc68 | 1 | 2 |
| 2 | 0x53fc7f | 0x53fc83 | 1 | 0 |
| 3 | 0x53fc6a | 0x53fc6d | 1 | 2 |
| 4 | 0x53fc6f | 0x53fc7e | 1 | 0 |
| 5 | 0x53fc84 | 0x53fc87 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_EAX` | local | 3 |
| `in_ECX` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_0053fc50["FUN_0053fc50"]
    FUN_006b1880_caller["FUN_006b1880"]
    FUN_006b1880_caller --> FUN_0053fc50
    FUN_00729b7b_caller["FUN_00729b7b"]
    FUN_00729b7b_caller --> FUN_0053fc50
    FUN_006ae850_caller["FUN_006ae850"]
    FUN_006ae850_caller --> FUN_0053fc50
    FUN_006a07a0_caller["FUN_006a07a0"]
    FUN_006a07a0_caller --> FUN_0053fc50
    FUN_006d85f6_caller["FUN_006d85f6"]
    FUN_006d85f6_caller --> FUN_0053fc50
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_006b1880` | `—` | `0x6b1880` |
| `FUN_00729b7b` | `—` | `0x729b7b` |
| `FUN_006ae850` | `—` | `0x6ae850` |
| `FUN_006a07a0` | `—` | `0x6a07a0` |
| `FUN_006d85f6` | `—` | `0x6d85f6` |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6b307b` | FUN_006b1880 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6a0e53` | FUN_006a07a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6aeb8d` | FUN_006ae850 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x729d1d` | FUN_00729b7b | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6da367` | FUN_006d85f6 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6da38c` | FUN_006d85f6 | — | UNCONDITIONAL_CALL | Yes | Yes |
