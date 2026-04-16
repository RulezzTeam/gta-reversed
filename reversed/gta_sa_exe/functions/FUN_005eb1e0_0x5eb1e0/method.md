# Function: `FUN_005eb1e0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5eb1e0` |
| **Signature** | `undefined FUN_005eb1e0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x5eb1e0\n0x5eb1ea"]
    BB1["Block 1\n0x5eb1ea\n0x5eb1ea"]
    BB2["Block 2\n0x5eb1f3\n0x5eb20c"]
    BB3["Block 3\n0x5eb211\n0x5eb211"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5eb1e0 | 0x5eb1ea | 0 | 1 |
| 1 | 0x5eb1ea | 0x5eb1ea | 2 | 2 |
| 2 | 0x5eb1f3 | 0x5eb20c | 1 | 1 |
| 3 | 0x5eb211 | 0x5eb211 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 3 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 * |
| parameter | param_2 | undefined4 * |
| parameter | param_3 | undefined4 * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x1000002a, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_005eb1e0["FUN_005eb1e0"]
    FUN_005ed750_caller["FUN_005ed750"]
    FUN_005ed750_caller --> FUN_005eb1e0
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005ed750` | `—` | `0x5ed750` |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5eda30` | FUN_005ed750 | — | UNCONDITIONAL_CALL | Yes | Yes |
