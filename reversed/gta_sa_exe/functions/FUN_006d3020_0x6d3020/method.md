# Function: `FUN_006d3020`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6d3020` |
| **Signature** | `undefined FUN_006d3020(void)` |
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
    BB0["Block 0\n0x6d3020\n0x6d3032"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6d3020 | 0x6d3032 | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | byte |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6800, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_006d3020["FUN_006d3020"]
    FUN_0063ba00_caller["FUN_0063ba00"]
    FUN_0063ba00_caller --> FUN_006d3020
    FUN_00644470_caller["FUN_00644470"]
    FUN_00644470_caller --> FUN_006d3020
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0063ba00` | `—` | `0x63ba00` |
| `FUN_00644470` | `—` | `0x644470` |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x644922` | FUN_00644470 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x63ba26` | FUN_0063ba00 | — | UNCONDITIONAL_CALL | Yes | Yes |
