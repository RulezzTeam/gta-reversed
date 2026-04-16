# Function: `FUN_0074e1b0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x74e1b0` |
| **Signature** | `undefined FUN_0074e1b0(void)` |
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
    BB0["Block 0\n0x74e1b0\n0x74e1be"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x74e1b0 | 0x74e1be | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (stack, 0x4, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0074e1b0["FUN_0074e1b0"]
    FUN_0074ca90_caller["FUN_0074ca90"]
    FUN_0074ca90_caller --> FUN_0074e1b0
    FUN_0074f760_caller["FUN_0074f760"]
    FUN_0074f760_caller --> FUN_0074e1b0
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0074ca90` | `—` | `0x74ca90` |
| `FUN_0074f760` | `—` | `0x74f760` |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x74cb54` | FUN_0074ca90 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x74f7d6` | FUN_0074f760 | — | UNCONDITIONAL_CALL | Yes | Yes |
