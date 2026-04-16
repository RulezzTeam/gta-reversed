# Function: `FUN_00809510`

| Property | Value |
| -------- | ----- |
| **Address** | `0x809510` |
| **Signature** | `undefined FUN_00809510(void)` |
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
    BB0["Block 0\n0x809510\n0x809520"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x809510 | 0x809520 | 0 | 0 |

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
    FUN_00809510["FUN_00809510"]
    FUN_007cf0c0_caller["FUN_007cf0c0"]
    FUN_007cf0c0_caller --> FUN_00809510
    FUN_007cf130_caller["FUN_007cf130"]
    FUN_007cf130_caller --> FUN_00809510
    FUN_007cf240_caller["FUN_007cf240"]
    FUN_007cf240_caller --> FUN_00809510
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_007cf0c0` | `—` | `0x7cf0c0` |
| `FUN_007cf130` | `—` | `0x7cf130` |
| `FUN_007cf240` | `—` | `0x7cf240` |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x7cf17e` | FUN_007cf130 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7cf411` | FUN_007cf240 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7cf10f` | FUN_007cf0c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
