# Function: `FUN_00732250`

| Property | Value |
| -------- | ----- |
| **Address** | `0x732250` |
| **Signature** | `undefined FUN_00732250(void)` |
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
    BB0["Block 0\n0x732250\n0x73225e"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x732250 | 0x73225e | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00732250["FUN_00732250"]
    FUN_006d3650_caller["FUN_006d3650"]
    FUN_006d3650_caller --> FUN_00732250
    FUN_006d3490_caller["FUN_006d3490"]
    FUN_006d3490_caller --> FUN_00732250
    FUN_006d3a50_caller["FUN_006d3a50"]
    FUN_006d3a50_caller --> FUN_00732250
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_006d3650` | `—` | `0x6d3650` |
| `FUN_006d3490` | `—` | `0x6d3490` |
| `FUN_006d3a50` | `—` | `0x6d3a50` |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6d3686` | FUN_006d3650 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d3a8b` | FUN_006d3a50 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d34a9` | FUN_006d3490 | — | UNCONDITIONAL_CALL | Yes | Yes |
