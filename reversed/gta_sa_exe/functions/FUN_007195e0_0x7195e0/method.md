# Function: `FUN_007195e0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7195e0` |
| **Signature** | `undefined FUN_007195e0(void)` |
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
    BB0["Block 0\n0x7195e0\n0x7195fd"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7195e0 | 0x7195fd | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_007195e0["FUN_007195e0"]
    FUN_0058c080_caller["FUN_0058c080"]
    FUN_0058c080_caller --> FUN_007195e0
    FUN_005ba690_caller["FUN_005ba690"]
    FUN_005ba690_caller --> FUN_007195e0
    FUN_0058b6e0_caller["FUN_0058b6e0"]
    FUN_0058b6e0_caller --> FUN_007195e0
    FUN_0058c250_caller["FUN_0058c250"]
    FUN_0058c250_caller --> FUN_007195e0
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0058c080` | `—` | `0x58c080` |
| `FUN_005ba690` | `—` | `0x5ba690` |
| `FUN_0058b6e0` | `—` | `0x58b6e0` |
| `FUN_0058c250` | `—` | `0x58c250` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5ba792` | FUN_005ba690 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x58c164` | FUN_0058c080 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x58c2bc` | FUN_0058c250 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x58bb59` | FUN_0058b6e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x58bc86` | FUN_0058b6e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
