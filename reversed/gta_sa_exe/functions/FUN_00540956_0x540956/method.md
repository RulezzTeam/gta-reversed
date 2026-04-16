# Function: `FUN_00540956`

| Property | Value |
| -------- | ----- |
| **Address** | `0x540956` |
| **Signature** | `undefined FUN_00540956(void)` |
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
    BB0["Block 0\n0x540956\n0x54095a"]
    BB1["Block 1\n0x54095c\n0x540964"]
    BB2["Block 2\n0x54096f\n0x540977"]
    BB3["Block 3\n0x540966\n0x54096e"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x540956 | 0x54095a | 0 | 2 |
| 1 | 0x54095c | 0x540964 | 1 | 2 |
| 2 | 0x54096f | 0x540977 | 2 | 0 |
| 3 | 0x540966 | 0x54096e | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_AX` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 2)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 2)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00540956["FUN_00540956"]
    FUN_00407271_caller["FUN_00407271"]
    FUN_00407271_caller --> FUN_00540956
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00407271` | `—` | `0x407271` |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x407277` | FUN_00407271 | — | UNCONDITIONAL_CALL | Yes | Yes |
