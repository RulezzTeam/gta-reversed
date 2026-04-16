# Function: `FUN_00561a40`

| Property | Value |
| -------- | ----- |
| **Address** | `0x561a40` |
| **Signature** | `undefined FUN_00561a40(void)` |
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
    BB0["Block 0\n0x561a40\n0x561a45"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x561a40 | 0x561a45 | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00561a40["FUN_00561a40"]
    FUN_004c8bd0_caller["FUN_004c8bd0"]
    FUN_004c8bd0_caller --> FUN_00561a40
    FUN_0053d0b0_caller["FUN_0053d0b0"]
    FUN_0053d0b0_caller --> FUN_00561a40
    FUN_007037c0_caller["FUN_007037c0"]
    FUN_007037c0_caller --> FUN_00561a40
    FUN_00748710_caller["FUN_00748710"]
    FUN_00748710_caller --> FUN_00561a40
    FUN_0053bee0_caller["FUN_0053bee0"]
    FUN_0053bee0_caller --> FUN_00561a40
    FUN_00730e60_caller["FUN_00730e60"]
    FUN_00730e60_caller --> FUN_00561a40
    FUN_0053e920_caller["FUN_0053e920"]
    FUN_0053e920_caller --> FUN_00561a40
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004c8bd0` | `—` | `0x4c8bd0` |
| `FUN_0053d0b0` | `—` | `0x53d0b0` |
| `FUN_007037c0` | `—` | `0x7037c0` |
| `FUN_00748710` | `—` | `0x748710` |
| `FUN_0053bee0` | `—` | `0x53bee0` |
| `FUN_00730e60` | `—` | `0x730e60` |
| `FUN_0053e920` | `—` | `0x53e920` |

## Reference Graph

**Incoming:** 13 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x730ea0` | FUN_00730e60 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x730f01` | FUN_00730e60 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x748d3a` | FUN_00748710 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c8c59` | FUN_004c8bd0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x53e928` | FUN_0053e920 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x53e937` | FUN_0053e920 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x53e956` | FUN_0053e920 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x53befc` | FUN_0053bee0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x53bf17` | FUN_0053bee0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x53c020` | FUN_0053bee0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x53c03f` | FUN_0053bee0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x53d3ef` | FUN_0053d0b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x703801` | FUN_007037c0 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xb7cb2c` | — | FUN_00561a40 | — | READ | Yes | Yes |
