# Function: `FUN_006f5df0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6f5df0` |
| **Signature** | `undefined FUN_006f5df0(void)` |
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
    BB0["Block 0\n0x6f5df0\n0x6f5df6"]
    BB1["Block 1\n0x6f5df6\n0x6f5df6"]
    BB2["Block 2\n0x6f5e00\n0x6f5e0e"]
    BB3["Block 3\n0x6f5e10\n0x6f5e10"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6f5df0 | 0x6f5df6 | 0 | 1 |
| 1 | 0x6f5df6 | 0x6f5df6 | 2 | 2 |
| 2 | 0x6f5e00 | 0x6f5e0e | 1 | 1 |
| 3 | 0x6f5e10 | 0x6f5e10 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6800, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_006f5df0["FUN_006f5df0"]
    FUN_0046b460_caller["FUN_0046b460"]
    FUN_0046b460_caller --> FUN_006f5df0
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0046b460` | `—` | `0x46b460` |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x46c66b` | FUN_0046b460 | — | UNCONDITIONAL_CALL | Yes | Yes |
