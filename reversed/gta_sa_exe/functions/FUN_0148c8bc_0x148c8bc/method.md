# Function: `FUN_0148c8bc`

| Property | Value |
| -------- | ----- |
| **Address** | `0x148c8bc` |
| **Signature** | `undefined FUN_0148c8bc(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.data` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x148c8bc\n0x148c8e0"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x148c8bc | 0x148c8e0 | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | char * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 2)' |

## Call Graph

```mermaid
flowchart LR
    FUN_0148c8bc["FUN_0148c8bc"]
    FUN_0148bc1c_caller["FUN_0148bc1c"]
    FUN_0148bc1c_caller --> FUN_0148c8bc
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0148bc1c` | `—` | `0x148bc1c` |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x148bc53` | FUN_0148bc1c | — | UNCONDITIONAL_CALL | Yes | Yes |
