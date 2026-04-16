# Function: `FUN_01485cec`

| Property | Value |
| -------- | ----- |
| **Address** | `0x1485cec` |
| **Signature** | `undefined FUN_01485cec(void)` |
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
    BB0["Block 0\n0x1485cec\n0x1485cfb"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x1485cec | 0x1485cfb | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_01485cec["FUN_01485cec"]
    FUN_0148603c_caller["FUN_0148603c"]
    FUN_0148603c_caller --> FUN_01485cec
    FUN_014870ac_caller["FUN_014870ac"]
    FUN_014870ac_caller --> FUN_01485cec
    FUN_01485b2c_caller["FUN_01485b2c"]
    FUN_01485b2c_caller --> FUN_01485cec
    FUN_01485dfc_caller["FUN_01485dfc"]
    FUN_01485dfc_caller --> FUN_01485cec
    FUN_014865ac_caller["FUN_014865ac"]
    FUN_014865ac_caller --> FUN_01485cec
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0148603c` | `—` | `0x148603c` |
| `FUN_014870ac` | `—` | `0x14870ac` |
| `FUN_01485b2c` | `—` | `0x1485b2c` |
| `FUN_01485dfc` | `—` | `0x1485dfc` |
| `FUN_014865ac` | `—` | `0x14865ac` |

## Reference Graph

**Incoming:** 12 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x1485bd8` | FUN_01485b2c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1485c1c` | FUN_01485b2c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1485e21` | FUN_01485dfc | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1485ec4` | FUN_01485dfc | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1485f1e` | FUN_01485dfc | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1485f9b` | FUN_01485dfc | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1486151` | FUN_0148603c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x14861b9` | FUN_0148603c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x14866d5` | FUN_014865ac | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x148686e` | FUN_014865ac | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1486a1b` | FUN_014865ac | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1487134` | FUN_014870ac | — | UNCONDITIONAL_CALL | Yes | Yes |
