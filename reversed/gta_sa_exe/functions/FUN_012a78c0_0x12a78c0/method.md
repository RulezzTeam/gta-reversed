# Function: `FUN_012a78c0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x12a78c0` |
| **Signature** | `undefined FUN_012a78c0(void)` |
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
    BB0["Block 0\n0x12a78c0\n0x12a78d0"]
    BB1["Block 1\n0x12a78db\n0x12a78ef"]
    BB2["Block 2\n0x12a78d2\n0x12a78d9"]
    BB3["Block 3\n0x12a78f2\n0x12a78f8"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x12a78c0 | 0x12a78d0 | 0 | 2 |
| 1 | 0x12a78db | 0x12a78ef | 1 | 1 |
| 2 | 0x12a78d2 | 0x12a78d9 | 1 | 1 |
| 3 | 0x12a78f2 | 0x12a78f8 | 2 | 0 |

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
    FUN_012a78c0["FUN_012a78c0"]
    FUN_012a7900_caller["FUN_012a7900"]
    FUN_012a7900_caller --> FUN_012a78c0
    FUN_012a7560_caller["FUN_012a7560"]
    FUN_012a7560_caller --> FUN_012a78c0
    FUN_012a7fe0_caller["FUN_012a7fe0"]
    FUN_012a7fe0_caller --> FUN_012a78c0
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_012a7900` | `—` | `0x12a7900` |
| `FUN_012a7560` | `—` | `0x12a7560` |
| `FUN_012a7fe0` | `—` | `0x12a7fe0` |

## Reference Graph

**Incoming:** 7 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x12a756d` | FUN_012a7560 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x12a790c` | FUN_012a7900 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x12a803e` | FUN_012a7fe0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x12a8064` | FUN_012a7fe0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x12a80a6` | FUN_012a7fe0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x12a80b6` | FUN_012a7fe0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x12a8166` | FUN_012a7fe0 | — | UNCONDITIONAL_CALL | Yes | Yes |
