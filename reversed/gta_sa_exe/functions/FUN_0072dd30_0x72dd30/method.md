# Function: `FUN_0072dd30`

| Property | Value |
| -------- | ----- |
| **Address** | `0x72dd30` |
| **Signature** | `undefined FUN_0072dd30(void)` |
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
    BB0["Block 0\n0x72dd30\n0x72dd39"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x72dd30 | 0x72dd39 | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 1)' |

## Call Graph

```mermaid
flowchart LR
    FUN_0072dd30["FUN_0072dd30"]
    FUN_0052913d_caller["FUN_0052913d"]
    FUN_0052913d_caller --> FUN_0072dd30
    FUN_0052b730_caller["FUN_0052b730"]
    FUN_0052b730_caller --> FUN_0072dd30
    FUN_00527fa0_caller["FUN_00527fa0"]
    FUN_00527fa0_caller --> FUN_0072dd30
    FUN_006b5a10_caller["FUN_006b5a10"]
    FUN_006b5a10_caller --> FUN_0072dd30
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0052913d` | `—` | `0x52913d` |
| `FUN_0052b730` | `—` | `0x52b730` |
| `FUN_00527fa0` | `—` | `0x527fa0` |
| `FUN_006b5a10` | `—` | `0x6b5a10` |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x52c55d` | FUN_0052b730 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5282a9` | FUN_00527fa0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x529163` | FUN_0052913d | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b5d4c` | FUN_006b5a10 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xc87ab8` | — | FUN_0072dd30 | — | READ | Yes | Yes |
