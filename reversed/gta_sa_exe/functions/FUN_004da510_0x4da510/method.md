# Function: `FUN_004da510`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4da510` |
| **Signature** | `undefined FUN_004da510(void)` |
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
    BB0["Block 0\n0x4da510\n0x4da530"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4da510 | 0x4da530 | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | byte |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x1100,  |

## Call Graph

```mermaid
flowchart LR
    FUN_004da510["FUN_004da510"]
    FUN_004e1cc0_caller["FUN_004e1cc0"]
    FUN_004e1cc0_caller --> FUN_004da510
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004e1cc0` | `—` | `0x4e1cc0` |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4e1fe5` | FUN_004e1cc0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e2077` | FUN_004e1cc0 | — | UNCONDITIONAL_CALL | Yes | Yes |
