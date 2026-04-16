# Function: `FUN_007d25f0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7d25f0` |
| **Signature** | `undefined FUN_007d25f0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x7d25f0\n0x7d25f7"]
    BB1["Block 1\n0x7d25f9\n0x7d25ff"]
    BB2["Block 2\n0x7d2601\n0x7d260b"]
    BB3["Block 3\n0x7d260d\n0x7d2621"]
    BB4["Block 4\n0x7d2624\n0x7d2625"]
    BB0 -->|"branch false"| BB4
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB4
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7d25f0 | 0x7d25f7 | 0 | 2 |
| 1 | 0x7d25f9 | 0x7d25ff | 1 | 2 |
| 2 | 0x7d2601 | 0x7d260b | 1 | 2 |
| 3 | 0x7d260d | 0x7d2621 | 1 | 1 |
| 4 | 0x7d2624 | 0x7d2625 | 4 | 0 |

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
    FUN_007d25f0["FUN_007d25f0"]
    FUN_007e5e90_caller["FUN_007e5e90"]
    FUN_007e5e90_caller --> FUN_007d25f0
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_007e5e90` | `—` | `0x7e5e90` |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x7e61bb` | FUN_007e5e90 | — | UNCONDITIONAL_CALL | Yes | Yes |
