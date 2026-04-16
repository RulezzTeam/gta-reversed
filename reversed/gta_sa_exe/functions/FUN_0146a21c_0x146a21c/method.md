# Function: `FUN_0146a21c`

| Property | Value |
| -------- | ----- |
| **Address** | `0x146a21c` |
| **Signature** | `undefined FUN_0146a21c(void)` |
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
    BB0["Block 0\n0x146a21c\n0x146a23a"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x146a21c | 0x146a23a | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0146a21c["FUN_0146a21c"]
    FUN_01467c24_caller["FUN_01467c24"]
    FUN_01467c24_caller --> FUN_0146a21c
    FUN_01467bcc_caller["FUN_01467bcc"]
    FUN_01467bcc_caller --> FUN_0146a21c
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_01467c24` | `—` | `0x1467c24` |
| `FUN_01467bcc` | `—` | `0x1467bcc` |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x1467bd1` | FUN_01467bcc | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1467c29` | FUN_01467c24 | — | UNCONDITIONAL_CALL | Yes | Yes |
