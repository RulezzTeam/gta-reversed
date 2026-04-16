# Function: `FUN_007d21c0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7d21c0` |
| **Signature** | `undefined FUN_007d21c0(void)` |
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
    BB0["Block 0\n0x7d21c0\n0x7d21c6"]
    BB1["Block 1\n0x7d21c8\n0x7d21ce"]
    BB2["Block 2\n0x7d21d0\n0x7d21e9"]
    BB3["Block 3\n0x7d21ec\n0x7d21ec"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7d21c0 | 0x7d21c6 | 0 | 2 |
| 1 | 0x7d21c8 | 0x7d21ce | 1 | 2 |
| 2 | 0x7d21d0 | 0x7d21e9 | 1 | 1 |
| 3 | 0x7d21ec | 0x7d21ec | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_3 | undefined4 * |
| parameter | param_1 | int |
| parameter | param_2 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_007d21c0["FUN_007d21c0"]
    FUN_007e2b20_caller["FUN_007e2b20"]
    FUN_007e2b20_caller --> FUN_007d21c0
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_007e2b20` | `—` | `0x7e2b20` |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x7e2e90` | FUN_007e2b20 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e2ec5` | FUN_007e2b20 | — | UNCONDITIONAL_CALL | Yes | Yes |
