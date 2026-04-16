# Function: `FUN_012a7880`

| Property | Value |
| -------- | ----- |
| **Address** | `0x12a7880` |
| **Signature** | `undefined FUN_012a7880(void)` |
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
    BB0["Block 0\n0x12a7880\n0x12a7890"]
    BB1["Block 1\n0x12a789b\n0x12a78af"]
    BB2["Block 2\n0x12a7892\n0x12a7899"]
    BB3["Block 3\n0x12a78b2\n0x12a78b8"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x12a7880 | 0x12a7890 | 0 | 2 |
| 1 | 0x12a789b | 0x12a78af | 1 | 1 |
| 2 | 0x12a7892 | 0x12a7899 | 1 | 1 |
| 3 | 0x12a78b2 | 0x12a78b8 | 2 | 0 |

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
    FUN_012a7880["FUN_012a7880"]
    FUN_012a7560_caller["FUN_012a7560"]
    FUN_012a7560_caller --> FUN_012a7880
    FUN_012a7fe0_caller["FUN_012a7fe0"]
    FUN_012a7fe0_caller --> FUN_012a7880
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_012a7560` | `—` | `0x12a7560` |
| `FUN_012a7fe0` | `—` | `0x12a7fe0` |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x12a7577` | FUN_012a7560 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x12a8028` | FUN_012a7fe0 | — | UNCONDITIONAL_CALL | Yes | Yes |
