# Function: `FUN_0072ddd0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x72ddd0` |
| **Signature** | `undefined FUN_0072ddd0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x72ddd0\n0x72ddda"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x72ddd0 | 0x72ddda | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_0072ddd0["FUN_0072ddd0"]
    FUN_00544c40_caller["FUN_00544c40"]
    FUN_00544c40_caller --> FUN_0072ddd0
    FUN_006b9250_caller["FUN_006b9250"]
    FUN_006b9250_caller --> FUN_0072ddd0
    FUN_004fbb10_caller["FUN_004fbb10"]
    FUN_004fbb10_caller --> FUN_0072ddd0
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00544c40` | `—` | `0x544c40` |
| `FUN_006b9250` | `—` | `0x6b9250` |
| `FUN_004fbb10` | `—` | `0x4fbb10` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x544ccd` | FUN_00544c40 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b9d34` | FUN_006b9250 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4fbfb8` | FUN_004fbb10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4fc5bb` | FUN_004fbb10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4fc65a` | FUN_004fbb10 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xc87ab8` | — | FUN_0072ddd0 | — | READ | Yes | Yes |
