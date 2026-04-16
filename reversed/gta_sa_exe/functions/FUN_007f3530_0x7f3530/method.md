# Function: `FUN_007f3530`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7f3530` |
| **Signature** | `undefined FUN_007f3530(void)` |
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
    BB0["Block 0\n0x7f3530\n0x7f3549"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7f3530 | 0x7f3549 | 0 | 0 |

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
    FUN_007f3530["FUN_007f3530"]
    FUN_0057cd50_caller["FUN_0057cd50"]
    FUN_0057cd50_caller --> FUN_007f3530
    FUN_008046e0_caller["FUN_008046e0"]
    FUN_008046e0_caller --> FUN_007f3530
    FUN_00619c90_caller["FUN_00619c90"]
    FUN_00619c90_caller --> FUN_007f3530
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0057cd50` | `—` | `0x57cd50` |
| `FUN_008046e0` | `—` | `0x8046e0` |
| `FUN_00619c90` | `—` | `0x619c90` |

## Reference Graph

**Incoming:** 8 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x80479b` | FUN_008046e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x8047ae` | FUN_008046e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x8047e6` | FUN_008046e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x804814` | FUN_008046e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x804856` | FUN_008046e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x804884` | FUN_008046e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x619d47` | FUN_00619c90 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57cf04` | FUN_0057cd50 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xc97b24` | — | FUN_007f3530 | — | READ | Yes | Yes |
