# Function: `FUN_00732370`

| Property | Value |
| -------- | ----- |
| **Address** | `0x732370` |
| **Signature** | `undefined FUN_00732370(void)` |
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
    BB0["Block 0\n0x732370\n0x73237f"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x732370 | 0x73237f | 0 | 0 |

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
| return | ['(const, 0x0, 4)', '(register, 0x0, 2)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00732370["FUN_00732370"]
    FUN_004c8b60_caller["FUN_004c8b60"]
    FUN_004c8b60_caller --> FUN_00732370
    FUN_004c7790_caller["FUN_004c7790"]
    FUN_004c7790_caller --> FUN_00732370
    FUN_006d3490_caller["FUN_006d3490"]
    FUN_006d3490_caller --> FUN_00732370
    FUN_004c7bd0_caller["FUN_004c7bd0"]
    FUN_004c7bd0_caller --> FUN_00732370
    FUN_006d2690_caller["FUN_006d2690"]
    FUN_006d2690_caller --> FUN_00732370
    FUN_005df0d0_caller["FUN_005df0d0"]
    FUN_005df0d0_caller --> FUN_00732370
    FUN_006d3300_caller["FUN_006d3300"]
    FUN_006d3300_caller --> FUN_00732370
    FUN_006d3370_caller["FUN_006d3370"]
    FUN_006d3370_caller --> FUN_00732370
    FUN_004c83e0_caller["FUN_004c83e0"]
    FUN_004c83e0_caller --> FUN_00732370
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004c8b60` | `—` | `0x4c8b60` |
| `FUN_004c7790` | `—` | `0x4c7790` |
| `FUN_006d3490` | `—` | `0x6d3490` |
| `FUN_004c7bd0` | `—` | `0x4c7bd0` |
| `FUN_006d2690` | `—` | `0x6d2690` |
| `FUN_005df0d0` | `—` | `0x5df0d0` |
| `FUN_006d3300` | `—` | `0x6d3300` |
| `FUN_006d3370` | `—` | `0x6d3370` |
| `FUN_004c83e0` | `—` | `0x4c83e0` |

## Reference Graph

**Incoming:** 13 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4c8b71` | FUN_004c8b60 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c7796` | FUN_004c7790 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c7bd6` | FUN_004c7bd0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c7bed` | FUN_004c7bd0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c83ed` | FUN_004c83e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d992b` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d2696` | FUN_006d2690 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d26a3` | FUN_006d2690 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d3307` | FUN_006d3300 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d3376` | FUN_006d3370 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d33bc` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d349b` | FUN_006d3490 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5df0d6` | FUN_005df0d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
