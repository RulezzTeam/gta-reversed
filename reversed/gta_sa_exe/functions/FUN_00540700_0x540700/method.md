# Function: `FUN_00540700`

| Property | Value |
| -------- | ----- |
| **Address** | `0x540700` |
| **Signature** | `undefined FUN_00540700(void)` |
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
    BB0["Block 0\n0x540700\n0x540708"]
    BB1["Block 1\n0x54070a\n0x540712"]
    BB2["Block 2\n0x540717\n0x54071f"]
    BB3["Block 3\n0x540714\n0x540716"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x540700 | 0x540708 | 0 | 2 |
| 1 | 0x54070a | 0x540712 | 1 | 2 |
| 2 | 0x540717 | 0x54071f | 1 | 0 |
| 3 | 0x540714 | 0x540716 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 1)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 1)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00540700["FUN_00540700"]
    FUN_00687530_caller["FUN_00687530"]
    FUN_00687530_caller --> FUN_00540700
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00687530` | `—` | `0x687530` |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x687928` | FUN_00687530 | — | UNCONDITIONAL_CALL | Yes | Yes |
