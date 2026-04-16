# Function: `FUN_0055e6d0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x55e6d0` |
| **Signature** | `undefined FUN_0055e6d0(void)` |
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
    BB0["Block 0\n0x55e6d0\n0x55e6e4"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x55e6d0 | 0x55e6e4 | 0 | 0 |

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
    FUN_0055e6d0["FUN_0055e6d0"]
    FUN_00417950_caller["FUN_00417950"]
    FUN_00417950_caller --> FUN_0055e6d0
    FUN_01564c40_caller["FUN_01564c40"]
    FUN_01564c40_caller --> FUN_0055e6d0
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00417950` | `—` | `0x417950` |
| `FUN_01564c40` | `—` | `0x1564c40` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x1564d3c` | FUN_01564c40 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1564daa` | FUN_01564c40 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x417a45` | FUN_00417950 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x417ab5` | FUN_00417950 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x417b35` | FUN_00417950 | — | UNCONDITIONAL_CALL | Yes | Yes |
