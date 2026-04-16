# Function: `FUN_01488d3c`

| Property | Value |
| -------- | ----- |
| **Address** | `0x1488d3c` |
| **Signature** | `undefined FUN_01488d3c(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.data` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x1488d3c\n0x1488d48"]
    BB1["Block 1\n0x1488d55\n0x1488d58"]
    BB2["Block 2\n0x1488d4a\n0x1488d53"]
    BB3["Block 3\n0x1488d5b\n0x1488d61"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x1488d3c | 0x1488d48 | 0 | 2 |
| 1 | 0x1488d55 | 0x1488d58 | 1 | 1 |
| 2 | 0x1488d4a | 0x1488d53 | 1 | 1 |
| 3 | 0x1488d5b | 0x1488d61 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 1 |
| `psStack_8` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | short * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_01488d3c["FUN_01488d3c"]
    FUN_01488cbc_caller["FUN_01488cbc"]
    FUN_01488cbc_caller --> FUN_01488d3c
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_01488cbc` | `—` | `0x1488cbc` |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x1488ce6` | FUN_01488cbc | — | UNCONDITIONAL_CALL | Yes | Yes |
