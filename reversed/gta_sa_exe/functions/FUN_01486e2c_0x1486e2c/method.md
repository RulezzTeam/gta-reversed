# Function: `FUN_01486e2c`

| Property | Value |
| -------- | ----- |
| **Address** | `0x1486e2c` |
| **Signature** | `undefined FUN_01486e2c(void)` |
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
    BB0["Block 0\n0x1486e2c\n0x1486e4c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x1486e2c | 0x1486e4c | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |
| `uVar1` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x4, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_01486e2c["FUN_01486e2c"]
    FUN_014865ac_caller["FUN_014865ac"]
    FUN_014865ac_caller --> FUN_01486e2c
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_014865ac` | `—` | `0x14865ac` |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x1486740` | FUN_014865ac | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x14868e1` | FUN_014865ac | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1486cff` | FUN_014865ac | — | UNCONDITIONAL_CALL | Yes | Yes |
