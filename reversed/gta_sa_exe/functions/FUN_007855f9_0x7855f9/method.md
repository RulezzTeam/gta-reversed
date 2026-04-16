# Function: `FUN_007855f9`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7855f9` |
| **Signature** | `undefined FUN_007855f9(void)` |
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
    BB0["Block 0\n0x7855f9\n0x785608"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7855f9 | 0x785608 | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 1)' |

## Call Graph

```mermaid
flowchart LR
    FUN_007855f9["FUN_007855f9"]
    FUN_0078c910_caller["FUN_0078c910"]
    FUN_0078c910_caller --> FUN_007855f9
    FUN_00789e5c_caller["FUN_00789e5c"]
    FUN_00789e5c_caller --> FUN_007855f9
    FUN_00785b11_caller["FUN_00785b11"]
    FUN_00785b11_caller --> FUN_007855f9
    FUN_0078d3f8_caller["FUN_0078d3f8"]
    FUN_0078d3f8_caller --> FUN_007855f9
    FUN_007902d8_caller["FUN_007902d8"]
    FUN_007902d8_caller --> FUN_007855f9
    FUN_007732ad_caller["FUN_007732ad"]
    FUN_007732ad_caller --> FUN_007855f9
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0078c910` | `—` | `0x78c910` |
| `FUN_00789e5c` | `—` | `0x789e5c` |
| `FUN_00785b11` | `—` | `0x785b11` |
| `FUN_0078d3f8` | `—` | `0x78d3f8` |
| `FUN_007902d8` | `—` | `0x7902d8` |
| `FUN_007732ad` | `—` | `0x7732ad` |

## Reference Graph

**Incoming:** 7 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x7736b3` | FUN_007732ad | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x785ee9` | FUN_00785b11 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x78a081` | FUN_00789e5c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x78ca3a` | FUN_0078c910 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x78d4ec` | FUN_0078d3f8 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x78d5f1` | FUN_0078d3f8 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x790783` | FUN_007902d8 | — | UNCONDITIONAL_CALL | Yes | Yes |
