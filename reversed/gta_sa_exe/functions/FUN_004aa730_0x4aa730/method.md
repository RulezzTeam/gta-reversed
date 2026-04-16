# Function: `FUN_004aa730`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4aa730` |
| **Signature** | `undefined FUN_004aa730(void)` |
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
    BB0["Block 0\n0x4aa730\n0x4aa747"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4aa730 | 0x4aa747 | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x4, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_004aa730["FUN_004aa730"]
    FUN_006a7090_caller["FUN_006a7090"]
    FUN_006a7090_caller --> FUN_004aa730
    FUN_006d2a80_caller["FUN_006d2a80"]
    FUN_006d2a80_caller --> FUN_004aa730
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_006a7090` | `—` | `0x6a7090` |
| `FUN_006d2a80` | `—` | `0x6d2a80` |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6a75db` | FUN_006a7090 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d2bbf` | FUN_006d2a80 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6cc9fb` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
