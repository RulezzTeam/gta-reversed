# Function: `FUN_00412a80`

| Property | Value |
| -------- | ----- |
| **Address** | `0x412a80` |
| **Signature** | `undefined FUN_00412a80(void)` |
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
    BB0["Block 0\n0x412a80\n0x412a9a"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x412a80 | 0x412a9a | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |
| `param_5` | param | 1 |
| `param_6` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_4 | float |
| parameter | param_3 | float |
| parameter | param_6 | float |
| parameter | param_5 | float |
| parameter | param_2 | float |
| parameter | param_1 | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x1100,  |

## Call Graph

```mermaid
flowchart LR
    FUN_00412a80["FUN_00412a80"]
    FUN_00425440_caller["FUN_00425440"]
    FUN_00425440_caller --> FUN_00412a80
    FUN_0042d4f0_caller["FUN_0042d4f0"]
    FUN_0042d4f0_caller --> FUN_00412a80
    FUN_00432420_caller["FUN_00432420"]
    FUN_00432420_caller --> FUN_00412a80
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00425440` | `—` | `0x425440` |
| `FUN_0042d4f0` | `—` | `0x42d4f0` |
| `FUN_00432420` | `—` | `0x432420` |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x425649` | FUN_00425440 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x42d5fc` | FUN_0042d4f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x432542` | FUN_00432420 | — | UNCONDITIONAL_CALL | Yes | Yes |
