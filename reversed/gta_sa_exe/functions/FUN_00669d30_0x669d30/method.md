# Function: `FUN_00669d30`

| Property | Value |
| -------- | ----- |
| **Address** | `0x669d30` |
| **Signature** | `undefined FUN_00669d30(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x669d30\n0x669d3a"]
    BB1["Block 1\n0x669d3c\n0x669d3f"]
    BB2["Block 2\n0x669d43\n0x669d43"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x669d30 | 0x669d3a | 0 | 2 |
| 1 | 0x669d3c | 0x669d3f | 1 | 1 |
| 2 | 0x669d43 | 0x669d43 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | uint |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00669d30["FUN_00669d30"]
    FUN_0065c1e0_caller["FUN_0065c1e0"]
    FUN_0065c1e0_caller --> FUN_00669d30
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0065c1e0` | `—` | `0x65c1e0` |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x65c267` | FUN_0065c1e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
