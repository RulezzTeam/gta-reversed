# Function: `FUN_0053ce30`

| Property | Value |
| -------- | ----- |
| **Address** | `0x53ce30` |
| **Signature** | `undefined FUN_0053ce30(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x53ce30\n0x53ce53"]
    BB1["Block 1\n0x53ce5a\n0x53ce96"]
    BB2["Block 2\n0x53ce55\n0x53ce59"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x53ce30 | 0x53ce53 | 0 | 2 |
| 1 | 0x53ce5a | 0x53ce96 | 1 | 0 |
| 2 | 0x53ce55 | 0x53ce59 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `fVar1` | local | 2 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |
| `param_5` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_4 | float * |
| parameter | param_3 | float |
| parameter | param_2 | float |
| parameter | param_1 | float |
| parameter | param_5 | float * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| global_write | addr: (stack, 0x14, 4) |
| global_write | addr: (stack, 0x10, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_0053ce30["FUN_0053ce30"]
    FUN_0040ff20_caller["FUN_0040ff20"]
    FUN_0040ff20_caller --> FUN_0053ce30
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0040ff20` | `—` | `0x40ff20` |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x40ff8e` | FUN_0040ff20 | — | UNCONDITIONAL_CALL | Yes | Yes |
