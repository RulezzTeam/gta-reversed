# Function: `FUN_004d3a20`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4d3a20` |
| **Signature** | `undefined FUN_004d3a20(void)` |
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
    BB0["Block 0\n0x4d3a20\n0x4d3a2f"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4d3a20 | 0x4d3a2f | 0 | 0 |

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
    FUN_004d3a20["FUN_004d3a20"]
    FUN_005be670_caller["FUN_005be670"]
    FUN_005be670_caller --> FUN_004d3a20
    FUN_00616470_caller["FUN_00616470"]
    FUN_00616470_caller --> FUN_004d3a20
    FUN_005bedc0_caller["FUN_005bedc0"]
    FUN_005bedc0_caller --> FUN_004d3a20
    FUN_005b7420_caller["FUN_005b7420"]
    FUN_005b7420_caller --> FUN_004d3a20
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005be670` | `—` | `0x5be670` |
| `FUN_00616470` | `—` | `0x616470` |
| `FUN_005bedc0` | `—` | `0x5bedc0` |
| `FUN_005b7420` | `—` | `0x5b7420` |

## Reference Graph

**Incoming:** 8 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5be7f9` | FUN_005be670 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5beb43` | FUN_005be670 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5becd1` | FUN_005be670 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5bf0c1` | FUN_005bedc0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b7516` | FUN_005b7420 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6165c5` | FUN_00616470 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x616605` | FUN_00616470 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47ef48` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
