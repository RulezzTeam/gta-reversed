# Function: `FUN_007f3560`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7f3560` |
| **Signature** | `undefined FUN_007f3560(void)` |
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
    BB0["Block 0\n0x7f3560\n0x7f3579"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7f3560 | 0x7f3579 | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x7400, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_007f3560["FUN_007f3560"]
    FUN_008046e0_caller["FUN_008046e0"]
    FUN_008046e0_caller --> FUN_007f3560
    FUN_00619c90_caller["FUN_00619c90"]
    FUN_00619c90_caller --> FUN_007f3560
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_008046e0` | `—` | `0x8046e0` |
| `FUN_00619c90` | `—` | `0x619c90` |

## Reference Graph

**Incoming:** 7 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x8047a2` | FUN_008046e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x8047c1` | FUN_008046e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x8047ec` | FUN_008046e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x80481a` | FUN_008046e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x80485c` | FUN_008046e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x80488a` | FUN_008046e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x619d4e` | FUN_00619c90 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xc97b24` | — | FUN_007f3560 | — | READ | Yes | Yes |
