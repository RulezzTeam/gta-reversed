# Function: `FUN_004ce090`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4ce090` |
| **Signature** | `undefined FUN_004ce090(void)` |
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
    BB0["Block 0\n0x4ce090\n0x4ce0a2"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4ce090 | 0x4ce0a2 | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |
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
    FUN_004ce090["FUN_004ce090"]
    FUN_004d4610_caller["FUN_004d4610"]
    FUN_004d4610_caller --> FUN_004ce090
    FUN_004d3a60_caller["FUN_004d3a60"]
    FUN_004d3a60_caller --> FUN_004ce090
    FUN_006883d7_caller["FUN_006883d7"]
    FUN_006883d7_caller --> FUN_004ce090
    FUN_004d3cc0_caller["FUN_004d3cc0"]
    FUN_004d3cc0_caller --> FUN_004ce090
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004d4610` | `—` | `0x4d4610` |
| `FUN_004d3a60` | `—` | `0x4d3a60` |
| `FUN_006883d7` | `—` | `0x6883d7` |
| `FUN_004d3cc0` | `—` | `0x4d3cc0` |

## Reference Graph

**Incoming:** 9 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4d3dc4` | FUN_004d3cc0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4d3a75` | FUN_004d3a60 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4d4649` | FUN_004d4610 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4d4663` | FUN_004d4610 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4d467a` | FUN_004d4610 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x688616` | FUN_006883d7 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x688622` | FUN_006883d7 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x66d958` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x66d968` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
