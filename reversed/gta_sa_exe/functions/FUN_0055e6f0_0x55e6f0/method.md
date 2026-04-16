# Function: `FUN_0055e6f0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x55e6f0` |
| **Signature** | `undefined FUN_0055e6f0(void)` |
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
    BB0["Block 0\n0x55e6f0\n0x55e704"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x55e6f0 | 0x55e704 | 0 | 0 |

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
    FUN_0055e6f0["FUN_0055e6f0"]
    FUN_006b0690_caller["FUN_006b0690"]
    FUN_006b0690_caller --> FUN_0055e6f0
    FUN_006d2d50_caller["FUN_006d2d50"]
    FUN_006d2d50_caller --> FUN_0055e6f0
    FUN_006aa296_caller["FUN_006aa296"]
    FUN_006aa296_caller --> FUN_0055e6f0
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_006b0690` | `—` | `0x6b0690` |
| `FUN_006d2d50` | `—` | `0x6d2d50` |
| `FUN_006aa296` | `—` | `0x6aa296` |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6d2d6a` | FUN_006d2d50 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b0726` | FUN_006b0690 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6aa896` | FUN_006aa296 | — | UNCONDITIONAL_CALL | Yes | Yes |
