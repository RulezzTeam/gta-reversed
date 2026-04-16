# Function: `FUN_004f3330`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4f3330` |
| **Signature** | `undefined FUN_004f3330(void)` |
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
    BB0["Block 0\n0x4f3330\n0x4f3335"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4f3330 | 0x4f3335 | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 1)' |

## Call Graph

```mermaid
flowchart LR
    FUN_004f3330["FUN_004f3330"]
    FUN_004eb9a0_caller["FUN_004eb9a0"]
    FUN_004eb9a0_caller --> FUN_004f3330
    FUN_005b9390_caller["FUN_005b9390"]
    FUN_005b9390_caller --> FUN_004f3330
    FUN_004ea930_caller["FUN_004ea930"]
    FUN_004ea930_caller --> FUN_004f3330
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004eb9a0` | `—` | `0x4eb9a0` |
| `FUN_005b9390` | `—` | `0x5b9390` |
| `FUN_004ea930` | `—` | `0x4ea930` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4ebe07` | FUN_004eb9a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4ea958` | FUN_004ea930 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4ea973` | FUN_004ea930 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4ea9fd` | FUN_004ea930 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b9617` | FUN_005b9390 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xba67f8` | — | FUN_004f3330 | — | READ | Yes | Yes |
