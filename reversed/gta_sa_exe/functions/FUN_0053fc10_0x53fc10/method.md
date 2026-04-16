# Function: `FUN_0053fc10`

| Property | Value |
| -------- | ----- |
| **Address** | `0x53fc10` |
| **Signature** | `undefined FUN_0053fc10(void)` |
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
    BB0["Block 0\n0x53fc10\n0x53fc18"]
    BB1["Block 1\n0x53fc1a\n0x53fc28"]
    BB2["Block 2\n0x53fc3f\n0x53fc43"]
    BB3["Block 3\n0x53fc2a\n0x53fc2d"]
    BB4["Block 4\n0x53fc2f\n0x53fc3e"]
    BB5["Block 5\n0x53fc44\n0x53fc47"]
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
| 0 | 0x53fc10 | 0x53fc18 | 0 | 2 |
| 1 | 0x53fc1a | 0x53fc28 | 1 | 2 |
| 2 | 0x53fc3f | 0x53fc43 | 1 | 0 |
| 3 | 0x53fc2a | 0x53fc2d | 1 | 2 |
| 4 | 0x53fc2f | 0x53fc3e | 1 | 0 |
| 5 | 0x53fc44 | 0x53fc47 | 2 | 0 |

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
    FUN_0053fc10["FUN_0053fc10"]
    FUN_006b1880_caller["FUN_006b1880"]
    FUN_006b1880_caller --> FUN_0053fc10
    FUN_00729b7b_caller["FUN_00729b7b"]
    FUN_00729b7b_caller --> FUN_0053fc10
    FUN_006cb4f9_caller["FUN_006cb4f9"]
    FUN_006cb4f9_caller --> FUN_0053fc10
    FUN_006a1460_caller["FUN_006a1460"]
    FUN_006a1460_caller --> FUN_0053fc10
    FUN_006a40f0_caller["FUN_006a40f0"]
    FUN_006a40f0_caller --> FUN_0053fc10
    FUN_006ae850_caller["FUN_006ae850"]
    FUN_006ae850_caller --> FUN_0053fc10
    FUN_006a07a0_caller["FUN_006a07a0"]
    FUN_006a07a0_caller --> FUN_0053fc10
    FUN_006d85f6_caller["FUN_006d85f6"]
    FUN_006d85f6_caller --> FUN_0053fc10
    FUN_00557530_caller["FUN_00557530"]
    FUN_00557530_caller --> FUN_0053fc10
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_006b1880` | `—` | `0x6b1880` |
| `FUN_00729b7b` | `—` | `0x729b7b` |
| `FUN_006cb4f9` | `—` | `0x6cb4f9` |
| `FUN_006a1460` | `—` | `0x6a1460` |
| `FUN_006a40f0` | `—` | `0x6a40f0` |
| `FUN_006ae850` | `—` | `0x6ae850` |
| `FUN_006a07a0` | `—` | `0x6a07a0` |
| `FUN_006d85f6` | `—` | `0x6d85f6` |
| `FUN_00557530` | `—` | `0x557530` |

## Reference Graph

**Incoming:** 25 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x557b10` | FUN_00557530 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6a15d1` | FUN_006a1460 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6a165f` | FUN_006a1460 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6a169d` | FUN_006a1460 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6a16de` | FUN_006a1460 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6a1dbc` | FUN_006a1460 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6a1de4` | FUN_006a1460 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6a1e55` | FUN_006a1460 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b30a0` | FUN_006b1880 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6a0e70` | FUN_006a07a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6a4135` | FUN_006a40f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6a416c` | FUN_006a40f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6a419c` | FUN_006a40f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6a41dd` | FUN_006a40f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6a422f` | FUN_006a40f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6a426e` | FUN_006a40f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6aebbd` | FUN_006ae850 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x729d57` | FUN_00729b7b | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6cb50a` | FUN_006cb4f9 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6cb550` | FUN_006cb4f9 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6cb59b` | FUN_006cb4f9 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d8ba3` | FUN_006d85f6 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d8bc4` | FUN_006d85f6 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d9d1c` | FUN_006d85f6 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d9d3d` | FUN_006d85f6 | — | UNCONDITIONAL_CALL | Yes | Yes |
