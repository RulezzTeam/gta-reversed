# Function: `FUN_0074a4c0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x74a4c0` |
| **Signature** | `undefined FUN_0074a4c0(void)` |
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
    BB0["Block 0\n0x74a4c0\n0x74a4e0"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x74a4c0 | 0x74a4e0 | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 1 |
| `param_2` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 |
| parameter | param_2 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_0074a4c0["FUN_0074a4c0"]
    FUN_004c8e60_caller["FUN_004c8e60"]
    FUN_004c8e60_caller --> FUN_0074a4c0
    FUN_006d34d0_caller["FUN_006d34d0"]
    FUN_006d34d0_caller --> FUN_0074a4c0
    FUN_006d3300_caller["FUN_006d3300"]
    FUN_006d3300_caller --> FUN_0074a4c0
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004c8e60` | `—` | `0x4c8e60` |
| `FUN_006d34d0` | `—` | `0x6d34d0` |
| `FUN_006d3300` | `—` | `0x6d3300` |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4c9007` | FUN_004c8e60 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5371b8` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b39a4` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d3347` | FUN_006d3300 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d33e0` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d34ea` | FUN_006d34d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
