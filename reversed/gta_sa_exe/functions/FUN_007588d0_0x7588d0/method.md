# Function: `FUN_007588d0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7588d0` |
| **Signature** | `undefined FUN_007588d0(void)` |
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
    BB0["Block 0\n0x7588d0\n0x7588dd"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7588d0 | 0x7588dd | 0 | 0 |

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
    FUN_007588d0["FUN_007588d0"]
    FUN_00760df0_caller["FUN_00760df0"]
    FUN_00760df0_caller --> FUN_007588d0
    FUN_007c90d0_caller["FUN_007c90d0"]
    FUN_007c90d0_caller --> FUN_007588d0
    FUN_007578c0_caller["FUN_007578c0"]
    FUN_007578c0_caller --> FUN_007588d0
    FUN_007c9680_caller["FUN_007c9680"]
    FUN_007c9680_caller --> FUN_007588d0
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00760df0` | `—` | `0x760df0` |
| `FUN_007c90d0` | `—` | `0x7c90d0` |
| `FUN_007578c0` | `—` | `0x7578c0` |
| `FUN_007c9680` | `—` | `0x7c9680` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x7578e1` | FUN_007578c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x8160e1` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7c90ea` | FUN_007c90d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7c96b9` | FUN_007c9680 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x760e67` | FUN_00760df0 | — | UNCONDITIONAL_CALL | Yes | Yes |
