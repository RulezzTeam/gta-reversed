# Function: `FUN_007322b0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7322b0` |
| **Signature** | `undefined FUN_007322b0(void)` |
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
    BB0["Block 0\n0x7322b0\n0x7322c3"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7322b0 | 0x7322c3 | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `puVar1` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |
| parameter | param_2 | ushort |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x7400, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_007322b0["FUN_007322b0"]
    FUN_006d3510_caller["FUN_006d3510"]
    FUN_006d3510_caller --> FUN_007322b0
    FUN_004c7720_caller["FUN_004c7720"]
    FUN_004c7720_caller --> FUN_007322b0
    FUN_006d3853_caller["FUN_006d3853"]
    FUN_006d3853_caller --> FUN_007322b0
    FUN_006d3700_caller["FUN_006d3700"]
    FUN_006d3700_caller --> FUN_007322b0
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_006d3510` | `—` | `0x6d3510` |
| `FUN_004c7720` | `—` | `0x4c7720` |
| `FUN_006d3853` | `—` | `0x6d3853` |
| `FUN_006d3700` | `—` | `0x6d3700` |

## Reference Graph

**Incoming:** 8 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6d38cb` | FUN_006d3853 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d37cc` | FUN_006d3700 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d35ac` | FUN_006d3510 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d35b7` | FUN_006d3510 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d35ed` | FUN_006d3510 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c774b` | FUN_004c7720 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c7776` | FUN_004c7720 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c7b9b` | — | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x8d608c` | — | FUN_007322b0 | — | READ | Yes | Yes |
