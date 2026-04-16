# Function: `FUN_006c20e0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6c20e0` |
| **Signature** | `undefined FUN_006c20e0(void)` |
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
    BB0["Block 0\n0x6c20e0\n0x6c20f7"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6c20e0 | 0x6c20f7 | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_006c20e0["FUN_006c20e0"]
    FUN_006a04e0_caller["FUN_006a04e0"]
    FUN_006a04e0_caller --> FUN_006c20e0
    FUN_006c4530_caller["FUN_006c4530"]
    FUN_006c4530_caller --> FUN_006c20e0
    FUN_006b0a97_caller["FUN_006b0a97"]
    FUN_006b0a97_caller --> FUN_006c20e0
    FUN_006cabb0_caller["FUN_006cabb0"]
    FUN_006cabb0_caller --> FUN_006c20e0
    FUN_006ce2b0_caller["FUN_006ce2b0"]
    FUN_006ce2b0_caller --> FUN_006c20e0
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_006a04e0` | `—` | `0x6a04e0` |
| `FUN_006c4530` | `—` | `0x6c4530` |
| `FUN_006b0a97` | `—` | `0x6b0a97` |
| `FUN_006cabb0` | `—` | `0x6cabb0` |
| `FUN_006ce2b0` | `—` | `0x6ce2b0` |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6b0ad8` | FUN_006b0a97 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6a04e3` | FUN_006a04e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c4539` | FUN_006c4530 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6cabbc` | FUN_006cabb0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ce2bc` | FUN_006ce2b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6a3466` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
