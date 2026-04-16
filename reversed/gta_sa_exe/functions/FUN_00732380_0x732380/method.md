# Function: `FUN_00732380`

| Property | Value |
| -------- | ----- |
| **Address** | `0x732380` |
| **Signature** | `undefined FUN_00732380(void)` |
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
    BB0["Block 0\n0x732380\n0x732394"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x732380 | 0x732394 | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 1 |
| `param_2` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |
| parameter | param_2 | undefined2 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x7400, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00732380["FUN_00732380"]
    FUN_0156f270_caller["FUN_0156f270"]
    FUN_0156f270_caller --> FUN_00732380
    FUN_0049cfe0_caller["FUN_0049cfe0"]
    FUN_0049cfe0_caller --> FUN_00732380
    FUN_0049cd50_caller["FUN_0049cd50"]
    FUN_0049cd50_caller --> FUN_00732380
    FUN_0049cec0_caller["FUN_0049cec0"]
    FUN_0049cec0_caller --> FUN_00732380
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0156f270` | `—` | `0x156f270` |
| `FUN_0049cfe0` | `—` | `0x49cfe0` |
| `FUN_0049cd50` | `—` | `0x49cd50` |
| `FUN_0049cec0` | `—` | `0x49cec0` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x156f293` | FUN_0156f270 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x49cd7e` | FUN_0049cd50 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x49cd96` | FUN_0049cd50 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x49cede` | FUN_0049cec0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x49d05c` | FUN_0049cfe0 | — | UNCONDITIONAL_CALL | Yes | Yes |
