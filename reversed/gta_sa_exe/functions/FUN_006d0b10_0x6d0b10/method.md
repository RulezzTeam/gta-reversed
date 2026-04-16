# Function: `FUN_006d0b10`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6d0b10` |
| **Signature** | `undefined FUN_006d0b10(void)` |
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
    BB0["Block 0\n0x6d0b10\n0x6d0b28"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6d0b10 | 0x6d0b28 | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x4, 4) |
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
    FUN_006d0b10["FUN_006d0b10"]
    FUN_006ce377_caller["FUN_006ce377"]
    FUN_006ce377_caller --> FUN_006d0b10
    FUN_006bf437_caller["FUN_006bf437"]
    FUN_006bf437_caller --> FUN_006d0b10
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_006ce377` | `—` | `0x6ce377` |
| `FUN_006bf437` | `—` | `0x6bf437` |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6bf481` | FUN_006bf437 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ce3b4` | FUN_006ce377 | — | UNCONDITIONAL_CALL | Yes | Yes |
