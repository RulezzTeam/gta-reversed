# Function: `FUN_014aba3c`

| Property | Value |
| -------- | ----- |
| **Address** | `0x14aba3c` |
| **Signature** | `undefined FUN_014aba3c(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.data` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x14aba3c\n0x14aba4f"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x14aba3c | 0x14aba4f | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x4, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_014aba3c["FUN_014aba3c"]
    FUN_014aa29c_caller["FUN_014aa29c"]
    FUN_014aa29c_caller --> FUN_014aba3c
    FUN_014aba0c_caller["FUN_014aba0c"]
    FUN_014aba0c_caller --> FUN_014aba3c
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_014aa29c` | `—` | `0x14aa29c` |
| `FUN_014aba0c` | `—` | `0x14aba0c` |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x14aa35c` | FUN_014aa29c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x14aa3c5` | FUN_014aa29c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x14aa3eb` | FUN_014aa29c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x14aba16` | FUN_014aba0c | — | UNCONDITIONAL_CALL | Yes | Yes |
