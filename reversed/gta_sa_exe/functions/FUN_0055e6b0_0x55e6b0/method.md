# Function: `FUN_0055e6b0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x55e6b0` |
| **Signature** | `undefined FUN_0055e6b0(void)` |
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
    BB0["Block 0\n0x55e6b0\n0x55e6c4"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x55e6b0 | 0x55e6c4 | 0 | 0 |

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
    FUN_0055e6b0["FUN_0055e6b0"]
    FUN_00417950_caller["FUN_00417950"]
    FUN_00417950_caller --> FUN_0055e6b0
    FUN_00417bf0_caller["FUN_00417bf0"]
    FUN_00417bf0_caller --> FUN_0055e6b0
    FUN_01564c40_caller["FUN_01564c40"]
    FUN_01564c40_caller --> FUN_0055e6b0
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00417950` | `—` | `0x417950` |
| `FUN_00417bf0` | `—` | `0x417bf0` |
| `FUN_01564c40` | `—` | `0x1564c40` |

## Reference Graph

**Incoming:** 8 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x417d09` | FUN_00417bf0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x417d5a` | FUN_00417bf0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x417dbc` | FUN_00417bf0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1564d1d` | FUN_01564c40 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1564d8b` | FUN_01564c40 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x417a26` | FUN_00417950 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x417a96` | FUN_00417950 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x417b16` | FUN_00417950 | — | UNCONDITIONAL_CALL | Yes | Yes |
