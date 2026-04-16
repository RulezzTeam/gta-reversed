# Function: `FUN_01095020`

| Property | Value |
| -------- | ----- |
| **Address** | `0x1095020` |
| **Signature** | `undefined FUN_01095020(void)` |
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
    BB0["Block 0\n0x1095020\n0x1095033"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x1095020 | 0x1095033 | 0 | 0 |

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
| return | ['(const, 0x0, 4)', '(register, 0x0, 1)' |

## Call Graph

```mermaid
flowchart LR
    FUN_01095020["FUN_01095020"]
    FUN_01095ad0_caller["FUN_01095ad0"]
    FUN_01095ad0_caller --> FUN_01095020
    FUN_01095290_caller["FUN_01095290"]
    FUN_01095290_caller --> FUN_01095020
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_01095ad0` | `—` | `0x1095ad0` |
| `FUN_01095290` | `—` | `0x1095290` |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x10952bd` | FUN_01095290 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1095ae1` | FUN_01095ad0 | — | UNCONDITIONAL_CALL | Yes | Yes |
