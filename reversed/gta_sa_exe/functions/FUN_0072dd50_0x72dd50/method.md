# Function: `FUN_0072dd50`

| Property | Value |
| -------- | ----- |
| **Address** | `0x72dd50` |
| **Signature** | `undefined FUN_0072dd50(void)` |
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
    BB0["Block 0\n0x72dd50\n0x72dd5a"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x72dd50 | 0x72dd5a | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 1)' |

## Call Graph

```mermaid
flowchart LR
    FUN_0072dd50["FUN_0072dd50"]
    FUN_0062b490_caller["FUN_0062b490"]
    FUN_0062b490_caller --> FUN_0072dd50
    FUN_015612e0_caller["FUN_015612e0"]
    FUN_015612e0_caller --> FUN_0072dd50
    FUN_0068bdc0_caller["FUN_0068bdc0"]
    FUN_0068bdc0_caller --> FUN_0072dd50
    FUN_00571317_caller["FUN_00571317"]
    FUN_00571317_caller --> FUN_0072dd50
    FUN_0041da36_caller["FUN_0041da36"]
    FUN_0041da36_caller --> FUN_0072dd50
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0062b490` | `—` | `0x62b490` |
| `FUN_015612e0` | `—` | `0x15612e0` |
| `FUN_0068bdc0` | `—` | `0x68bdc0` |
| `FUN_00571317` | `—` | `0x571317` |
| `FUN_0041da36` | `—` | `0x41da36` |

## Reference Graph

**Incoming:** 9 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x62b562` | FUN_0062b490 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68bde8` | FUN_0068bdc0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68be0d` | FUN_0068bdc0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x62b333` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c7553` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x41f8a6` | FUN_0041da36 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x156138b` | FUN_015612e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x41ecf3` | FUN_0041da36 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x571734` | FUN_00571317 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xc87ab8` | — | FUN_0072dd50 | — | READ | Yes | Yes |
