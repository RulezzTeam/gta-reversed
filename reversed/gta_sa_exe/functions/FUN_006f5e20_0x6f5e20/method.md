# Function: `FUN_006f5e20`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6f5e20` |
| **Signature** | `undefined FUN_006f5e20(void)` |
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
    BB0["Block 0\n0x6f5e20\n0x6f5e3d"]
    BB1["Block 1\n0x6f5e48\n0x6f5e4a"]
    BB2["Block 2\n0x6f5e3f\n0x6f5e47"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6f5e20 | 0x6f5e3d | 0 | 2 |
| 1 | 0x6f5e48 | 0x6f5e4a | 1 | 0 |
| 2 | 0x6f5e3f | 0x6f5e47 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 1 |
| `param_2` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | float |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| return | ['(const, 0x0, 4)'] |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_006f5e20["FUN_006f5e20"]
    FUN_006f7900_caller["FUN_006f7900"]
    FUN_006f7900_caller --> FUN_006f5e20
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_006f7900` | `—` | `0x6f7900` |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x49804b` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f7d15` | FUN_006f7900 | — | UNCONDITIONAL_CALL | Yes | Yes |
