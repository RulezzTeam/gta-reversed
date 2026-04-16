# Function: `FUN_0074e2b0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x74e2b0` |
| **Signature** | `undefined FUN_0074e2b0(void)` |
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
    BB0["Block 0\n0x74e2b0\n0x74e2bd"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x74e2b0 | 0x74e2bd | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 1 |
| `param_2` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int * |
| parameter | param_2 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_0074e2b0["FUN_0074e2b0"]
    FUN_007641c0_caller["FUN_007641c0"]
    FUN_007641c0_caller --> FUN_0074e2b0
    FUN_007637f0_caller["FUN_007637f0"]
    FUN_007637f0_caller --> FUN_0074e2b0
    FUN_00758ec0_caller["FUN_00758ec0"]
    FUN_00758ec0_caller --> FUN_0074e2b0
    FUN_00763f20_caller["FUN_00763f20"]
    FUN_00763f20_caller --> FUN_0074e2b0
    FUN_00763a80_caller["FUN_00763a80"]
    FUN_00763a80_caller --> FUN_0074e2b0
    FUN_0074c800_caller["FUN_0074c800"]
    FUN_0074c800_caller --> FUN_0074e2b0
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_007641c0` | `—` | `0x7641c0` |
| `FUN_007637f0` | `—` | `0x7637f0` |
| `FUN_00758ec0` | `—` | `0x758ec0` |
| `FUN_00763f20` | `—` | `0x763f20` |
| `FUN_00763a80` | `—` | `0x763a80` |
| `FUN_0074c800` | `—` | `0x74c800` |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x74c8bb` | FUN_0074c800 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x758fde` | FUN_00758ec0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x763a40` | FUN_007637f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x763e50` | FUN_00763a80 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x764180` | FUN_00763f20 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x764561` | FUN_007641c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
