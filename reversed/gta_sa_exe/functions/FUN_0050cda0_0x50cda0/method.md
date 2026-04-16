# Function: `FUN_0050cda0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x50cda0` |
| **Signature** | `undefined FUN_0050cda0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x50cda0\n0x50cdbe"]
    BB1["Block 1\n0x50cdc0\n0x50cdc8"]
    BB2["Block 2\n0x50cdca\n0x50cdd7"]
    BB3["Block 3\n0x50cddd\n0x50cddd"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x50cda0 | 0x50cdbe | 0 | 2 |
| 1 | 0x50cdc0 | 0x50cdc8 | 1 | 2 |
| 2 | 0x50cdca | 0x50cdd7 | 1 | 1 |
| 3 | 0x50cddd | 0x50cddd | 3 | 0 |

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
| global_write | addr: (unique, 0x7d00, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0050cda0["FUN_0050cda0"]
    FUN_00521500_caller["FUN_00521500"]
    FUN_00521500_caller --> FUN_0050cda0
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00521500` | `—` | `0x521500` |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x522a62` | FUN_00521500 | — | UNCONDITIONAL_CALL | Yes | Yes |
