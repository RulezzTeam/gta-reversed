# Function: `FUN_006d3b30`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6d3b30` |
| **Signature** | `undefined FUN_006d3b30(void)` |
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
    BB0["Block 0\n0x6d3b30\n0x6d3b3e"]
    BB1["Block 1\n0x6d3b4b\n0x6d3b53"]
    BB2["Block 2\n0x6d3b40\n0x6d3b48"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6d3b30 | 0x6d3b3e | 0 | 2 |
| 1 | 0x6d3b4b | 0x6d3b53 | 1 | 0 |
| 2 | 0x6d3b40 | 0x6d3b48 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | char |
| parameter | param_1 | byte |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6800, 4) |
| return | ['(const, 0x0, 4)'] |
| global_write | addr: (unique, 0x6800, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_006d3b30["FUN_006d3b30"]
    FUN_0065fb67_caller["FUN_0065fb67"]
    FUN_0065fb67_caller --> FUN_006d3b30
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0065fb67` | `—` | `0x65fb67` |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x65fba1` | FUN_0065fb67 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x664c74` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
