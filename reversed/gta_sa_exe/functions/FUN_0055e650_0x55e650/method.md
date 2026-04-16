# Function: `FUN_0055e650`

| Property | Value |
| -------- | ----- |
| **Address** | `0x55e650` |
| **Signature** | `undefined FUN_0055e650(void)` |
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
    BB0["Block 0\n0x55e650\n0x55e664"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x55e650 | 0x55e664 | 0 | 0 |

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
    FUN_0055e650["FUN_0055e650"]
    FUN_005454c0_caller["FUN_005454c0"]
    FUN_005454c0_caller --> FUN_0055e650
    FUN_006de886_caller["FUN_006de886"]
    FUN_006de886_caller --> FUN_0055e650
    FUN_004dba10_caller["FUN_004dba10"]
    FUN_004dba10_caller --> FUN_0055e650
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005454c0` | `—` | `0x5454c0` |
| `FUN_006de886` | `—` | `0x6de886` |
| `FUN_004dba10` | `—` | `0x4dba10` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4dbad9` | FUN_004dba10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4dbafd` | FUN_004dba10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5457c5` | FUN_005454c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5457dc` | FUN_005454c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6dea35` | FUN_006de886 | — | UNCONDITIONAL_CALL | Yes | Yes |
