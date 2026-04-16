# Function: `FUN_0059f320`

| Property | Value |
| -------- | ----- |
| **Address** | `0x59f320` |
| **Signature** | `undefined FUN_0059f320(void)` |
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
    BB0["Block 0\n0x59f320\n0x59f32b"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x59f320 | 0x59f32b | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_0059f320["FUN_0059f320"]
    FUN_0060e537_caller["FUN_0060e537"]
    FUN_0060e537_caller --> FUN_0059f320
    FUN_0060dc50_caller["FUN_0060dc50"]
    FUN_0060dc50_caller --> FUN_0059f320
    FUN_0060cc50_caller["FUN_0060cc50"]
    FUN_0060cc50_caller --> FUN_0059f320
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0060e537` | `—` | `0x60e537` |
| `FUN_0060dc50` | `—` | `0x60dc50` |
| `FUN_0060cc50` | `—` | `0x60cc50` |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x60cce5` | FUN_0060cc50 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x60e353` | FUN_0060dc50 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x60e7b3` | FUN_0060e537 | — | UNCONDITIONAL_CALL | Yes | Yes |
