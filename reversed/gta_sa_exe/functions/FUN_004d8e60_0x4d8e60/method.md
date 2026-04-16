# Function: `FUN_004d8e60`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4d8e60` |
| **Signature** | `undefined FUN_004d8e60(void)` |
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
    BB0["Block 0\n0x4d8e60\n0x4d8e69"]
    BB1["Block 1\n0x4d8e6b\n0x4d8e80"]
    BB2["Block 2\n0x4d8e88\n0x4d8e88"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4d8e60 | 0x4d8e69 | 0 | 2 |
| 1 | 0x4d8e6b | 0x4d8e80 | 1 | 1 |
| 2 | 0x4d8e88 | 0x4d8e88 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | undefined2 |
| parameter | param_3 | undefined2 |
| parameter | param_1 | ushort |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x7d00, 4) |
| global_write | addr: (unique, 0x7d00, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_004d8e60["FUN_004d8e60"]
    FUN_004efb20_caller["FUN_004efb20"]
    FUN_004efb20_caller --> FUN_004d8e60
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004efb20` | `—` | `0x4efb20` |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4efb7b` | FUN_004efb20 | — | UNCONDITIONAL_CALL | Yes | Yes |
